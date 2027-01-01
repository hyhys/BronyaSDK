#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_EVOLVEBUILDSTAGERESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xE19D430)
#define RPG_CLIENT_EVOLVEBUILDSTAGERESULT_CREATE_OFFSET UNITYSDK_OFFSET(0xE19CF90)
#define RPG_CLIENT_EVOLVEBUILDSTAGERESULT_CREATEFROMFINISHNOTIFY_OFFSET UNITYSDK_OFFSET(0xE19D440)
#define RPG_CLIENT_EVOLVEBUILDSTAGERESULT_GETWEAPONDAMAGENUM_OFFSET UNITYSDK_OFFSET(0xE19D8D0)
#define RPG_CLIENT_EVOLVEBUILDSTAGERESULT_GETTEAMDAMAGENUM_OFFSET UNITYSDK_OFFSET(0xE19DD00)
#define RPG_CLIENT_EVOLVEBUILDSTAGERESULT_GETSCORENUM_OFFSET UNITYSDK_OFFSET(0xE19D4D0)
#define RPG_CLIENT_EVOLVEBUILDSTAGERESULT_CREATEFAKE_OFFSET UNITYSDK_OFFSET(0xE19E120)
#define RPG_CLIENT_EVOLVEBUILDSTAGERESULT_OPENPHASETREASUREUI_OFFSET UNITYSDK_OFFSET(0xE19E180)
#define RPG_CLIENT_EVOLVEBUILDSTAGERESULT_GETTITLE_OFFSET UNITYSDK_OFFSET(0xE19E330)
#define RPG_CLIENT_EVOLVEBUILDSTAGERESULT_GET_SCORE_OFFSET UNITYSDK_OFFSET(0xE19E420)
#define RPG_CLIENT_EVOLVEBUILDSTAGERESULT_SET_SCORE_OFFSET UNITYSDK_OFFSET(0xE19E430)
#define RPG_CLIENT_EVOLVEBUILDSTAGERESULT_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0xE19E440)
#define RPG_CLIENT_EVOLVEBUILDSTAGERESULT_SET_ITEMS_OFFSET UNITYSDK_OFFSET(0xE19E450)
#define RPG_CLIENT_EVOLVEBUILDSTAGERESULT_GET_ISINTUTORIALSTAGE_OFFSET UNITYSDK_OFFSET(0xE19E460)
#define RPG_CLIENT_EVOLVEBUILDSTAGERESULT_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xE19E280)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildStageResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66408u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Items_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Score_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PeriodIndex = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE19D430u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE19CF90u;
    static constexpr ::std::uintptr_t kRva_CreateFromFinishNotify = 0xE19D440u;
    static constexpr ::std::uintptr_t kRva_GetWeaponDamageNum = 0xE19D8D0u;
    static constexpr ::std::uintptr_t kRva_GetTeamDamageNum = 0xE19DD00u;
    static constexpr ::std::uintptr_t kRva_GetScoreNum = 0xE19D4D0u;
    static constexpr ::std::uintptr_t kRva_CreateFake = 0xE19E120u;
    static constexpr ::std::uintptr_t kRva_OpenPhaseTreasureUI = 0xE19E180u;
    static constexpr ::std::uintptr_t kRva_GetTitle = 0xE19E330u;
    static constexpr ::std::uintptr_t kRva_get_Score = 0xE19E420u;
    static constexpr ::std::uintptr_t kRva_set_Score = 0xE19E430u;
    static constexpr ::std::uintptr_t kRva_get_Items = 0xE19E440u;
    static constexpr ::std::uintptr_t kRva_set_Items = 0xE19E450u;
    static constexpr ::std::uintptr_t kRva_get_IsInTutorialStage = 0xE19E460u;
    static constexpr ::std::uintptr_t kRva_get_u_Module = 0xE19E280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildStageResult_TypeDefinitionIndex = 66408u;
#pragma pack(push, 1)
class EvolveBuildStageResult : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::EvolveBuildStageResultItem*>* m_Items_k_u_BackingField; // 0x10
    ::System::UInt32 m_Score_k_u_BackingField; // 0x18
    ::System::UInt32 m_PeriodIndex; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE19D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGERESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGERESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::EvolveBuildStageResult* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::EvolveBuildSeason, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE19CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::EvolveBuildStageResult* Create(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::GameCore::EvolveBuildSeason a4, ::System::UInt32 a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGERESULT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildStageResult* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::EvolveBuildSeason, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGERESULT_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreateFromFinishNotify = ::RPG::Client::EvolveBuildStageResult* (*)(::LDLCMMOPKNG*, ::RPG::GameCore::EvolveBuildSeason, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateFromFinishNotify { static constexpr ::std::uintptr_t rva = 0xE19D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromFinishNotify"; using Fn = Fn_CreateFromFinishNotify; };
    static ::RPG::Client::EvolveBuildStageResult* CreateFromFinishNotify(::LDLCMMOPKNG* a1, ::RPG::GameCore::EvolveBuildSeason a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGERESULT_CREATEFROMFINISHNOTIFY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildStageResult* (*)(::LDLCMMOPKNG*, ::RPG::GameCore::EvolveBuildSeason, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGERESULT_CREATEFROMFINISHNOTIFY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetWeaponDamageNum = ::System::UInt32 (*)(::LDLCMMOPKNG*, const ::MethodInfo*);
    struct Hook_GetWeaponDamageNum { static constexpr ::std::uintptr_t rva = 0xE19D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWeaponDamageNum"; using Fn = Fn_GetWeaponDamageNum; };
    static ::System::UInt32 GetWeaponDamageNum(::LDLCMMOPKNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGERESULT_GETWEAPONDAMAGENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::LDLCMMOPKNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGERESULT_GETWEAPONDAMAGENUM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTeamDamageNum = ::System::UInt32 (*)(::LDLCMMOPKNG*, const ::MethodInfo*);
    struct Hook_GetTeamDamageNum { static constexpr ::std::uintptr_t rva = 0xE19DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamDamageNum"; using Fn = Fn_GetTeamDamageNum; };
    static ::System::UInt32 GetTeamDamageNum(::LDLCMMOPKNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGERESULT_GETTEAMDAMAGENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::LDLCMMOPKNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGERESULT_GETTEAMDAMAGENUM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetScoreNum = ::System::UInt32 (*)(::LDLCMMOPKNG*, const ::MethodInfo*);
    struct Hook_GetScoreNum { static constexpr ::std::uintptr_t rva = 0xE19D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScoreNum"; using Fn = Fn_GetScoreNum; };
    static ::System::UInt32 GetScoreNum(::LDLCMMOPKNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGERESULT_GETSCORENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::LDLCMMOPKNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGERESULT_GETSCORENUM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateFake = ::RPG::Client::EvolveBuildStageResult* (*)(const ::MethodInfo*);
    struct Hook_CreateFake { static constexpr ::std::uintptr_t rva = 0xE19E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFake"; using Fn = Fn_CreateFake; };
    static ::RPG::Client::EvolveBuildStageResult* CreateFake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGERESULT_CREATEFAKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildStageResult* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGERESULT_CREATEFAKE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OpenPhaseTreasureUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenPhaseTreasureUI { static constexpr ::std::uintptr_t rva = 0xE19E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenPhaseTreasureUI"; using Fn = Fn_OpenPhaseTreasureUI; };
    ::System::Void OpenPhaseTreasureUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGERESULT_OPENPHASETREASUREUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGERESULT_OPENPHASETREASUREUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetTitle { static constexpr ::std::uintptr_t rva = 0xE19E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTitle"; using Fn = Fn_GetTitle; };
    ::RPG::Client::TextID GetTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGERESULT_GETTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGERESULT_GETTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Score = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Score { static constexpr ::std::uintptr_t rva = 0xE19E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Score"; using Fn = Fn_get_Score; };
    ::System::UInt32 get_Score(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGERESULT_GET_SCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGERESULT_GET_SCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Score = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Score { static constexpr ::std::uintptr_t rva = 0xE19E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Score"; using Fn = Fn_set_Score; };
    ::System::Void set_Score(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGERESULT_SET_SCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGERESULT_SET_SCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Items = ::Il2CppList<::RPG::Client::EvolveBuildStageResultItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Items { static constexpr ::std::uintptr_t rva = 0xE19E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Items"; using Fn = Fn_get_Items; };
    ::Il2CppList<::RPG::Client::EvolveBuildStageResultItem*>* get_Items(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGERESULT_GET_ITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildStageResultItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGERESULT_GET_ITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Items = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildStageResultItem*>*, const ::MethodInfo*);
    struct Hook_set_Items { static constexpr ::std::uintptr_t rva = 0xE19E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Items"; using Fn = Fn_set_Items; };
    ::System::Void set_Items(::Il2CppList<::RPG::Client::EvolveBuildStageResultItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGERESULT_SET_ITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildStageResultItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGERESULT_SET_ITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInTutorialStage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInTutorialStage { static constexpr ::std::uintptr_t rva = 0xE19E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInTutorialStage"; using Fn = Fn_get_IsInTutorialStage; };
    ::System::Boolean get_IsInTutorialStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGERESULT_GET_ISINTUTORIALSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGERESULT_GET_ISINTUTORIALSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Module = ::RPG::Client::EvolveBuildModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Module { static constexpr ::std::uintptr_t rva = 0xE19E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Module"; using Fn = Fn_get_u_Module; };
    ::RPG::Client::EvolveBuildModule* get_u_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGERESULT_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGERESULT_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildStageResult) == 0x20, "EvolveBuildStageResult size mismatch");
static_assert(offsetof(EvolveBuildStageResult, m_Items_k_u_BackingField) == 0x10, "EvolveBuildStageResult.m_Items_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildStageResult, m_Score_k_u_BackingField) == 0x18, "EvolveBuildStageResult.m_Score_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildStageResult, m_PeriodIndex) == 0x1C, "EvolveBuildStageResult.m_PeriodIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
