#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define ACOMAONLNKP_CTOR_OFFSET UNITYSDK_OFFSET(0xBADF4D0)
#define ACOMAONLNKP_ABHMCPCPPPP_OFFSET UNITYSDK_OFFSET(0xBADD530)
#define ACOMAONLNKP_GKGDDHOEOEC_OFFSET UNITYSDK_OFFSET(0xBADD940)
#define ACOMAONLNKP_BDCGHJEOACH_OFFSET UNITYSDK_OFFSET(0xBADD9D0)
#define ACOMAONLNKP_ECGMNNNHHKC_OFFSET UNITYSDK_OFFSET(0xBADDB40)
#define ACOMAONLNKP_DNCABECMOPA_OFFSET UNITYSDK_OFFSET(0xBADDD20)
#define ACOMAONLNKP_EKHCJOJDLOK_OFFSET UNITYSDK_OFFSET(0xBADDF30)
#define ACOMAONLNKP_PMPDOHLFPMF_OFFSET UNITYSDK_OFFSET(0xBADE110)
#define ACOMAONLNKP_KIDNKDMCHMA_OFFSET UNITYSDK_OFFSET(0xBADE2F0)
#define ACOMAONLNKP_BNOLPMHJDJD_OFFSET UNITYSDK_OFFSET(0xBADE4D0)
#define ACOMAONLNKP_GHAAHFEJOOJ_OFFSET UNITYSDK_OFFSET(0xBADE5B0)
#define ACOMAONLNKP_GPHKDANCKHJ_OFFSET UNITYSDK_OFFSET(0xBADE6C0)
#define ACOMAONLNKP_GMLFKANLOCM_OFFSET UNITYSDK_OFFSET(0xBADE870)
#define ACOMAONLNKP_HABHIOLIPJI_OFFSET UNITYSDK_OFFSET(0xBADE940)
#define ACOMAONLNKP_AGFJGMALDEL_OFFSET UNITYSDK_OFFSET(0xBADEB50)
#define ACOMAONLNKP_MMEOMCINFOG_OFFSET UNITYSDK_OFFSET(0xBADF320)

namespace offsets {
struct ACOMAONLNKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84091u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBADF4D0u;
    static constexpr ::std::uintptr_t kRva_ABHMCPCPPPP = 0xBADD530u;
    static constexpr ::std::uintptr_t kRva_GKGDDHOEOEC = 0xBADD940u;
    static constexpr ::std::uintptr_t kRva_BDCGHJEOACH = 0xBADD9D0u;
    static constexpr ::std::uintptr_t kRva_ECGMNNNHHKC = 0xBADDB40u;
    static constexpr ::std::uintptr_t kRva_DNCABECMOPA = 0xBADDD20u;
    static constexpr ::std::uintptr_t kRva_EKHCJOJDLOK = 0xBADDF30u;
    static constexpr ::std::uintptr_t kRva_PMPDOHLFPMF = 0xBADE110u;
    static constexpr ::std::uintptr_t kRva_KIDNKDMCHMA = 0xBADE2F0u;
    static constexpr ::std::uintptr_t kRva_BNOLPMHJDJD = 0xBADE4D0u;
    static constexpr ::std::uintptr_t kRva_GHAAHFEJOOJ = 0xBADE5B0u;
    static constexpr ::std::uintptr_t kRva_GPHKDANCKHJ = 0xBADE6C0u;
    static constexpr ::std::uintptr_t kRva_GMLFKANLOCM = 0xBADE870u;
    static constexpr ::std::uintptr_t kRva_HABHIOLIPJI = 0xBADE940u;
    static constexpr ::std::uintptr_t kRva_AGFJGMALDEL = 0xBADEB50u;
    static constexpr ::std::uintptr_t kRva_MMEOMCINFOG = 0xBADF320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACOMAONLNKP_TypeDefinitionIndex = 84091u;
#pragma pack(push, 1)
class ACOMAONLNKP : public ::Il2CppObject {
public:
    using u_u_c = ::ACOMAONLNKP__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBADF4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACOMAONLNKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACOMAONLNKP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABHMCPCPPPP = ::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*);
    struct Hook_ABHMCPCPPPP { static constexpr ::std::uintptr_t rva = 0xBADD530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABHMCPCPPPP"; using Fn = Fn_ABHMCPCPPPP; };
    ::Il2CppObject* ABHMCPCPPPP(::ICLHCMBJDAN* a1, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACOMAONLNKP_ABHMCPCPPPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACOMAONLNKP_ABHMCPCPPPP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GKGDDHOEOEC = ::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, const ::MethodInfo*);
    struct Hook_GKGDDHOEOEC { static constexpr ::std::uintptr_t rva = 0xBADD940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKGDDHOEOEC"; using Fn = Fn_GKGDDHOEOEC; };
    ::Il2CppObject* GKGDDHOEOEC(::ICLHCMBJDAN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACOMAONLNKP_GKGDDHOEOEC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACOMAONLNKP_GKGDDHOEOEC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDCGHJEOACH = ::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityPixAirEquipmentRelativeIndexTargetSelectorConfig*, const ::MethodInfo*);
    struct Hook_BDCGHJEOACH { static constexpr ::std::uintptr_t rva = 0xBADD9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDCGHJEOACH"; using Fn = Fn_BDCGHJEOACH; };
    ::Il2CppObject* BDCGHJEOACH(::ICLHCMBJDAN* a1, ::RPG::GameCore::LittleGameAbilityPixAirEquipmentRelativeIndexTargetSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACOMAONLNKP_BDCGHJEOACH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityPixAirEquipmentRelativeIndexTargetSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACOMAONLNKP_BDCGHJEOACH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ECGMNNNHHKC = ::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityPixAirEquipmentFactionTargetSelectorConfig*, const ::MethodInfo*);
    struct Hook_ECGMNNNHHKC { static constexpr ::std::uintptr_t rva = 0xBADDB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECGMNNNHHKC"; using Fn = Fn_ECGMNNNHHKC; };
    ::Il2CppObject* ECGMNNNHHKC(::ICLHCMBJDAN* a1, ::RPG::GameCore::LittleGameAbilityPixAirEquipmentFactionTargetSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACOMAONLNKP_ECGMNNNHHKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityPixAirEquipmentFactionTargetSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACOMAONLNKP_ECGMNNNHHKC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DNCABECMOPA = ::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityPixAirEquipmentTagTargetSelectorConfig*, const ::MethodInfo*);
    struct Hook_DNCABECMOPA { static constexpr ::std::uintptr_t rva = 0xBADDD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNCABECMOPA"; using Fn = Fn_DNCABECMOPA; };
    ::Il2CppObject* DNCABECMOPA(::ICLHCMBJDAN* a1, ::RPG::GameCore::LittleGameAbilityPixAirEquipmentTagTargetSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACOMAONLNKP_DNCABECMOPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityPixAirEquipmentTagTargetSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACOMAONLNKP_DNCABECMOPA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EKHCJOJDLOK = ::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityPixAirEquipmentSizeTargetSelectorConfig*, const ::MethodInfo*);
    struct Hook_EKHCJOJDLOK { static constexpr ::std::uintptr_t rva = 0xBADDF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKHCJOJDLOK"; using Fn = Fn_EKHCJOJDLOK; };
    ::Il2CppObject* EKHCJOJDLOK(::ICLHCMBJDAN* a1, ::RPG::GameCore::LittleGameAbilityPixAirEquipmentSizeTargetSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACOMAONLNKP_EKHCJOJDLOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityPixAirEquipmentSizeTargetSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACOMAONLNKP_EKHCJOJDLOK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PMPDOHLFPMF = ::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityPixAirEquipmentCoreTargetSelectorConfig*, const ::MethodInfo*);
    struct Hook_PMPDOHLFPMF { static constexpr ::std::uintptr_t rva = 0xBADE110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMPDOHLFPMF"; using Fn = Fn_PMPDOHLFPMF; };
    ::Il2CppObject* PMPDOHLFPMF(::ICLHCMBJDAN* a1, ::RPG::GameCore::LittleGameAbilityPixAirEquipmentCoreTargetSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACOMAONLNKP_PMPDOHLFPMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityPixAirEquipmentCoreTargetSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACOMAONLNKP_PMPDOHLFPMF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KIDNKDMCHMA = ::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityPixAirOneSideEquipmentTargetSelectorConfig*, const ::MethodInfo*);
    struct Hook_KIDNKDMCHMA { static constexpr ::std::uintptr_t rva = 0xBADE2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIDNKDMCHMA"; using Fn = Fn_KIDNKDMCHMA; };
    ::Il2CppObject* KIDNKDMCHMA(::ICLHCMBJDAN* a1, ::RPG::GameCore::LittleGameAbilityPixAirOneSideEquipmentTargetSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACOMAONLNKP_KIDNKDMCHMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityPixAirOneSideEquipmentTargetSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACOMAONLNKP_KIDNKDMCHMA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BNOLPMHJDJD = ::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityTargetSelectorPlaneConfig*, const ::MethodInfo*);
    struct Hook_BNOLPMHJDJD { static constexpr ::std::uintptr_t rva = 0xBADE4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNOLPMHJDJD"; using Fn = Fn_BNOLPMHJDJD; };
    ::Il2CppObject* BNOLPMHJDJD(::ICLHCMBJDAN* a1, ::RPG::GameCore::LittleGameAbilityTargetSelectorPlaneConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACOMAONLNKP_BNOLPMHJDJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityTargetSelectorPlaneConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACOMAONLNKP_BNOLPMHJDJD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GHAAHFEJOOJ = ::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityTargetSelectorUnionConfig*, const ::MethodInfo*);
    struct Hook_GHAAHFEJOOJ { static constexpr ::std::uintptr_t rva = 0xBADE5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHAAHFEJOOJ"; using Fn = Fn_GHAAHFEJOOJ; };
    ::Il2CppObject* GHAAHFEJOOJ(::ICLHCMBJDAN* a1, ::RPG::GameCore::LittleGameAbilityTargetSelectorUnionConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACOMAONLNKP_GHAAHFEJOOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityTargetSelectorUnionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACOMAONLNKP_GHAAHFEJOOJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GPHKDANCKHJ = ::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityTargetSelectorIntersectConfig*, const ::MethodInfo*);
    struct Hook_GPHKDANCKHJ { static constexpr ::std::uintptr_t rva = 0xBADE6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPHKDANCKHJ"; using Fn = Fn_GPHKDANCKHJ; };
    ::Il2CppObject* GPHKDANCKHJ(::ICLHCMBJDAN* a1, ::RPG::GameCore::LittleGameAbilityTargetSelectorIntersectConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACOMAONLNKP_GPHKDANCKHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityTargetSelectorIntersectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACOMAONLNKP_GPHKDANCKHJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GMLFKANLOCM = ::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityTargetSelectorExcludeConfig*, const ::MethodInfo*);
    struct Hook_GMLFKANLOCM { static constexpr ::std::uintptr_t rva = 0xBADE870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMLFKANLOCM"; using Fn = Fn_GMLFKANLOCM; };
    ::Il2CppObject* GMLFKANLOCM(::ICLHCMBJDAN* a1, ::RPG::GameCore::LittleGameAbilityTargetSelectorExcludeConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACOMAONLNKP_GMLFKANLOCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityTargetSelectorExcludeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACOMAONLNKP_GMLFKANLOCM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HABHIOLIPJI = ::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityTargetSelectorFilterByAttributeConfig*, const ::MethodInfo*);
    struct Hook_HABHIOLIPJI { static constexpr ::std::uintptr_t rva = 0xBADE940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HABHIOLIPJI"; using Fn = Fn_HABHIOLIPJI; };
    ::Il2CppObject* HABHIOLIPJI(::ICLHCMBJDAN* a1, ::RPG::GameCore::LittleGameAbilityTargetSelectorFilterByAttributeConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACOMAONLNKP_HABHIOLIPJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityTargetSelectorFilterByAttributeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACOMAONLNKP_HABHIOLIPJI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AGFJGMALDEL = ::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityTargetSelectorTakeByCountConfig*, const ::MethodInfo*);
    struct Hook_AGFJGMALDEL { static constexpr ::std::uintptr_t rva = 0xBADEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGFJGMALDEL"; using Fn = Fn_AGFJGMALDEL; };
    ::Il2CppObject* AGFJGMALDEL(::ICLHCMBJDAN* a1, ::RPG::GameCore::LittleGameAbilityTargetSelectorTakeByCountConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACOMAONLNKP_AGFJGMALDEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityTargetSelectorTakeByCountConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACOMAONLNKP_AGFJGMALDEL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MMEOMCINFOG = ::RPG::GameCore::FixPoint (*)(void*, ::EPFHDFJPECH*, ::RPG::GameCore::LittleGameAbilityAttributeType, const ::MethodInfo*);
    struct Hook_MMEOMCINFOG { static constexpr ::std::uintptr_t rva = 0xBADF320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMEOMCINFOG"; using Fn = Fn_MMEOMCINFOG; };
    ::RPG::GameCore::FixPoint MMEOMCINFOG(::EPFHDFJPECH* a1, ::RPG::GameCore::LittleGameAbilityAttributeType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACOMAONLNKP_MMEOMCINFOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::EPFHDFJPECH*, ::RPG::GameCore::LittleGameAbilityAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACOMAONLNKP_MMEOMCINFOG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACOMAONLNKP) == 0x10, "ACOMAONLNKP size mismatch");
UNITYSDK_DIAG_POP
