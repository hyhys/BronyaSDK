#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE4E8EB0)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_INIT_OFFSET UNITYSDK_OFFSET(0xE4E7CE0)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_SETCONTEXT_OFFSET UNITYSDK_OFFSET(0xE4E7F10)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE4E7F60)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_GETTUTORIALSTAGECONFIG_OFFSET UNITYSDK_OFFSET(0xE4E8130)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_GET_TUTORIALSTAGECONFIGDICT_OFFSET UNITYSDK_OFFSET(0xE4E81E0)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_GET_ISTUTORIAL_OFFSET UNITYSDK_OFFSET(0xE4E8220)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_GET_NEEDBACKTO3C_OFFSET UNITYSDK_OFFSET(0xE4E8310)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISTUTORIALFORBIDMONSTERREVEAL_OFFSET UNITYSDK_OFFSET(0xE4E8450)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISTUTORIALFORBIDROLESELL_OFFSET UNITYSDK_OFFSET(0xE4E84C0)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISTUTORIALFORBIDAUTOSHOWSHOP_OFFSET UNITYSDK_OFFSET(0xE4E8930)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISTUTORIALFORBIDSHOWBOSSTOAST_OFFSET UNITYSDK_OFFSET(0xE4E89C0)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISTUTORIALFORBIDSHOWEQUIPRECOMMEND_OFFSET UNITYSDK_OFFSET(0xE4E8A30)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISTUTORIALFORBIDROUTESHOW_OFFSET UNITYSDK_OFFSET(0xE4E8AA0)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISTUTORIALUSETRIALAVATAR_OFFSET UNITYSDK_OFFSET(0xE4E8B10)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISSHOWEXTRAWRONGPOSTAG_OFFSET UNITYSDK_OFFSET(0xE4E8B80)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISTUTORIALFORBIDSHOWENEMYDIFFICULTY_OFFSET UNITYSDK_OFFSET(0xE4E8C30)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_CLEAROPTASKPARAM_OFFSET UNITYSDK_OFFSET(0xE4E8080)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_SETSHOWTOPHINT_OFFSET UNITYSDK_OFFSET(0xE4E8C70)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_SETNODEVISIBLE_OFFSET UNITYSDK_OFFSET(0xE4E8CD0)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_GET_SHOWTOPHINT_OFFSET UNITYSDK_OFFSET(0xE4E8D60)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_GET_TOPHINTPARAM_OFFSET UNITYSDK_OFFSET(0xE4E8DA0)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_GET_SUBTOASTHINTPARAM_OFFSET UNITYSDK_OFFSET(0xE4E8DE0)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_SET_SUBTOASTHINTPARAM_OFFSET UNITYSDK_OFFSET(0xE4E8E20)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_GET_TUTORIALNODEVISIBLEDICT_OFFSET UNITYSDK_OFFSET(0xE4E8E70)

namespace RPG::Client {
namespace offsets {
struct GridFightGameTutorialData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68606u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SubToastHintParam = 0x10u;
    static constexpr ::std::size_t kField_m_TutorialStageConfigDict = 0x18u;
    static constexpr ::std::size_t kField_m_TopHintParam = 0x20u;
    static constexpr ::std::size_t kField_m_TutorialNodeVisibleDict = 0x28u;
    static constexpr ::std::size_t kField_m_CurSession = 0x30u;
    static constexpr ::std::size_t kField_m_ShowTopHint = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4E8EB0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE4E7CE0u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_SetContext = 0xE4E7F10u;
    static constexpr int kSlot_SetContext = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE4E7F60u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_GetTutorialStageConfig = 0xE4E8130u;
    static constexpr int kSlot_GetTutorialStageConfig = 7;
    static constexpr ::std::uintptr_t kRva_get_TutorialStageConfigDict = 0xE4E81E0u;
    static constexpr int kSlot_get_TutorialStageConfigDict = 8;
    static constexpr ::std::uintptr_t kRva_get_IsTutorial = 0xE4E8220u;
    static constexpr int kSlot_get_IsTutorial = 28;
    static constexpr ::std::uintptr_t kRva_get_NeedBackTo3C = 0xE4E8310u;
    static constexpr int kSlot_get_NeedBackTo3C = 29;
    static constexpr ::std::uintptr_t kRva_IsTutorialForbidMonsterReveal = 0xE4E8450u;
    static constexpr int kSlot_IsTutorialForbidMonsterReveal = 30;
    static constexpr ::std::uintptr_t kRva_IsTutorialForbidRoleSell = 0xE4E84C0u;
    static constexpr int kSlot_IsTutorialForbidRoleSell = 31;
    static constexpr ::std::uintptr_t kRva_IsTutorialForbidAutoShowShop = 0xE4E8930u;
    static constexpr int kSlot_IsTutorialForbidAutoShowShop = 32;
    static constexpr ::std::uintptr_t kRva_IsTutorialForbidShowBossToast = 0xE4E89C0u;
    static constexpr int kSlot_IsTutorialForbidShowBossToast = 33;
    static constexpr ::std::uintptr_t kRva_IsTutorialForbidShowEquipRecommend = 0xE4E8A30u;
    static constexpr int kSlot_IsTutorialForbidShowEquipRecommend = 34;
    static constexpr ::std::uintptr_t kRva_IsTutorialForbidRouteShow = 0xE4E8AA0u;
    static constexpr int kSlot_IsTutorialForbidRouteShow = 35;
    static constexpr ::std::uintptr_t kRva_IsTutorialUseTrialAvatar = 0xE4E8B10u;
    static constexpr int kSlot_IsTutorialUseTrialAvatar = 36;
    static constexpr ::std::uintptr_t kRva_IsShowExtraWrongPosTag = 0xE4E8B80u;
    static constexpr int kSlot_IsShowExtraWrongPosTag = 37;
    static constexpr ::std::uintptr_t kRva_IsTutorialForbidShowEnemyDifficulty = 0xE4E8C30u;
    static constexpr int kSlot_IsTutorialForbidShowEnemyDifficulty = 38;
    static constexpr ::std::uintptr_t kRva_ClearOpTaskParam = 0xE4E8080u;
    static constexpr int kSlot_ClearOpTaskParam = 18;
    static constexpr ::std::uintptr_t kRva_SetShowTopHint = 0xE4E8C70u;
    static constexpr int kSlot_SetShowTopHint = 19;
    static constexpr ::std::uintptr_t kRva_SetNodeVisible = 0xE4E8CD0u;
    static constexpr int kSlot_SetNodeVisible = 20;
    static constexpr ::std::uintptr_t kRva_get_ShowTopHint = 0xE4E8D60u;
    static constexpr int kSlot_get_ShowTopHint = 23;
    static constexpr ::std::uintptr_t kRva_get_TopHintParam = 0xE4E8DA0u;
    static constexpr int kSlot_get_TopHintParam = 24;
    static constexpr ::std::uintptr_t kRva_get_SubToastHintParam = 0xE4E8DE0u;
    static constexpr int kSlot_get_SubToastHintParam = 25;
    static constexpr ::std::uintptr_t kRva_set_SubToastHintParam = 0xE4E8E20u;
    static constexpr int kSlot_set_SubToastHintParam = 26;
    static constexpr ::std::uintptr_t kRva_get_TutorialNodeVisibleDict = 0xE4E8E70u;
    static constexpr int kSlot_get_TutorialNodeVisibleDict = 27;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameTutorialData_TypeDefinitionIndex = 68606u;
#pragma pack(push, 1)
class GridFightGameTutorialData : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::GridFightGameTutorialData__u_u_c_u_DisplayClass11_0;
    ::RPG::GameCore::GridFightPrepTutorialSubToastHintParam* m_SubToastHintParam; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightTutorialStageConfig*>* m_TutorialStageConfigDict; // 0x18
    ::RPG::Client::GridFightGameTutorialTopHintParam* m_TopHintParam; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::GridFightFunctionNodeType, ::System::Boolean>* m_TutorialNodeVisibleDict; // 0x28
    ::RPG::Client::GridFightGameSession* m_CurSession; // 0x30
    ::System::Boolean m_ShowTopHint; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4E8EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE4E7CE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetContext = ::System::Void (*)(void*, ::RPG::Client::GridFightGameSession*, const ::MethodInfo*);
    struct Hook_SetContext { static constexpr ::std::uintptr_t rva = 0xE4E7F10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetContext"; using Fn = Fn_SetContext; };
    ::System::Void SetContext(::RPG::Client::GridFightGameSession* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_SETCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameSession*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_SETCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetContext(::RPG::Client::GridFightGameSession* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE4E7F60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetTutorialStageConfig = ::RPG::Client::GridFightTutorialStageConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTutorialStageConfig { static constexpr ::std::uintptr_t rva = 0xE4E8130u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetTutorialStageConfig"; using Fn = Fn_GetTutorialStageConfig; };
    ::RPG::Client::GridFightTutorialStageConfig* GetTutorialStageConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_GETTUTORIALSTAGECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTutorialStageConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_GETTUTORIALSTAGECONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightTutorialStageConfig* CallVirtual_GetTutorialStageConfig(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTutorialStageConfig*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_TutorialStageConfigDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightTutorialStageConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialStageConfigDict { static constexpr ::std::uintptr_t rva = 0xE4E81E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_TutorialStageConfigDict"; using Fn = Fn_get_TutorialStageConfigDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightTutorialStageConfig*>* get_TutorialStageConfigDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_GET_TUTORIALSTAGECONFIGDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightTutorialStageConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_GET_TUTORIALSTAGECONFIGDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightTutorialStageConfig*>* CallVirtual_get_TutorialStageConfigDict() {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightTutorialStageConfig*>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_IsTutorial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTutorial { static constexpr ::std::uintptr_t rva = 0xE4E8220u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_IsTutorial"; using Fn = Fn_get_IsTutorial; };
    ::System::Boolean get_IsTutorial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_GET_ISTUTORIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_GET_ISTUTORIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsTutorial() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_NeedBackTo3C = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedBackTo3C { static constexpr ::std::uintptr_t rva = 0xE4E8310u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_NeedBackTo3C"; using Fn = Fn_get_NeedBackTo3C; };
    ::System::Boolean get_NeedBackTo3C(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_GET_NEEDBACKTO3C_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_GET_NEEDBACKTO3C_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedBackTo3C() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_IsTutorialForbidMonsterReveal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTutorialForbidMonsterReveal { static constexpr ::std::uintptr_t rva = 0xE4E8450u; static constexpr int slot = 30; static constexpr ::std::string_view name = "IsTutorialForbidMonsterReveal"; using Fn = Fn_IsTutorialForbidMonsterReveal; };
    ::System::Boolean IsTutorialForbidMonsterReveal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISTUTORIALFORBIDMONSTERREVEAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISTUTORIALFORBIDMONSTERREVEAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTutorialForbidMonsterReveal() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_IsTutorialForbidRoleSell = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTutorialForbidRoleSell { static constexpr ::std::uintptr_t rva = 0xE4E84C0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "IsTutorialForbidRoleSell"; using Fn = Fn_IsTutorialForbidRoleSell; };
    ::System::Boolean IsTutorialForbidRoleSell(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISTUTORIALFORBIDROLESELL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISTUTORIALFORBIDROLESELL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTutorialForbidRoleSell(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_IsTutorialForbidAutoShowShop = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTutorialForbidAutoShowShop { static constexpr ::std::uintptr_t rva = 0xE4E8930u; static constexpr int slot = 32; static constexpr ::std::string_view name = "IsTutorialForbidAutoShowShop"; using Fn = Fn_IsTutorialForbidAutoShowShop; };
    ::System::Boolean IsTutorialForbidAutoShowShop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISTUTORIALFORBIDAUTOSHOWSHOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISTUTORIALFORBIDAUTOSHOWSHOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTutorialForbidAutoShowShop() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_IsTutorialForbidShowBossToast = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTutorialForbidShowBossToast { static constexpr ::std::uintptr_t rva = 0xE4E89C0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "IsTutorialForbidShowBossToast"; using Fn = Fn_IsTutorialForbidShowBossToast; };
    ::System::Boolean IsTutorialForbidShowBossToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISTUTORIALFORBIDSHOWBOSSTOAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISTUTORIALFORBIDSHOWBOSSTOAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTutorialForbidShowBossToast() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_IsTutorialForbidShowEquipRecommend = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTutorialForbidShowEquipRecommend { static constexpr ::std::uintptr_t rva = 0xE4E8A30u; static constexpr int slot = 34; static constexpr ::std::string_view name = "IsTutorialForbidShowEquipRecommend"; using Fn = Fn_IsTutorialForbidShowEquipRecommend; };
    ::System::Boolean IsTutorialForbidShowEquipRecommend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISTUTORIALFORBIDSHOWEQUIPRECOMMEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISTUTORIALFORBIDSHOWEQUIPRECOMMEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTutorialForbidShowEquipRecommend() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_IsTutorialForbidRouteShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTutorialForbidRouteShow { static constexpr ::std::uintptr_t rva = 0xE4E8AA0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "IsTutorialForbidRouteShow"; using Fn = Fn_IsTutorialForbidRouteShow; };
    ::System::Boolean IsTutorialForbidRouteShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISTUTORIALFORBIDROUTESHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISTUTORIALFORBIDROUTESHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTutorialForbidRouteShow() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_IsTutorialUseTrialAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTutorialUseTrialAvatar { static constexpr ::std::uintptr_t rva = 0xE4E8B10u; static constexpr int slot = 36; static constexpr ::std::string_view name = "IsTutorialUseTrialAvatar"; using Fn = Fn_IsTutorialUseTrialAvatar; };
    ::System::Boolean IsTutorialUseTrialAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISTUTORIALUSETRIALAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISTUTORIALUSETRIALAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTutorialUseTrialAvatar() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_IsShowExtraWrongPosTag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowExtraWrongPosTag { static constexpr ::std::uintptr_t rva = 0xE4E8B80u; static constexpr int slot = 37; static constexpr ::std::string_view name = "IsShowExtraWrongPosTag"; using Fn = Fn_IsShowExtraWrongPosTag; };
    ::System::Boolean IsShowExtraWrongPosTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISSHOWEXTRAWRONGPOSTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISSHOWEXTRAWRONGPOSTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowExtraWrongPosTag() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_IsTutorialForbidShowEnemyDifficulty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTutorialForbidShowEnemyDifficulty { static constexpr ::std::uintptr_t rva = 0xE4E8C30u; static constexpr int slot = 38; static constexpr ::std::string_view name = "IsTutorialForbidShowEnemyDifficulty"; using Fn = Fn_IsTutorialForbidShowEnemyDifficulty; };
    ::System::Boolean IsTutorialForbidShowEnemyDifficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISTUTORIALFORBIDSHOWENEMYDIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_ISTUTORIALFORBIDSHOWENEMYDIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTutorialForbidShowEnemyDifficulty() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_ClearOpTaskParam = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearOpTaskParam { static constexpr ::std::uintptr_t rva = 0xE4E8080u; static constexpr int slot = 18; static constexpr ::std::string_view name = "ClearOpTaskParam"; using Fn = Fn_ClearOpTaskParam; };
    ::System::Void ClearOpTaskParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_CLEAROPTASKPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_CLEAROPTASKPARAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearOpTaskParam() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_SetShowTopHint = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::GridFightGameTutorialTopHintParam*, const ::MethodInfo*);
    struct Hook_SetShowTopHint { static constexpr ::std::uintptr_t rva = 0xE4E8C70u; static constexpr int slot = 19; static constexpr ::std::string_view name = "SetShowTopHint"; using Fn = Fn_SetShowTopHint; };
    ::System::Void SetShowTopHint(::System::Boolean a1, ::RPG::Client::GridFightGameTutorialTopHintParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_SETSHOWTOPHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::GridFightGameTutorialTopHintParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_SETSHOWTOPHINT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetShowTopHint(::System::Boolean a1, ::RPG::Client::GridFightGameTutorialTopHintParam* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_SetNodeVisible = ::System::Void (*)(void*, ::RPG::GameCore::GridFightFunctionNodeType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetNodeVisible { static constexpr ::std::uintptr_t rva = 0xE4E8CD0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "SetNodeVisible"; using Fn = Fn_SetNodeVisible; };
    ::System::Void SetNodeVisible(::RPG::GameCore::GridFightFunctionNodeType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_SETNODEVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightFunctionNodeType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_SETNODEVISIBLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetNodeVisible(::RPG::GameCore::GridFightFunctionNodeType a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
    using Fn_get_ShowTopHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowTopHint { static constexpr ::std::uintptr_t rva = 0xE4E8D60u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_ShowTopHint"; using Fn = Fn_get_ShowTopHint; };
    ::System::Boolean get_ShowTopHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_GET_SHOWTOPHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_GET_SHOWTOPHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ShowTopHint() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_TopHintParam = ::RPG::Client::GridFightGameTutorialTopHintParam* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TopHintParam { static constexpr ::std::uintptr_t rva = 0xE4E8DA0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_TopHintParam"; using Fn = Fn_get_TopHintParam; };
    ::RPG::Client::GridFightGameTutorialTopHintParam* get_TopHintParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_GET_TOPHINTPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGameTutorialTopHintParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_GET_TOPHINTPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightGameTutorialTopHintParam* CallVirtual_get_TopHintParam() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightGameTutorialTopHintParam*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_SubToastHintParam = ::RPG::GameCore::GridFightPrepTutorialSubToastHintParam* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubToastHintParam { static constexpr ::std::uintptr_t rva = 0xE4E8DE0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_SubToastHintParam"; using Fn = Fn_get_SubToastHintParam; };
    ::RPG::GameCore::GridFightPrepTutorialSubToastHintParam* get_SubToastHintParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_GET_SUBTOASTHINTPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightPrepTutorialSubToastHintParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_GET_SUBTOASTHINTPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GridFightPrepTutorialSubToastHintParam* CallVirtual_get_SubToastHintParam() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GridFightPrepTutorialSubToastHintParam*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_set_SubToastHintParam = ::System::Void (*)(void*, ::RPG::GameCore::GridFightPrepTutorialSubToastHintParam*, const ::MethodInfo*);
    struct Hook_set_SubToastHintParam { static constexpr ::std::uintptr_t rva = 0xE4E8E20u; static constexpr int slot = 26; static constexpr ::std::string_view name = "set_SubToastHintParam"; using Fn = Fn_set_SubToastHintParam; };
    ::System::Void set_SubToastHintParam(::RPG::GameCore::GridFightPrepTutorialSubToastHintParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_SET_SUBTOASTHINTPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightPrepTutorialSubToastHintParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_SET_SUBTOASTHINTPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_SubToastHintParam(::RPG::GameCore::GridFightPrepTutorialSubToastHintParam* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_get_TutorialNodeVisibleDict = ::Il2CppDictionary<::RPG::GameCore::GridFightFunctionNodeType, ::System::Boolean>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialNodeVisibleDict { static constexpr ::std::uintptr_t rva = 0xE4E8E70u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_TutorialNodeVisibleDict"; using Fn = Fn_get_TutorialNodeVisibleDict; };
    ::Il2CppDictionary<::RPG::GameCore::GridFightFunctionNodeType, ::System::Boolean>* get_TutorialNodeVisibleDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_GET_TUTORIALNODEVISIBLEDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::GridFightFunctionNodeType, ::System::Boolean>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALDATA_GET_TUTORIALNODEVISIBLEDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppDictionary<::RPG::GameCore::GridFightFunctionNodeType, ::System::Boolean>* CallVirtual_get_TutorialNodeVisibleDict() {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::RPG::GameCore::GridFightFunctionNodeType, ::System::Boolean>*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameTutorialData) == 0x40, "GridFightGameTutorialData size mismatch");
static_assert(offsetof(GridFightGameTutorialData, m_SubToastHintParam) == 0x10, "GridFightGameTutorialData.m_SubToastHintParam offset mismatch");
static_assert(offsetof(GridFightGameTutorialData, m_TutorialStageConfigDict) == 0x18, "GridFightGameTutorialData.m_TutorialStageConfigDict offset mismatch");
static_assert(offsetof(GridFightGameTutorialData, m_TopHintParam) == 0x20, "GridFightGameTutorialData.m_TopHintParam offset mismatch");
static_assert(offsetof(GridFightGameTutorialData, m_TutorialNodeVisibleDict) == 0x28, "GridFightGameTutorialData.m_TutorialNodeVisibleDict offset mismatch");
static_assert(offsetof(GridFightGameTutorialData, m_CurSession) == 0x30, "GridFightGameTutorialData.m_CurSession offset mismatch");
static_assert(offsetof(GridFightGameTutorialData, m_ShowTopHint) == 0x38, "GridFightGameTutorialData.m_ShowTopHint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
