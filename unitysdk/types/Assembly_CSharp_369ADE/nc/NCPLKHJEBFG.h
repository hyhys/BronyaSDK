#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ELevelPerformanceType.h"

#define NCPLKHJEBFG_CCTOR_OFFSET UNITYSDK_OFFSET(0xCB95190)
#define NCPLKHJEBFG_AACOKONKPKC_OFFSET UNITYSDK_OFFSET(0x288F0)
#define NCPLKHJEBFG_EHFLDBMLBPM_OFFSET UNITYSDK_OFFSET(0xCB94D40)

namespace offsets {
struct NCPLKHJEBFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59816u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLLLPAOABLC = 0x0u;
    static constexpr ::std::size_t kField_MMPDHHIKGLJ = 0x4u;
    static constexpr ::std::size_t kField_BNCGDPKJLPL = 0x8u;
    static constexpr ::std::size_t kField_DNGFHOEACBI = 0xCu;
    static constexpr ::std::size_t kField_BCAMNPDLBNM = 0x10u;
    static constexpr ::std::uint32_t kStatic_HGLIFJGHADE = 0x80D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCB95190u;
    static constexpr ::std::uintptr_t kRva_AACOKONKPKC = 0x288F0u;
    static constexpr ::std::uintptr_t kRva_EHFLDBMLBPM = 0xCB94D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCPLKHJEBFG_TypeDefinitionIndex = 59816u;
#pragma pack(push, 1)
struct NCPLKHJEBFG {
    ::System::Int32 PLLLPAOABLC; // 0x0
    ::System::UInt32 MMPDHHIKGLJ; // 0x4
    ::System::Boolean BNCGDPKJLPL; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::RPG::GameCore::ELevelPerformanceType DNGFHOEACBI; // 0xC
    ::System::Boolean BCAMNPDLBNM; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::NCPLKHJEBFG* StaticGet_HGLIFJGHADE() noexcept {
        return reinterpret_cast<::NCPLKHJEBFG*>(::Il2CppClass::GetStaticFieldFromIndex(NCPLKHJEBFG_TypeDefinitionIndex, 0x80D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCB95190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCPLKHJEBFG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCPLKHJEBFG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AACOKONKPKC = ::System::Boolean (*)(void*, ::NCPLKHJEBFG*, const ::MethodInfo*);
    struct Hook_AACOKONKPKC { static constexpr ::std::uintptr_t rva = 0x288F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AACOKONKPKC"; using Fn = Fn_AACOKONKPKC; };
    ::System::Boolean AACOKONKPKC(::NCPLKHJEBFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCPLKHJEBFG_AACOKONKPKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NCPLKHJEBFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCPLKHJEBFG_AACOKONKPKC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHFLDBMLBPM = ::NCPLKHJEBFG (*)(const ::MethodInfo*);
    struct Hook_EHFLDBMLBPM { static constexpr ::std::uintptr_t rva = 0xCB94D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFLDBMLBPM"; using Fn = Fn_EHFLDBMLBPM; };
    static ::NCPLKHJEBFG EHFLDBMLBPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCPLKHJEBFG_EHFLDBMLBPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NCPLKHJEBFG (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCPLKHJEBFG_EHFLDBMLBPM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCPLKHJEBFG) == 0x14, "NCPLKHJEBFG size mismatch");
static_assert(offsetof(NCPLKHJEBFG, PLLLPAOABLC) == 0x0, "NCPLKHJEBFG.PLLLPAOABLC offset mismatch");
static_assert(offsetof(NCPLKHJEBFG, MMPDHHIKGLJ) == 0x4, "NCPLKHJEBFG.MMPDHHIKGLJ offset mismatch");
static_assert(offsetof(NCPLKHJEBFG, BNCGDPKJLPL) == 0x8, "NCPLKHJEBFG.BNCGDPKJLPL offset mismatch");
static_assert(offsetof(NCPLKHJEBFG, DNGFHOEACBI) == 0xC, "NCPLKHJEBFG.DNGFHOEACBI offset mismatch");
static_assert(offsetof(NCPLKHJEBFG, BCAMNPDLBNM) == 0x10, "NCPLKHJEBFG.BCAMNPDLBNM offset mismatch");
UNITYSDK_DIAG_POP
