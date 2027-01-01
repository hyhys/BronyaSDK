#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMKFHBKCFGN_EQUALS_OFFSET UNITYSDK_OFFSET(0x307EFE0)
#define HMKFHBKCFGN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x307EFF0)

namespace offsets {
struct HMKFHBKCFGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73009u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPIHKOEBGLD = 0x0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x307EFE0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x307EFF0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMKFHBKCFGN_TypeDefinitionIndex = 73009u;
#pragma pack(push, 1)
struct HMKFHBKCFGN {
    ::Il2CppArray<::UnityEngine::Material*>* BPIHKOEBGLD; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Equals = ::System::Boolean (*)(void*, ::HMKFHBKCFGN, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x307EFE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::HMKFHBKCFGN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMKFHBKCFGN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HMKFHBKCFGN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMKFHBKCFGN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::HMKFHBKCFGN a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x307EFF0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMKFHBKCFGN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMKFHBKCFGN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMKFHBKCFGN) == 0x8, "HMKFHBKCFGN size mismatch");
static_assert(offsetof(HMKFHBKCFGN, BPIHKOEBGLD) == 0x0, "HMKFHBKCFGN.BPIHKOEBGLD offset mismatch");
UNITYSDK_DIAG_POP
