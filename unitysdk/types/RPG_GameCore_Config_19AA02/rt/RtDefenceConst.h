#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_RTDEFENCECONST_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB14AD0)
#define RPG_GAMECORE_RTDEFENCECONST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB14640)
#define RPG_GAMECORE_RTDEFENCECONST_HCFINLKPIHL_OFFSET UNITYSDK_OFFSET(0x1FB14BA0)
#define RPG_GAMECORE_RTDEFENCECONST_LMEAHGFFMIB_OFFSET UNITYSDK_OFFSET(0x1FB14C10)
#define RPG_GAMECORE_RTDEFENCECONST_GNKOBMDFBBK_OFFSET UNITYSDK_OFFSET(0x1FB14C30)
#define RPG_GAMECORE_RTDEFENCECONST_IGOAOHJBBLL_OFFSET UNITYSDK_OFFSET(0x1FB14CA0)
#define RPG_GAMECORE_RTDEFENCECONST_IGOAOHJBBLL_OFFSET_2 UNITYSDK_OFFSET(0x1FB14E70)
#define RPG_GAMECORE_RTDEFENCECONST_EEBKFHGJGOO_OFFSET UNITYSDK_OFFSET(0x1FB14D20)
#define RPG_GAMECORE_RTDEFENCECONST_MOCKHCFOPFG_OFFSET UNITYSDK_OFFSET(0x1FB14F90)
#define RPG_GAMECORE_RTDEFENCECONST_NIOILGPPIIJ_OFFSET UNITYSDK_OFFSET(0x1FB14FC0)
#define RPG_GAMECORE_RTDEFENCECONST_EOAHEOKCMAF_OFFSET UNITYSDK_OFFSET(0x1FB15000)
#define RPG_GAMECORE_RTDEFENCECONST_ENGOBAPCMEB_OFFSET UNITYSDK_OFFSET(0x1FB15040)

namespace RPG::GameCore {
namespace offsets {
struct RtDefenceConst_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18848u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarIDMin = 0x10u;
    static constexpr ::std::size_t kField_AvatarIDMax = 0x14u;
    static constexpr ::std::size_t kField_MonsterIDMin = 0x18u;
    static constexpr ::std::size_t kField_MonsterIDMax = 0x1Cu;
    static constexpr ::std::size_t kField_BaseID = 0x20u;
    static constexpr ::std::size_t kField_BaseHp = 0x28u;
    static constexpr ::std::size_t kField_StartCoin = 0x30u;
    static constexpr ::std::size_t kField_MainLevelGraphPath = 0x38u;
    static constexpr ::std::size_t kField_StageList = 0x40u;
    static constexpr ::std::size_t kField_UnitList = 0x48u;
    static constexpr ::std::size_t kField_FlagActions = 0x50u;
    static constexpr ::std::size_t kField_SummonCost = 0x58u;
    static constexpr ::std::size_t kField_UpgradeCost = 0x60u;
    static constexpr ::std::size_t kField_DamageConst = 0x68u;
    static constexpr ::std::size_t kField_m_UnitRowDict = 0x70u;
    static constexpr ::std::uint32_t kStatic_Config = 0x116D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB14AD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB14640u;
    static constexpr ::std::uintptr_t kRva_HCFINLKPIHL = 0x1FB14BA0u;
    static constexpr ::std::uintptr_t kRva_LMEAHGFFMIB = 0x1FB14C10u;
    static constexpr ::std::uintptr_t kRva_GNKOBMDFBBK = 0x1FB14C30u;
    static constexpr ::std::uintptr_t kRva_IGOAOHJBBLL = 0x1FB14CA0u;
    static constexpr ::std::uintptr_t kRva_IGOAOHJBBLL_2 = 0x1FB14E70u;
    static constexpr ::std::uintptr_t kRva_EEBKFHGJGOO = 0x1FB14D20u;
    static constexpr ::std::uintptr_t kRva_MOCKHCFOPFG = 0x1FB14F90u;
    static constexpr ::std::uintptr_t kRva_NIOILGPPIIJ = 0x1FB14FC0u;
    static constexpr ::std::uintptr_t kRva_EOAHEOKCMAF = 0x1FB15000u;
    static constexpr ::std::uintptr_t kRva_ENGOBAPCMEB = 0x1FB15040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtDefenceConst_TypeDefinitionIndex = 18848u;
#pragma pack(push, 1)
class RtDefenceConst : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 AvatarIDMin; // 0x10
    ::System::UInt32 AvatarIDMax; // 0x14
    ::System::UInt32 MonsterIDMin; // 0x18
    ::System::UInt32 MonsterIDMax; // 0x1C
    ::System::UInt32 BaseID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::FixPoint BaseHp; // 0x28
    ::RPG::GameCore::FixPoint StartCoin; // 0x30
    ::System::String* MainLevelGraphPath; // 0x38
    ::Il2CppArray<::RPG::GameCore::RtDefenceStageRow*>* StageList; // 0x40
    ::Il2CppArray<::RPG::GameCore::RtDefenceUnitRow*>* UnitList; // 0x48
    ::Il2CppArray<::RPG::GameCore::RtBehaviorFlagStateAction*>* FlagActions; // 0x50
    ::RPG::GameCore::RtDefenceValueIncreasement* SummonCost; // 0x58
    ::RPG::GameCore::RtDefenceValueIncreasement* UpgradeCost; // 0x60
    ::RPG::GameCore::RtDamageConstConfig* DamageConst; // 0x68
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::RtDefenceUnitRow*>* m_UnitRowDict; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::RtDefenceConst** StaticGet_Config() noexcept {
        return reinterpret_cast<::RPG::GameCore::RtDefenceConst**>(::Il2CppClass::GetStaticFieldFromIndex(RtDefenceConst_TypeDefinitionIndex, 0x116D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB14AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDEFENCECONST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDEFENCECONST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtDefenceConst**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB14640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtDefenceConst** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDEFENCECONST_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtDefenceConst**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDEFENCECONST_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HCFINLKPIHL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HCFINLKPIHL { static constexpr ::std::uintptr_t rva = 0x1FB14BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCFINLKPIHL"; using Fn = Fn_HCFINLKPIHL; };
    static ::System::Void HCFINLKPIHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDEFENCECONST_HCFINLKPIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDEFENCECONST_HCFINLKPIHL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LMEAHGFFMIB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LMEAHGFFMIB { static constexpr ::std::uintptr_t rva = 0x1FB14C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMEAHGFFMIB"; using Fn = Fn_LMEAHGFFMIB; };
    static ::System::Void LMEAHGFFMIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDEFENCECONST_LMEAHGFFMIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDEFENCECONST_LMEAHGFFMIB_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GNKOBMDFBBK = ::RPG::GameCore::RtDefenceStageRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GNKOBMDFBBK { static constexpr ::std::uintptr_t rva = 0x1FB14C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNKOBMDFBBK"; using Fn = Fn_GNKOBMDFBBK; };
    static ::RPG::GameCore::RtDefenceStageRow* GNKOBMDFBBK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDEFENCECONST_GNKOBMDFBBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtDefenceStageRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDEFENCECONST_GNKOBMDFBBK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IGOAOHJBBLL = ::RPG::GameCore::RtDefenceUnitRow* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IGOAOHJBBLL { static constexpr ::std::uintptr_t rva = 0x1FB14CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGOAOHJBBLL"; using Fn = Fn_IGOAOHJBBLL; };
    ::RPG::GameCore::RtDefenceUnitRow* IGOAOHJBBLL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDEFENCECONST_IGOAOHJBBLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtDefenceUnitRow* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDEFENCECONST_IGOAOHJBBLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGOAOHJBBLL_2 = ::RPG::GameCore::RtDefenceUnitRow* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IGOAOHJBBLL_2 { static constexpr ::std::uintptr_t rva = 0x1FB14E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGOAOHJBBLL"; using Fn = Fn_IGOAOHJBBLL_2; };
    ::RPG::GameCore::RtDefenceUnitRow* IGOAOHJBBLL_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDEFENCECONST_IGOAOHJBBLL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtDefenceUnitRow* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDEFENCECONST_IGOAOHJBBLL_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EEBKFHGJGOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EEBKFHGJGOO { static constexpr ::std::uintptr_t rva = 0x1FB14D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEBKFHGJGOO"; using Fn = Fn_EEBKFHGJGOO; };
    ::System::Void EEBKFHGJGOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDEFENCECONST_EEBKFHGJGOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDEFENCECONST_EEBKFHGJGOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOCKHCFOPFG = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_MOCKHCFOPFG { static constexpr ::std::uintptr_t rva = 0x1FB14F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOCKHCFOPFG"; using Fn = Fn_MOCKHCFOPFG; };
    static ::System::Boolean MOCKHCFOPFG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDEFENCECONST_MOCKHCFOPFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDEFENCECONST_MOCKHCFOPFG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NIOILGPPIIJ = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_NIOILGPPIIJ { static constexpr ::std::uintptr_t rva = 0x1FB14FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIOILGPPIIJ"; using Fn = Fn_NIOILGPPIIJ; };
    static ::System::Boolean NIOILGPPIIJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDEFENCECONST_NIOILGPPIIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDEFENCECONST_NIOILGPPIIJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EOAHEOKCMAF = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_EOAHEOKCMAF { static constexpr ::std::uintptr_t rva = 0x1FB15000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOAHEOKCMAF"; using Fn = Fn_EOAHEOKCMAF; };
    static ::System::Boolean EOAHEOKCMAF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDEFENCECONST_EOAHEOKCMAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDEFENCECONST_EOAHEOKCMAF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ENGOBAPCMEB = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::RtDefenceValueIncreasement*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_ENGOBAPCMEB { static constexpr ::std::uintptr_t rva = 0x1FB15040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENGOBAPCMEB"; using Fn = Fn_ENGOBAPCMEB; };
    static ::RPG::GameCore::FixPoint ENGOBAPCMEB(::RPG::GameCore::RtDefenceValueIncreasement* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDEFENCECONST_ENGOBAPCMEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::RtDefenceValueIncreasement*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDEFENCECONST_ENGOBAPCMEB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtDefenceConst) == 0x78, "RtDefenceConst size mismatch");
static_assert(offsetof(RtDefenceConst, AvatarIDMin) == 0x10, "RtDefenceConst.AvatarIDMin offset mismatch");
static_assert(offsetof(RtDefenceConst, AvatarIDMax) == 0x14, "RtDefenceConst.AvatarIDMax offset mismatch");
static_assert(offsetof(RtDefenceConst, MonsterIDMin) == 0x18, "RtDefenceConst.MonsterIDMin offset mismatch");
static_assert(offsetof(RtDefenceConst, MonsterIDMax) == 0x1C, "RtDefenceConst.MonsterIDMax offset mismatch");
static_assert(offsetof(RtDefenceConst, BaseID) == 0x20, "RtDefenceConst.BaseID offset mismatch");
static_assert(offsetof(RtDefenceConst, BaseHp) == 0x28, "RtDefenceConst.BaseHp offset mismatch");
static_assert(offsetof(RtDefenceConst, StartCoin) == 0x30, "RtDefenceConst.StartCoin offset mismatch");
static_assert(offsetof(RtDefenceConst, MainLevelGraphPath) == 0x38, "RtDefenceConst.MainLevelGraphPath offset mismatch");
static_assert(offsetof(RtDefenceConst, StageList) == 0x40, "RtDefenceConst.StageList offset mismatch");
static_assert(offsetof(RtDefenceConst, UnitList) == 0x48, "RtDefenceConst.UnitList offset mismatch");
static_assert(offsetof(RtDefenceConst, FlagActions) == 0x50, "RtDefenceConst.FlagActions offset mismatch");
static_assert(offsetof(RtDefenceConst, SummonCost) == 0x58, "RtDefenceConst.SummonCost offset mismatch");
static_assert(offsetof(RtDefenceConst, UpgradeCost) == 0x60, "RtDefenceConst.UpgradeCost offset mismatch");
static_assert(offsetof(RtDefenceConst, DamageConst) == 0x68, "RtDefenceConst.DamageConst offset mismatch");
static_assert(offsetof(RtDefenceConst, m_UnitRowDict) == 0x70, "RtDefenceConst.m_UnitRowDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
