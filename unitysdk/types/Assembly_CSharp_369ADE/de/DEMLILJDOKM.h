#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MissionWayPointType.h"

#define DEMLILJDOKM_CTOR_OFFSET UNITYSDK_OFFSET(0xFE07A90)
#define DEMLILJDOKM_LFOCEAIKJAJ_OFFSET UNITYSDK_OFFSET(0xFE07300)
#define DEMLILJDOKM_KCLLDCLEMPJ_OFFSET UNITYSDK_OFFSET(0xFE07530)
#define DEMLILJDOKM_HECDFACFACC_OFFSET UNITYSDK_OFFSET(0xFE075E0)
#define DEMLILJDOKM_ACNEJKGHANC_OFFSET UNITYSDK_OFFSET(0xFE07660)
#define DEMLILJDOKM_TOSTRING_OFFSET UNITYSDK_OFFSET(0xFE07760)
#define DEMLILJDOKM_IIHLICPMAKP_OFFSET UNITYSDK_OFFSET(0xFE07A10)
#define DEMLILJDOKM_GET_ISREGISTERREGIONCHANGE_OFFSET UNITYSDK_OFFSET(0xFE07A70)
#define DEMLILJDOKM_SET_ISREGISTERREGIONCHANGE_OFFSET UNITYSDK_OFFSET(0xFE07A80)

namespace offsets {
struct DEMLILJDOKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63447u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BNDCPIICGGE = 0x10u;
    static constexpr ::std::size_t kField_GMCBNNKJAGJ = 0x14u;
    static constexpr ::std::size_t kField_KIBABGFHNMB = 0x18u;
    static constexpr ::std::size_t kField_FHNELHJHCAE = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsRegisterRegionChange_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_PANKDHPPCNC = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE07A90u;
    static constexpr ::std::uintptr_t kRva_LFOCEAIKJAJ = 0xFE07300u;
    static constexpr ::std::uintptr_t kRva_KCLLDCLEMPJ = 0xFE07530u;
    static constexpr ::std::uintptr_t kRva_HECDFACFACC = 0xFE075E0u;
    static constexpr ::std::uintptr_t kRva_ACNEJKGHANC = 0xFE07660u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xFE07760u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_IIHLICPMAKP = 0xFE07A10u;
    static constexpr ::std::uintptr_t kRva_get_IsRegisterRegionChange = 0xFE07A70u;
    static constexpr ::std::uintptr_t kRva_set_IsRegisterRegionChange = 0xFE07A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEMLILJDOKM_TypeDefinitionIndex = 63447u;
#pragma pack(push, 1)
class DEMLILJDOKM : public ::Il2CppObject {
public:
    ::System::UInt32 BNDCPIICGGE; // 0x10
    ::System::UInt32 GMCBNNKJAGJ; // 0x14
    ::RPG::GameCore::MissionWayPointType KIBABGFHNMB; // 0x18
    ::System::UInt32 FHNELHJHCAE; // 0x1C
    ::System::Boolean m_IsRegisterRegionChange_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 PANKDHPPCNC; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE07A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEMLILJDOKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEMLILJDOKM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFOCEAIKJAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFOCEAIKJAJ { static constexpr ::std::uintptr_t rva = 0xFE07300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFOCEAIKJAJ"; using Fn = Fn_LFOCEAIKJAJ; };
    ::System::Void LFOCEAIKJAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEMLILJDOKM_LFOCEAIKJAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEMLILJDOKM_LFOCEAIKJAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCLLDCLEMPJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KCLLDCLEMPJ { static constexpr ::std::uintptr_t rva = 0xFE07530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCLLDCLEMPJ"; using Fn = Fn_KCLLDCLEMPJ; };
    ::System::Void KCLLDCLEMPJ(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEMLILJDOKM_KCLLDCLEMPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEMLILJDOKM_KCLLDCLEMPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HECDFACFACC = ::System::Boolean (*)(void*, ::RPG::GameCore::SubMissionInfoConfig*, const ::MethodInfo*);
    struct Hook_HECDFACFACC { static constexpr ::std::uintptr_t rva = 0xFE075E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HECDFACFACC"; using Fn = Fn_HECDFACFACC; };
    ::System::Boolean HECDFACFACC(::RPG::GameCore::SubMissionInfoConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEMLILJDOKM_HECDFACFACC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::SubMissionInfoConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEMLILJDOKM_HECDFACFACC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACNEJKGHANC = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ACNEJKGHANC { static constexpr ::std::uintptr_t rva = 0xFE07660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACNEJKGHANC"; using Fn = Fn_ACNEJKGHANC; };
    ::System::Boolean ACNEJKGHANC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEMLILJDOKM_ACNEJKGHANC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEMLILJDOKM_ACNEJKGHANC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xFE07760u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEMLILJDOKM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEMLILJDOKM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_IIHLICPMAKP = ::System::Void (*)(void*, ::KGDADKNPPOL*, ::KGDADKNPPOL*, const ::MethodInfo*);
    struct Hook_IIHLICPMAKP { static constexpr ::std::uintptr_t rva = 0xFE07A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIHLICPMAKP"; using Fn = Fn_IIHLICPMAKP; };
    ::System::Void IIHLICPMAKP(::KGDADKNPPOL* a1, ::KGDADKNPPOL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEMLILJDOKM_IIHLICPMAKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGDADKNPPOL*, ::KGDADKNPPOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEMLILJDOKM_IIHLICPMAKP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsRegisterRegionChange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRegisterRegionChange { static constexpr ::std::uintptr_t rva = 0xFE07A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRegisterRegionChange"; using Fn = Fn_get_IsRegisterRegionChange; };
    ::System::Boolean get_IsRegisterRegionChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEMLILJDOKM_GET_ISREGISTERREGIONCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEMLILJDOKM_GET_ISREGISTERREGIONCHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRegisterRegionChange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRegisterRegionChange { static constexpr ::std::uintptr_t rva = 0xFE07A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRegisterRegionChange"; using Fn = Fn_set_IsRegisterRegionChange; };
    ::System::Void set_IsRegisterRegionChange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEMLILJDOKM_SET_ISREGISTERREGIONCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEMLILJDOKM_SET_ISREGISTERREGIONCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEMLILJDOKM) == 0x28, "DEMLILJDOKM size mismatch");
static_assert(offsetof(DEMLILJDOKM, BNDCPIICGGE) == 0x10, "DEMLILJDOKM.BNDCPIICGGE offset mismatch");
static_assert(offsetof(DEMLILJDOKM, GMCBNNKJAGJ) == 0x14, "DEMLILJDOKM.GMCBNNKJAGJ offset mismatch");
static_assert(offsetof(DEMLILJDOKM, KIBABGFHNMB) == 0x18, "DEMLILJDOKM.KIBABGFHNMB offset mismatch");
static_assert(offsetof(DEMLILJDOKM, FHNELHJHCAE) == 0x1C, "DEMLILJDOKM.FHNELHJHCAE offset mismatch");
static_assert(offsetof(DEMLILJDOKM, m_IsRegisterRegionChange_k_u_BackingField) == 0x20, "DEMLILJDOKM.m_IsRegisterRegionChange_k_u_BackingField offset mismatch");
static_assert(offsetof(DEMLILJDOKM, PANKDHPPCNC) == 0x24, "DEMLILJDOKM.PANKDHPPCNC offset mismatch");
UNITYSDK_DIAG_POP
