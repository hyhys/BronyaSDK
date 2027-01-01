#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_BYTEMATCHER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E078AD0)
#define SYSTEM_BYTEMATCHER_ADDMAPPING_OFFSET UNITYSDK_OFFSET(0x1E078080)
#define SYSTEM_BYTEMATCHER_SORT_OFFSET UNITYSDK_OFFSET(0x1E078260)
#define SYSTEM_BYTEMATCHER_STARTSWITH_OFFSET UNITYSDK_OFFSET(0x1E078270)
#define SYSTEM_BYTEMATCHER_MATCH_OFFSET UNITYSDK_OFFSET(0x1E078320)

namespace System {
namespace offsets {
struct ByteMatcher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 430u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_starts = 0x10u;
    static constexpr ::std::size_t kField_map = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E078AD0u;
    static constexpr ::std::uintptr_t kRva_AddMapping = 0x1E078080u;
    static constexpr ::std::uintptr_t kRva_Sort = 0x1E078260u;
    static constexpr ::std::uintptr_t kRva_StartsWith = 0x1E078270u;
    static constexpr ::std::uintptr_t kRva_Match = 0x1E078320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByteMatcher_TypeDefinitionIndex = 430u;
#pragma pack(push, 1)
class ByteMatcher : public ::Il2CppObject {
public:
    ::System::Collections::Hashtable* starts; // 0x10
    ::System::Collections::Hashtable* map; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E078AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BYTEMATCHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BYTEMATCHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddMapping = ::System::Void (*)(void*, ::System::TermInfoStrings, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_AddMapping { static constexpr ::std::uintptr_t rva = 0x1E078080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMapping"; using Fn = Fn_AddMapping; };
    ::System::Void AddMapping(::System::TermInfoStrings a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BYTEMATCHER_ADDMAPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::TermInfoStrings, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BYTEMATCHER_ADDMAPPING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Sort = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Sort { static constexpr ::std::uintptr_t rva = 0x1E078260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sort"; using Fn = Fn_Sort; };
    ::System::Void Sort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BYTEMATCHER_SORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BYTEMATCHER_SORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartsWith = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_StartsWith { static constexpr ::std::uintptr_t rva = 0x1E078270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartsWith"; using Fn = Fn_StartsWith; };
    ::System::Boolean StartsWith(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BYTEMATCHER_STARTSWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BYTEMATCHER_STARTSWITH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Match = ::System::TermInfoStrings (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Match { static constexpr ::std::uintptr_t rva = 0x1E078320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Match"; using Fn = Fn_Match; };
    ::System::TermInfoStrings Match(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BYTEMATCHER_MATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TermInfoStrings (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BYTEMATCHER_MATCH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByteMatcher) == 0x20, "ByteMatcher size mismatch");
static_assert(offsetof(ByteMatcher, starts) == 0x10, "ByteMatcher.starts offset mismatch");
static_assert(offsetof(ByteMatcher, map) == 0x18, "ByteMatcher.map offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
