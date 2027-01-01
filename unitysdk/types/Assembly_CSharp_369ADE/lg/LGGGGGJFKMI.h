#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ev/EventType.h"

#define LGGGGGJFKMI_EQUALS_OFFSET UNITYSDK_OFFSET(0x20990)
#define LGGGGGJFKMI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x209F0)

namespace offsets {
struct LGGGGGJFKMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59044u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEGOPEIKDLA = 0x0u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x4u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20990u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x209F0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGGGGGJFKMI_TypeDefinitionIndex = 59044u;
#pragma pack(push, 1)
struct LGGGGGJFKMI {
    ::System::UInt32 CEGOPEIKDLA; // 0x0
    ::RPG::GameCore::EventType GMPGDEINODK; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Equals = ::System::Boolean (*)(void*, ::LGGGGGJFKMI, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20990u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::LGGGGGJFKMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGGGGJFKMI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LGGGGGJFKMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGGGGJFKMI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::LGGGGGJFKMI a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x209F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGGGGJFKMI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGGGGJFKMI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGGGGGJFKMI) == 0x8, "LGGGGGJFKMI size mismatch");
static_assert(offsetof(LGGGGGJFKMI, CEGOPEIKDLA) == 0x0, "LGGGGGJFKMI.CEGOPEIKDLA offset mismatch");
static_assert(offsetof(LGGGGGJFKMI, GMPGDEINODK) == 0x4, "LGGGGGJFKMI.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
