/*
 * Copyright 2025 Rockchip Electronics S.LSI Co. LTD
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */
#pragma once

#include <dirent.h>
#include <log/log.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <sys/types.h>

#include <string>
#include <vector>

namespace filesystem {
class path {
public:
    path(const std::string _path) : strPath(_path) {}

    path filename() const {
        auto pos = strPath.rfind('/');
        if (pos == std::string::npos)
            return path(strPath);

        pos++;
        auto l = strPath.size();
        return path(strPath.substr(pos, l - pos));
    }

    std::string string() const { return strPath; }

private:
    std::string strPath;
};

class directory_entry {
public:
    directory_entry(const std::string _path) : p(_path) {}

    class path path() {
        return p;
    }

private:
    class path p;
};

bool exists(const path& p);

bool is_directory(const path& p);

bool is_symlink(const path& p);

path read_symlink(const path& p);

// Vector is easier to create than an iterator and serves our purposes well
std::vector<directory_entry> directory_iterator(const path& p);
} // namespace filesystem
