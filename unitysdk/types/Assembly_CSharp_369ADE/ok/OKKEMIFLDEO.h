#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sk/SkillCharacterComponent__UseSkillErrorInfo.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OKKEMIFLDEO_CTOR_OFFSET UNITYSDK_OFFSET(0xCFCF310)
#define OKKEMIFLDEO_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xCFCF320)
#define OKKEMIFLDEO_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCFCF360)
#define OKKEMIFLDEO_GCHJONIMMKG_OFFSET UNITYSDK_OFFSET(0xCFCF400)
#define OKKEMIFLDEO_FANKOEGFNKG_OFFSET UNITYSDK_OFFSET(0xCFCF6B0)
#define OKKEMIFLDEO_CEMDEEPKJJO_OFFSET UNITYSDK_OFFSET(0xCFCF900)
#define OKKEMIFLDEO_IGGJNIMAKDP_OFFSET UNITYSDK_OFFSET(0xCFCF970)
#define OKKEMIFLDEO_BGLBCEJDNGL_OFFSET UNITYSDK_OFFSET(0xCFCFCF0)
#define OKKEMIFLDEO_BAKJPBILJGJ_OFFSET UNITYSDK_OFFSET(0xCFCFDD0)
#define OKKEMIFLDEO_JLAFIBALKFM_OFFSET UNITYSDK_OFFSET(0xCFCFF40)
#define OKKEMIFLDEO_EMFNGIMCHAF_OFFSET UNITYSDK_OFFSET(0xCFD02C0)
#define OKKEMIFLDEO_GHKHAMOLHMC_OFFSET UNITYSDK_OFFSET(0xCFD0730)
#define OKKEMIFLDEO_LJAOCFGOKKL_OFFSET UNITYSDK_OFFSET(0xCFD09D0)
#define OKKEMIFLDEO_KOKBGODJIMG_OFFSET UNITYSDK_OFFSET(0xCFD0B90)
#define OKKEMIFLDEO_OKPFCPPFLOJ_OFFSET UNITYSDK_OFFSET(0xCFD0D60)
#define OKKEMIFLDEO_HAPFBINNNPI_OFFSET UNITYSDK_OFFSET(0xCFD1480)
#define OKKEMIFLDEO_GPPPCAEOAGB_OFFSET UNITYSDK_OFFSET(0xCFD1750)
#define OKKEMIFLDEO_HFKKAEJEJIN_OFFSET UNITYSDK_OFFSET(0xCFCF520)
#define OKKEMIFLDEO_KMAKEFGFBCD_OFFSET UNITYSDK_OFFSET(0xCFCFFF0)
#define OKKEMIFLDEO_HCCIBHMMHNG_OFFSET UNITYSDK_OFFSET(0xCFD06D0)

namespace offsets {
struct OKKEMIFLDEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58372u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JCMIFAPPHFL = 0x10u;
    static constexpr ::std::size_t kField_JADHLODNADK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFCF310u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xCFCF320u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCFCF360u;
    static constexpr ::std::uintptr_t kRva_GCHJONIMMKG = 0xCFCF400u;
    static constexpr ::std::uintptr_t kRva_FANKOEGFNKG = 0xCFCF6B0u;
    static constexpr ::std::uintptr_t kRva_CEMDEEPKJJO = 0xCFCF900u;
    static constexpr ::std::uintptr_t kRva_IGGJNIMAKDP = 0xCFCF970u;
    static constexpr ::std::uintptr_t kRva_BGLBCEJDNGL = 0xCFCFCF0u;
    static constexpr ::std::uintptr_t kRva_BAKJPBILJGJ = 0xCFCFDD0u;
    static constexpr ::std::uintptr_t kRva_JLAFIBALKFM = 0xCFCFF40u;
    static constexpr ::std::uintptr_t kRva_EMFNGIMCHAF = 0xCFD02C0u;
    static constexpr ::std::uintptr_t kRva_GHKHAMOLHMC = 0xCFD0730u;
    static constexpr ::std::uintptr_t kRva_LJAOCFGOKKL = 0xCFD09D0u;
    static constexpr ::std::uintptr_t kRva_KOKBGODJIMG = 0xCFD0B90u;
    static constexpr ::std::uintptr_t kRva_OKPFCPPFLOJ = 0xCFD0D60u;
    static constexpr ::std::uintptr_t kRva_HAPFBINNNPI = 0xCFD1480u;
    static constexpr ::std::uintptr_t kRva_GPPPCAEOAGB = 0xCFD1750u;
    static constexpr ::std::uintptr_t kRva_HFKKAEJEJIN = 0xCFCF520u;
    static constexpr ::std::uintptr_t kRva_KMAKEFGFBCD = 0xCFCFFF0u;
    static constexpr ::std::uintptr_t kRva_HCCIBHMMHNG = 0xCFD06D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKKEMIFLDEO_TypeDefinitionIndex = 58372u;
#pragma pack(push, 1)
class OKKEMIFLDEO : public ::Il2CppObject {
public:
    using LAIPGPHPIPJ = ::OKKEMIFLDEO__LAIPGPHPIPJ;
    ::Il2CppDictionary<::System::UInt32, ::OKKEMIFLDEO__LAIPGPHPIPJ*>* JCMIFAPPHFL; // 0x10
    ::RPG::GameCore::TurnBasedGameMode* JADHLODNADK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFCF310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedGameMode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKEMIFLDEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKEMIFLDEO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xCFCF320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKEMIFLDEO_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKEMIFLDEO_OINBDMGFFJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCFCF360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKEMIFLDEO_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKEMIFLDEO_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GCHJONIMMKG = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::IFBPIIECCAH*, const ::MethodInfo*);
    struct Hook_GCHJONIMMKG { static constexpr ::std::uintptr_t rva = 0xCFCF400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCHJONIMMKG"; using Fn = Fn_GCHJONIMMKG; };
    ::System::Boolean GCHJONIMMKG(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::IFBPIIECCAH* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKEMIFLDEO_GCHJONIMMKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::IFBPIIECCAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKEMIFLDEO_GCHJONIMMKG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FANKOEGFNKG = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_FANKOEGFNKG { static constexpr ::std::uintptr_t rva = 0xCFCF6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FANKOEGFNKG"; using Fn = Fn_FANKOEGFNKG; };
    ::System::Boolean FANKOEGFNKG(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::FixPoint* a2, ::RPG::GameCore::FixPoint* a3, ::RPG::GameCore::FixPoint* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKEMIFLDEO_FANKOEGFNKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKEMIFLDEO_FANKOEGFNKG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CEMDEEPKJJO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CEMDEEPKJJO { static constexpr ::std::uintptr_t rva = 0xCFCF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEMDEEPKJJO"; using Fn = Fn_CEMDEEPKJJO; };
    ::System::Boolean CEMDEEPKJJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKEMIFLDEO_CEMDEEPKJJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKEMIFLDEO_CEMDEEPKJJO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IGGJNIMAKDP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IGGJNIMAKDP { static constexpr ::std::uintptr_t rva = 0xCFCF970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGGJNIMAKDP"; using Fn = Fn_IGGJNIMAKDP; };
    ::System::Void IGGJNIMAKDP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKEMIFLDEO_IGGJNIMAKDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKEMIFLDEO_IGGJNIMAKDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGLBCEJDNGL = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BGLBCEJDNGL { static constexpr ::std::uintptr_t rva = 0xCFCFCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGLBCEJDNGL"; using Fn = Fn_BGLBCEJDNGL; };
    ::System::Void BGLBCEJDNGL(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKEMIFLDEO_BGLBCEJDNGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKEMIFLDEO_BGLBCEJDNGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BAKJPBILJGJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BAKJPBILJGJ { static constexpr ::std::uintptr_t rva = 0xCFCFDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAKJPBILJGJ"; using Fn = Fn_BAKJPBILJGJ; };
    ::System::Void BAKJPBILJGJ(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKEMIFLDEO_BAKJPBILJGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKEMIFLDEO_BAKJPBILJGJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JLAFIBALKFM = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JLAFIBALKFM { static constexpr ::std::uintptr_t rva = 0xCFCFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLAFIBALKFM"; using Fn = Fn_JLAFIBALKFM; };
    ::System::Void JLAFIBALKFM(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKEMIFLDEO_JLAFIBALKFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKEMIFLDEO_JLAFIBALKFM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EMFNGIMCHAF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EMFNGIMCHAF { static constexpr ::std::uintptr_t rva = 0xCFD02C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMFNGIMCHAF"; using Fn = Fn_EMFNGIMCHAF; };
    ::System::Void EMFNGIMCHAF(::RPG::GameCore::GameEntity* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKEMIFLDEO_EMFNGIMCHAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKEMIFLDEO_EMFNGIMCHAF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GHKHAMOLHMC = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::PropertyModifyFunction, ::RPG::GameCore::FixPoint, ::RPG::GameCore::PropertyModifyFunction, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_GHKHAMOLHMC { static constexpr ::std::uintptr_t rva = 0xCFD0730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHKHAMOLHMC"; using Fn = Fn_GHKHAMOLHMC; };
    ::System::Void GHKHAMOLHMC(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::PropertyModifyFunction a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::PropertyModifyFunction a4, ::RPG::GameCore::FixPoint a5, ::RPG::GameCore::FixPoint a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKEMIFLDEO_GHKHAMOLHMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::PropertyModifyFunction, ::RPG::GameCore::FixPoint, ::RPG::GameCore::PropertyModifyFunction, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKEMIFLDEO_GHKHAMOLHMC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_LJAOCFGOKKL = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LJAOCFGOKKL { static constexpr ::std::uintptr_t rva = 0xCFD09D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJAOCFGOKKL"; using Fn = Fn_LJAOCFGOKKL; };
    ::System::Void LJAOCFGOKKL(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKEMIFLDEO_LJAOCFGOKKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKEMIFLDEO_LJAOCFGOKKL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KOKBGODJIMG = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_KOKBGODJIMG { static constexpr ::std::uintptr_t rva = 0xCFD0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOKBGODJIMG"; using Fn = Fn_KOKBGODJIMG; };
    ::System::Void KOKBGODJIMG(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKEMIFLDEO_KOKBGODJIMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKEMIFLDEO_KOKBGODJIMG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OKPFCPPFLOJ = ::RPG::GameCore::SkillCharacterComponent__UseSkillErrorInfo (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OKPFCPPFLOJ { static constexpr ::std::uintptr_t rva = 0xCFD0D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKPFCPPFLOJ"; using Fn = Fn_OKPFCPPFLOJ; };
    ::RPG::GameCore::SkillCharacterComponent__UseSkillErrorInfo OKPFCPPFLOJ(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKEMIFLDEO_OKPFCPPFLOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillCharacterComponent__UseSkillErrorInfo (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKEMIFLDEO_OKPFCPPFLOJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HAPFBINNNPI = ::System::Boolean (*)(void*, ::DEKDEPEBHNC*, const ::MethodInfo*);
    struct Hook_HAPFBINNNPI { static constexpr ::std::uintptr_t rva = 0xCFD1480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAPFBINNNPI"; using Fn = Fn_HAPFBINNNPI; };
    ::System::Boolean HAPFBINNNPI(::DEKDEPEBHNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKEMIFLDEO_HAPFBINNNPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DEKDEPEBHNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKEMIFLDEO_HAPFBINNNPI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPPPCAEOAGB = ::System::Void (*)(void*, ::RPG::GameCore::SkillData*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GPPPCAEOAGB { static constexpr ::std::uintptr_t rva = 0xCFD1750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPPPCAEOAGB"; using Fn = Fn_GPPPCAEOAGB; };
    ::System::Void GPPPCAEOAGB(::RPG::GameCore::SkillData* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKEMIFLDEO_GPPPCAEOAGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillData*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKEMIFLDEO_GPPPCAEOAGB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HFKKAEJEJIN = ::OKKEMIFLDEO__LAIPGPHPIPJ* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HFKKAEJEJIN { static constexpr ::std::uintptr_t rva = 0xCFCF520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKKAEJEJIN"; using Fn = Fn_HFKKAEJEJIN; };
    ::OKKEMIFLDEO__LAIPGPHPIPJ* HFKKAEJEJIN(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKEMIFLDEO_HFKKAEJEJIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKKEMIFLDEO__LAIPGPHPIPJ* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKEMIFLDEO_HFKKAEJEJIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMAKEFGFBCD = ::OKKEMIFLDEO__LAIPGPHPIPJ* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KMAKEFGFBCD { static constexpr ::std::uintptr_t rva = 0xCFCFFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMAKEFGFBCD"; using Fn = Fn_KMAKEFGFBCD; };
    ::OKKEMIFLDEO__LAIPGPHPIPJ* KMAKEFGFBCD(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKEMIFLDEO_KMAKEFGFBCD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKKEMIFLDEO__LAIPGPHPIPJ* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKEMIFLDEO_KMAKEFGFBCD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCCIBHMMHNG = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HCCIBHMMHNG { static constexpr ::std::uintptr_t rva = 0xCFD06D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCCIBHMMHNG"; using Fn = Fn_HCCIBHMMHNG; };
    ::System::Void HCCIBHMMHNG(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKEMIFLDEO_HCCIBHMMHNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKEMIFLDEO_HCCIBHMMHNG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKKEMIFLDEO) == 0x20, "OKKEMIFLDEO size mismatch");
static_assert(offsetof(OKKEMIFLDEO, JCMIFAPPHFL) == 0x10, "OKKEMIFLDEO.JCMIFAPPHFL offset mismatch");
static_assert(offsetof(OKKEMIFLDEO, JADHLODNADK) == 0x18, "OKKEMIFLDEO.JADHLODNADK offset mismatch");
UNITYSDK_DIAG_POP
