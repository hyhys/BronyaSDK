#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_IO_SEARCHRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E22C7C0)
#define SYSTEM_IO_SEARCHRESULT_GET_USERPATH_OFFSET UNITYSDK_OFFSET(0x1E22C7D0)
#define SYSTEM_IO_SEARCHRESULT_GET_FINDDATA_OFFSET UNITYSDK_OFFSET(0x1E22C7E0)

namespace System::IO {
namespace offsets {
struct SearchResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 677u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fullPath = 0x10u;
    static constexpr ::std::size_t kField_userPath = 0x18u;
    static constexpr ::std::size_t kField_findData = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E22C7C0u;
    static constexpr ::std::uintptr_t kRva_get_UserPath = 0x1E22C7D0u;
    static constexpr ::std::uintptr_t kRva_get_FindData = 0x1E22C7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SearchResult_TypeDefinitionIndex = 677u;
#pragma pack(push, 1)
class SearchResult : public ::Il2CppObject {
public:
    ::System::String* fullPath; // 0x10
    ::System::String* userPath; // 0x18
    ::Microsoft::Win32::Win32Native__WIN32_FIND_DATA* findData; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Microsoft::Win32::Win32Native__WIN32_FIND_DATA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E22C7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::Microsoft::Win32::Win32Native__WIN32_FIND_DATA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_SEARCHRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Microsoft::Win32::Win32Native__WIN32_FIND_DATA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_SEARCHRESULT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_UserPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserPath { static constexpr ::std::uintptr_t rva = 0x1E22C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserPath"; using Fn = Fn_get_UserPath; };
    ::System::String* get_UserPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_SEARCHRESULT_GET_USERPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_SEARCHRESULT_GET_USERPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FindData = ::Microsoft::Win32::Win32Native__WIN32_FIND_DATA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FindData { static constexpr ::std::uintptr_t rva = 0x1E22C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FindData"; using Fn = Fn_get_FindData; };
    ::Microsoft::Win32::Win32Native__WIN32_FIND_DATA* get_FindData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_SEARCHRESULT_GET_FINDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Microsoft::Win32::Win32Native__WIN32_FIND_DATA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_SEARCHRESULT_GET_FINDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SearchResult) == 0x28, "SearchResult size mismatch");
static_assert(offsetof(SearchResult, fullPath) == 0x10, "SearchResult.fullPath offset mismatch");
static_assert(offsetof(SearchResult, userPath) == 0x18, "SearchResult.userPath offset mismatch");
static_assert(offsetof(SearchResult, findData) == 0x20, "SearchResult.findData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
