#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCBDDEPIINL_JAKKGAMHGHA_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define GCBDDEPIINL_JAKKGAMHGHA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3ED32B0)
#define GCBDDEPIINL_JAKKGAMHGHA_EQUALS_OFFSET UNITYSDK_OFFSET(0xB550)
#define GCBDDEPIINL_JAKKGAMHGHA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)

namespace offsets {
struct GCBDDEPIINL__JAKKGAMHGHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15608u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB540u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3ED32B0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Equals = 0xB550u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xEC20u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCBDDEPIINL__JAKKGAMHGHA_TypeDefinitionIndex = 15608u;
#pragma pack(push, 1)
struct GCBDDEPIINL__JAKKGAMHGHA {
    ::System::UInt32 PHFMCACHFIJ; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBDDEPIINL_JAKKGAMHGHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBDDEPIINL_JAKKGAMHGHA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3ED32B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBDDEPIINL_JAKKGAMHGHA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBDDEPIINL_JAKKGAMHGHA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::GCBDDEPIINL__JAKKGAMHGHA, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xB550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::GCBDDEPIINL__JAKKGAMHGHA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBDDEPIINL_JAKKGAMHGHA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GCBDDEPIINL__JAKKGAMHGHA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBDDEPIINL_JAKKGAMHGHA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::GCBDDEPIINL__JAKKGAMHGHA a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBDDEPIINL_JAKKGAMHGHA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBDDEPIINL_JAKKGAMHGHA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCBDDEPIINL__JAKKGAMHGHA) == 0x4, "GCBDDEPIINL__JAKKGAMHGHA size mismatch");
static_assert(offsetof(GCBDDEPIINL__JAKKGAMHGHA, PHFMCACHFIJ) == 0x0, "GCBDDEPIINL__JAKKGAMHGHA.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
