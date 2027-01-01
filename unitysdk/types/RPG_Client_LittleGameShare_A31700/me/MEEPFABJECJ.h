#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/om/OMNEDLJOPNM.h"

#define MEEPFABJECJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E70DFB0)
#define MEEPFABJECJ_PHANFIFHKCN_OFFSET UNITYSDK_OFFSET(0x1E70DFD0)
#define MEEPFABJECJ_BJHCDNDPDFM_OFFSET UNITYSDK_OFFSET(0x1E70E450)
#define MEEPFABJECJ_ALOODOIDANH_OFFSET UNITYSDK_OFFSET(0x1E70E850)
#define MEEPFABJECJ_GKKMIAGJJDG_OFFSET UNITYSDK_OFFSET(0x1E70E9F0)
#define MEEPFABJECJ_FBEEACBNALL_OFFSET UNITYSDK_OFFSET(0x1E70EA70)
#define MEEPFABJECJ_NDJEJBCEGNI_OFFSET UNITYSDK_OFFSET(0x1E70EAF0)
#define MEEPFABJECJ_BMCEMHMOOPL_OFFSET UNITYSDK_OFFSET(0x1E70E2A0)
#define MEEPFABJECJ_MCIKKEOLAPI_OFFSET UNITYSDK_OFFSET(0x1E70E8F0)
#define MEEPFABJECJ_KFOMLHEPBMI_OFFSET UNITYSDK_OFFSET(0x1E70E710)
#define MEEPFABJECJ_INDNACOGMGN_OFFSET UNITYSDK_OFFSET(0x1E70EC20)
#define MEEPFABJECJ_GBMJLLGNCHM_OFFSET UNITYSDK_OFFSET(0x1E70EC90)
#define MEEPFABJECJ_GET_LOCKCAT_OFFSET UNITYSDK_OFFSET(0x1E70ED20)
#define MEEPFABJECJ_SET_LOCKCAT_OFFSET UNITYSDK_OFFSET(0x1E70ED30)
#define MEEPFABJECJ_ABAFDCINKCF_OFFSET UNITYSDK_OFFSET(0x1E70ED40)
#define MEEPFABJECJ_FHGIFHBEAKL_OFFSET UNITYSDK_OFFSET(0x1E70E6D0)
#define MEEPFABJECJ_OJELBNDANFP_OFFSET UNITYSDK_OFFSET(0x1E70EB80)
#define MEEPFABJECJ_DGJCAENMEOD_OFFSET UNITYSDK_OFFSET(0x1E70E6F0)
#define MEEPFABJECJ_PKMADJBIFDB_OFFSET UNITYSDK_OFFSET(0x1E70EBD0)

namespace offsets {
struct MEEPFABJECJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38827u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LockCat_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::size_t kField_PPKNMFIONJB = 0x30u;
    static constexpr ::std::size_t kField_KCMLMPAAIJO = 0x34u;
    static constexpr ::std::size_t kField_NKCCDDEPFHE = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E70DFB0u;
    static constexpr ::std::uintptr_t kRva_PHANFIFHKCN = 0x1E70DFD0u;
    static constexpr int kSlot_PHANFIFHKCN = 4;
    static constexpr ::std::uintptr_t kRva_BJHCDNDPDFM = 0x1E70E450u;
    static constexpr ::std::uintptr_t kRva_ALOODOIDANH = 0x1E70E850u;
    static constexpr int kSlot_ALOODOIDANH = 5;
    static constexpr ::std::uintptr_t kRva_GKKMIAGJJDG = 0x1E70E9F0u;
    static constexpr int kSlot_GKKMIAGJJDG = 6;
    static constexpr ::std::uintptr_t kRva_FBEEACBNALL = 0x1E70EA70u;
    static constexpr int kSlot_FBEEACBNALL = 7;
    static constexpr ::std::uintptr_t kRva_NDJEJBCEGNI = 0x1E70EAF0u;
    static constexpr int kSlot_NDJEJBCEGNI = 8;
    static constexpr ::std::uintptr_t kRva_BMCEMHMOOPL = 0x1E70E2A0u;
    static constexpr ::std::uintptr_t kRva_MCIKKEOLAPI = 0x1E70E8F0u;
    static constexpr ::std::uintptr_t kRva_KFOMLHEPBMI = 0x1E70E710u;
    static constexpr ::std::uintptr_t kRva_INDNACOGMGN = 0x1E70EC20u;
    static constexpr int kSlot_INDNACOGMGN = 9;
    static constexpr ::std::uintptr_t kRva_GBMJLLGNCHM = 0x1E70EC90u;
    static constexpr int kSlot_GBMJLLGNCHM = 10;
    static constexpr ::std::uintptr_t kRva_get_LockCat = 0x1E70ED20u;
    static constexpr ::std::uintptr_t kRva_set_LockCat = 0x1E70ED30u;
    static constexpr ::std::uintptr_t kRva_ABAFDCINKCF = 0x1E70ED40u;
    static constexpr ::std::uintptr_t kRva_FHGIFHBEAKL = 0x1E70E6D0u;
    static constexpr ::std::uintptr_t kRva_OJELBNDANFP = 0x1E70EB80u;
    static constexpr ::std::uintptr_t kRva_DGJCAENMEOD = 0x1E70E6F0u;
    static constexpr ::std::uintptr_t kRva_PKMADJBIFDB = 0x1E70EBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEEPFABJECJ_TypeDefinitionIndex = 38827u;
#pragma pack(push, 1)
class MEEPFABJECJ : public ::OMNEDLJOPNM {
public:
    ::IFBFJDCECML* m_LockCat_k_u_BackingField; // 0x20
    ::RPG::GameCore::CakeRaceActionEnableTargetLockCat* IGHAHBNLIJA; // 0x28
    ::System::Int32 PPKNMFIONJB; // 0x30
    ::System::Int32 KCMLMPAAIJO; // 0x34
    ::System::UInt64 NKCCDDEPFHE; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt64, ::RPG::GameCore::CakeRaceActionEnableTargetLockCat*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E70DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt64 a1, ::RPG::GameCore::CakeRaceActionEnableTargetLockCat* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEPFABJECJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::RPG::GameCore::CakeRaceActionEnableTargetLockCat*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEPFABJECJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PHANFIFHKCN = ::RPG::GameCore::CakeRaceTargetLockStatus (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PHANFIFHKCN { static constexpr ::std::uintptr_t rva = 0x1E70DFD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PHANFIFHKCN"; using Fn = Fn_PHANFIFHKCN; };
    ::RPG::GameCore::CakeRaceTargetLockStatus PHANFIFHKCN(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEPFABJECJ_PHANFIFHKCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceTargetLockStatus (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEPFABJECJ_PHANFIFHKCN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::GameCore::CakeRaceTargetLockStatus CallVirtual_PHANFIFHKCN(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::System::UInt32 a3) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::CakeRaceTargetLockStatus>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_BJHCDNDPDFM = ::IFBFJDCECML* (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_BJHCDNDPDFM { static constexpr ::std::uintptr_t rva = 0x1E70E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJHCDNDPDFM"; using Fn = Fn_BJHCDNDPDFM; };
    ::IFBFJDCECML* BJHCDNDPDFM(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEPFABJECJ_BJHCDNDPDFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFBFJDCECML* (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEPFABJECJ_BJHCDNDPDFM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ALOODOIDANH = ::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ALOODOIDANH { static constexpr ::std::uintptr_t rva = 0x1E70E850u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ALOODOIDANH"; using Fn = Fn_ALOODOIDANH; };
    ::System::Void ALOODOIDANH(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEPFABJECJ_ALOODOIDANH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEPFABJECJ_ALOODOIDANH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ALOODOIDANH(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_GKKMIAGJJDG = ::PFMAAAJFLOA* (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_GKKMIAGJJDG { static constexpr ::std::uintptr_t rva = 0x1E70E9F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GKKMIAGJJDG"; using Fn = Fn_GKKMIAGJJDG; };
    ::PFMAAAJFLOA* GKKMIAGJJDG(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEPFABJECJ_GKKMIAGJJDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFMAAAJFLOA* (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEPFABJECJ_GKKMIAGJJDG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::PFMAAAJFLOA* CallVirtual_GKKMIAGJJDG(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2) {
        return ::unitysdk::invoke_virtual<::PFMAAAJFLOA*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_FBEEACBNALL = ::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::RPG::GameCore::CakeRaceTargetLockStatus, const ::MethodInfo*);
    struct Hook_FBEEACBNALL { static constexpr ::std::uintptr_t rva = 0x1E70EA70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FBEEACBNALL"; using Fn = Fn_FBEEACBNALL; };
    ::System::Void FBEEACBNALL(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::RPG::GameCore::CakeRaceTargetLockStatus a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEPFABJECJ_FBEEACBNALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::RPG::GameCore::CakeRaceTargetLockStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEPFABJECJ_FBEEACBNALL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_FBEEACBNALL(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::RPG::GameCore::CakeRaceTargetLockStatus a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_NDJEJBCEGNI = ::System::Boolean (*)(void*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_NDJEJBCEGNI { static constexpr ::std::uintptr_t rva = 0x1E70EAF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NDJEJBCEGNI"; using Fn = Fn_NDJEJBCEGNI; };
    ::System::Boolean NDJEJBCEGNI(::System::Int32* a1, ::System::Int32* a2, ::System::Int32* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEPFABJECJ_NDJEJBCEGNI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEPFABJECJ_NDJEJBCEGNI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NDJEJBCEGNI(::System::Int32* a1, ::System::Int32* a2, ::System::Int32* a3, ::System::Int32* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4);
    }
    using Fn_BMCEMHMOOPL = ::System::Boolean (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_BMCEMHMOOPL { static constexpr ::std::uintptr_t rva = 0x1E70E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMCEMHMOOPL"; using Fn = Fn_BMCEMHMOOPL; };
    ::System::Boolean BMCEMHMOOPL(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEPFABJECJ_BMCEMHMOOPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEPFABJECJ_BMCEMHMOOPL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MCIKKEOLAPI = ::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_MCIKKEOLAPI { static constexpr ::std::uintptr_t rva = 0x1E70E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCIKKEOLAPI"; using Fn = Fn_MCIKKEOLAPI; };
    ::System::Void MCIKKEOLAPI(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEPFABJECJ_MCIKKEOLAPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEPFABJECJ_MCIKKEOLAPI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KFOMLHEPBMI = ::System::Void (*)(void*, ::IFBFJDCECML*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_KFOMLHEPBMI { static constexpr ::std::uintptr_t rva = 0x1E70E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFOMLHEPBMI"; using Fn = Fn_KFOMLHEPBMI; };
    ::System::Void KFOMLHEPBMI(::IFBFJDCECML* a1, ::IFBFJDCECML* a2, ::PBGNKMMDBGD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEPFABJECJ_KFOMLHEPBMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEPFABJECJ_KFOMLHEPBMI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_INDNACOGMGN = ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_INDNACOGMGN { static constexpr ::std::uintptr_t rva = 0x1E70EC20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "INDNACOGMGN"; using Fn = Fn_INDNACOGMGN; };
    ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* INDNACOGMGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEPFABJECJ_INDNACOGMGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEPFABJECJ_INDNACOGMGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* CallVirtual_INDNACOGMGN() {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GBMJLLGNCHM = ::Il2CppDictionary<::RPG::GameCore::CakeRaceTargetLockStatus, ::System::Int32>* (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_GBMJLLGNCHM { static constexpr ::std::uintptr_t rva = 0x1E70EC90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GBMJLLGNCHM"; using Fn = Fn_GBMJLLGNCHM; };
    ::Il2CppDictionary<::RPG::GameCore::CakeRaceTargetLockStatus, ::System::Int32>* GBMJLLGNCHM(::PBGNKMMDBGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEPFABJECJ_GBMJLLGNCHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CakeRaceTargetLockStatus, ::System::Int32>* (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEPFABJECJ_GBMJLLGNCHM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppDictionary<::RPG::GameCore::CakeRaceTargetLockStatus, ::System::Int32>* CallVirtual_GBMJLLGNCHM(::PBGNKMMDBGD* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::RPG::GameCore::CakeRaceTargetLockStatus, ::System::Int32>*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_LockCat = ::IFBFJDCECML* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockCat { static constexpr ::std::uintptr_t rva = 0x1E70ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockCat"; using Fn = Fn_get_LockCat; };
    ::IFBFJDCECML* get_LockCat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEPFABJECJ_GET_LOCKCAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFBFJDCECML* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEPFABJECJ_GET_LOCKCAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LockCat = ::System::Void (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_set_LockCat { static constexpr ::std::uintptr_t rva = 0x1E70ED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LockCat"; using Fn = Fn_set_LockCat; };
    ::System::Void set_LockCat(::IFBFJDCECML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEPFABJECJ_SET_LOCKCAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEPFABJECJ_SET_LOCKCAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABAFDCINKCF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ABAFDCINKCF { static constexpr ::std::uintptr_t rva = 0x1E70ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABAFDCINKCF"; using Fn = Fn_ABAFDCINKCF; };
    ::System::Boolean ABAFDCINKCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEPFABJECJ_ABAFDCINKCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEPFABJECJ_ABAFDCINKCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHGIFHBEAKL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FHGIFHBEAKL { static constexpr ::std::uintptr_t rva = 0x1E70E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHGIFHBEAKL"; using Fn = Fn_FHGIFHBEAKL; };
    ::System::UInt32 FHGIFHBEAKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEPFABJECJ_FHGIFHBEAKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEPFABJECJ_FHGIFHBEAKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OJELBNDANFP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OJELBNDANFP { static constexpr ::std::uintptr_t rva = 0x1E70EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJELBNDANFP"; using Fn = Fn_OJELBNDANFP; };
    ::System::UInt32 OJELBNDANFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEPFABJECJ_OJELBNDANFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEPFABJECJ_OJELBNDANFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DGJCAENMEOD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DGJCAENMEOD { static constexpr ::std::uintptr_t rva = 0x1E70E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGJCAENMEOD"; using Fn = Fn_DGJCAENMEOD; };
    ::System::UInt32 DGJCAENMEOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEPFABJECJ_DGJCAENMEOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEPFABJECJ_DGJCAENMEOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKMADJBIFDB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PKMADJBIFDB { static constexpr ::std::uintptr_t rva = 0x1E70EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKMADJBIFDB"; using Fn = Fn_PKMADJBIFDB; };
    ::System::UInt32 PKMADJBIFDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEPFABJECJ_PKMADJBIFDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEPFABJECJ_PKMADJBIFDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEEPFABJECJ) == 0x40, "MEEPFABJECJ size mismatch");
static_assert(offsetof(MEEPFABJECJ, m_LockCat_k_u_BackingField) == 0x20, "MEEPFABJECJ.m_LockCat_k_u_BackingField offset mismatch");
static_assert(offsetof(MEEPFABJECJ, IGHAHBNLIJA) == 0x28, "MEEPFABJECJ.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(MEEPFABJECJ, PPKNMFIONJB) == 0x30, "MEEPFABJECJ.PPKNMFIONJB offset mismatch");
static_assert(offsetof(MEEPFABJECJ, KCMLMPAAIJO) == 0x34, "MEEPFABJECJ.KCMLMPAAIJO offset mismatch");
static_assert(offsetof(MEEPFABJECJ, NKCCDDEPFHE) == 0x38, "MEEPFABJECJ.NKCCDDEPFHE offset mismatch");
UNITYSDK_DIAG_POP
