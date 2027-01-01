#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ni/NIMHLHECACH__IdleLiveBGMArea.h"

#define NIMHLHECACH_EPAALEBBIHB_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define NIMHLHECACH_EPAALEBBIHB_EQUALS_OFFSET UNITYSDK_OFFSET(0x2A830)

namespace offsets {
struct NIMHLHECACH__EPAALEBBIHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78840u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIAJNJNECOG = 0x0u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2A830u;
    static constexpr int kSlot_Equals = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIMHLHECACH__EPAALEBBIHB_TypeDefinitionIndex = 78840u;
#pragma pack(push, 1)
struct NIMHLHECACH__EPAALEBBIHB {
    ::NIMHLHECACH__IdleLiveBGMArea MIAJNJNECOG; // 0x0
    ::NIMHLHECACH__IdleLiveBGMArea MCLLALGABAB; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NIMHLHECACH__IdleLiveBGMArea, ::NIMHLHECACH__IdleLiveBGMArea, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NIMHLHECACH__IdleLiveBGMArea a1, ::NIMHLHECACH__IdleLiveBGMArea a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIMHLHECACH_EPAALEBBIHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NIMHLHECACH__IdleLiveBGMArea, ::NIMHLHECACH__IdleLiveBGMArea, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIMHLHECACH_EPAALEBBIHB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::NIMHLHECACH__EPAALEBBIHB, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2A830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::NIMHLHECACH__EPAALEBBIHB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIMHLHECACH_EPAALEBBIHB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NIMHLHECACH__EPAALEBBIHB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIMHLHECACH_EPAALEBBIHB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::NIMHLHECACH__EPAALEBBIHB a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIMHLHECACH__EPAALEBBIHB) == 0x8, "NIMHLHECACH__EPAALEBBIHB size mismatch");
static_assert(offsetof(NIMHLHECACH__EPAALEBBIHB, MIAJNJNECOG) == 0x0, "NIMHLHECACH__EPAALEBBIHB.MIAJNJNECOG offset mismatch");
static_assert(offsetof(NIMHLHECACH__EPAALEBBIHB, MCLLALGABAB) == 0x4, "NIMHLHECACH__EPAALEBBIHB.MCLLALGABAB offset mismatch");
UNITYSDK_DIAG_POP
