#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraDuelMainPuzzleMonoStateView.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xF0BEFB0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_CCTOR_OFFSET UNITYSDK_OFFSET(0xF0BF010)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_INIT_OFFSET UNITYSDK_OFFSET(0xF0BD0F0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0BD230)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_REFRESHMASTER_OFFSET UNITYSDK_OFFSET(0xF0BD8F0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_REFRESHRANDOMMASTER_OFFSET UNITYSDK_OFFSET(0xF0BE590)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_REFRESHCHIMERA_OFFSET UNITYSDK_OFFSET(0xF0BE150)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_CREATEMASTERENTITY_OFFSET UNITYSDK_OFFSET(0xF0BDD00)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_PLAYMASTERMOUTHTALK_OFFSET UNITYSDK_OFFSET(0xF0BEAD0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_FIREMASTERSWITCHEFFECT_OFFSET UNITYSDK_OFFSET(0xF0BEDB0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_CREATECHIMERA_OFFSET UNITYSDK_OFFSET(0xF0BE720)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_TRYLOADGRUOP_OFFSET UNITYSDK_OFFSET(0xF0BDB40)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_GETMASTERANCHOR_OFFSET UNITYSDK_OFFSET(0xF0BE930)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_DESTROYCHIMERA_OFFSET UNITYSDK_OFFSET(0xF0BD760)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_DESTROYRANDOMEFFECT_OFFSET UNITYSDK_OFFSET(0xF0BD810)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_DESTROYMASTERENTITY_OFFSET UNITYSDK_OFFSET(0xF0BD300)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_TRYUNLOADGRUOP_OFFSET UNITYSDK_OFFSET(0xF0BD870)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_GET_MASTERDATA_OFFSET UNITYSDK_OFFSET(0xF0BDAD0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_GET_RUNTIMEGROUPMANAGER_OFFSET UNITYSDK_OFFSET(0xF0BEA40)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_PLAYMASTERMOUTHTALK_B_7_0_OFFSET UNITYSDK_OFFSET(0xF0BF070)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelMainPuzzleMasterSelectView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83020u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MasterID = 0x28u;
    static constexpr ::std::size_t kField_m_GroupID = 0x2Cu;
    static constexpr ::std::size_t kField_m_ChimeraInstance = 0x30u;
    static constexpr ::std::size_t kField_m_IsInit = 0x38u;
    static constexpr ::std::size_t kField_m_ShowingMasterEntity = 0x40u;
    static constexpr ::std::size_t kField_m_RandomEffectUniqueID = 0x48u;
    static constexpr ::std::size_t kField_m_MasterMouthTalkEventID = 0x4Cu;
    static constexpr ::std::size_t kField_MasterSwitchEffectPath = 0x50u;
    static constexpr ::std::size_t kField_MasterEffectScale = 0x58u;
    static constexpr ::std::size_t kField_ChimeraSwitchEffectPath = 0x68u;
    static constexpr ::std::size_t kField_ChimeraEffectScale = 0x70u;
    static constexpr ::std::size_t kField_PrefabPath = 0x80u;
    static constexpr ::std::size_t kField_ChimeraAnchor = 0x88u;
    static constexpr ::std::size_t kField_MasterAnchorConfigs = 0x90u;
    static constexpr ::std::size_t kField_RandomMasterAnchor = 0x98u;
    static constexpr ::std::size_t kField_RandomEffectPath = 0xA0u;
    static constexpr ::std::size_t kField_Table = 0xA8u;
    static constexpr ::std::size_t kField_Cusion = 0xB0u;
    static constexpr ::std::size_t kField_m_VfxPlayer = 0xB8u;
    static constexpr ::std::uint32_t kStatic_m_Jump = 0x10D40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0BEFB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF0BF010u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF0BD0F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF0BD230u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_RefreshMaster = 0xF0BD8F0u;
    static constexpr ::std::uintptr_t kRva_RefreshRandomMaster = 0xF0BE590u;
    static constexpr ::std::uintptr_t kRva_m_RefreshChimera = 0xF0BE150u;
    static constexpr ::std::uintptr_t kRva_m_CreateMasterEntity = 0xF0BDD00u;
    static constexpr ::std::uintptr_t kRva_m_PlayMasterMouthTalk = 0xF0BEAD0u;
    static constexpr ::std::uintptr_t kRva_m_FireMasterSwitchEffect = 0xF0BEDB0u;
    static constexpr ::std::uintptr_t kRva_m_CreateChimera = 0xF0BE720u;
    static constexpr ::std::uintptr_t kRva_m_TryLoadGruop = 0xF0BDB40u;
    static constexpr ::std::uintptr_t kRva_m_GetMasterAnchor = 0xF0BE930u;
    static constexpr ::std::uintptr_t kRva_m_DestroyChimera = 0xF0BD760u;
    static constexpr ::std::uintptr_t kRva_m_DestroyRandomEffect = 0xF0BD810u;
    static constexpr ::std::uintptr_t kRva_m_DestroyMasterEntity = 0xF0BD300u;
    static constexpr ::std::uintptr_t kRva_m_TryUnloadGruop = 0xF0BD870u;
    static constexpr ::std::uintptr_t kRva_get_u_MasterData = 0xF0BDAD0u;
    static constexpr ::std::uintptr_t kRva_get_u_RuntimeGroupManager = 0xF0BEA40u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayMasterMouthTalk_b_u_7_0 = 0xF0BF070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMainPuzzleMasterSelectView_TypeDefinitionIndex = 83020u;
#pragma pack(push, 1)
class ChimeraDuelMainPuzzleMasterSelectView : public ::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateView {
public:
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::Prop::ChimeraDuelMainPuzzleMasterSelectView__u_u_c_u_DisplayClass6_0;
    ::System::UInt32 m_MasterID; // 0x28
    ::System::UInt32 m_GroupID; // 0x2C
    ::UnityEngine::GameObject* m_ChimeraInstance; // 0x30
    ::System::Boolean m_IsInit; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::RPG::GameCore::GameEntity* m_ShowingMasterEntity; // 0x40
    ::System::UInt32 m_RandomEffectUniqueID; // 0x48
    ::System::UInt32 m_MasterMouthTalkEventID; // 0x4C
    ::System::String* MasterSwitchEffectPath; // 0x50
    ::UnityEngine::Vector3 MasterEffectScale; // 0x58
    ::std::uint8_t _pad_0x64[0x4];
    ::System::String* ChimeraSwitchEffectPath; // 0x68
    ::UnityEngine::Vector3 ChimeraEffectScale; // 0x70
    ::std::uint8_t _pad_0x7C[0x4];
    ::System::String* PrefabPath; // 0x80
    ::UnityEngine::Transform* ChimeraAnchor; // 0x88
    ::Il2CppList<::RPG::Client::Prop::ChimeraDuelMasterAnchorConfig>* MasterAnchorConfigs; // 0x90
    ::UnityEngine::Transform* RandomMasterAnchor; // 0x98
    ::System::String* RandomEffectPath; // 0xA0
    ::UnityEngine::Transform* Table; // 0xA8
    ::UnityEngine::Transform* Cusion; // 0xB0
    ::RPG::Client::Prop::ChimeraDuelModelVfxPlayer* m_VfxPlayer; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_Jump() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelMainPuzzleMasterSelectView_TypeDefinitionIndex, 0x10D40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0BEFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF0BF010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF0BD0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF0BD230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_RefreshMaster = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RefreshMaster { static constexpr ::std::uintptr_t rva = 0xF0BD8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshMaster"; using Fn = Fn_RefreshMaster; };
    ::System::Void RefreshMaster(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_REFRESHMASTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_REFRESHMASTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshRandomMaster = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshRandomMaster { static constexpr ::std::uintptr_t rva = 0xF0BE590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshRandomMaster"; using Fn = Fn_RefreshRandomMaster; };
    ::System::Void RefreshRandomMaster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_REFRESHRANDOMMASTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_REFRESHRANDOMMASTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshChimera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshChimera { static constexpr ::std::uintptr_t rva = 0xF0BE150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshChimera"; using Fn = Fn_m_RefreshChimera; };
    ::System::Void m_RefreshChimera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_REFRESHCHIMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_REFRESHCHIMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateMasterEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateMasterEntity { static constexpr ::std::uintptr_t rva = 0xF0BDD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateMasterEntity"; using Fn = Fn_m_CreateMasterEntity; };
    ::System::Void m_CreateMasterEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_CREATEMASTERENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_CREATEMASTERENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayMasterMouthTalk = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_PlayMasterMouthTalk { static constexpr ::std::uintptr_t rva = 0xF0BEAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayMasterMouthTalk"; using Fn = Fn_m_PlayMasterMouthTalk; };
    ::System::Void m_PlayMasterMouthTalk(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_PLAYMASTERMOUTHTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_PLAYMASTERMOUTHTALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FireMasterSwitchEffect = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_FireMasterSwitchEffect { static constexpr ::std::uintptr_t rva = 0xF0BEDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FireMasterSwitchEffect"; using Fn = Fn_m_FireMasterSwitchEffect; };
    ::System::Void m_FireMasterSwitchEffect(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_FIREMASTERSWITCHEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_FIREMASTERSWITCHEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateChimera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateChimera { static constexpr ::std::uintptr_t rva = 0xF0BE720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateChimera"; using Fn = Fn_m_CreateChimera; };
    ::System::Void m_CreateChimera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_CREATECHIMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_CREATECHIMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryLoadGruop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryLoadGruop { static constexpr ::std::uintptr_t rva = 0xF0BDB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryLoadGruop"; using Fn = Fn_m_TryLoadGruop; };
    ::System::Void m_TryLoadGruop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_TRYLOADGRUOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_TRYLOADGRUOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMasterAnchor = ::UnityEngine::Transform* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetMasterAnchor { static constexpr ::std::uintptr_t rva = 0xF0BE930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMasterAnchor"; using Fn = Fn_m_GetMasterAnchor; };
    ::UnityEngine::Transform* m_GetMasterAnchor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_GETMASTERANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_GETMASTERANCHOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DestroyChimera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DestroyChimera { static constexpr ::std::uintptr_t rva = 0xF0BD760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestroyChimera"; using Fn = Fn_m_DestroyChimera; };
    ::System::Void m_DestroyChimera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_DESTROYCHIMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_DESTROYCHIMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DestroyRandomEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DestroyRandomEffect { static constexpr ::std::uintptr_t rva = 0xF0BD810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestroyRandomEffect"; using Fn = Fn_m_DestroyRandomEffect; };
    ::System::Void m_DestroyRandomEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_DESTROYRANDOMEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_DESTROYRANDOMEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DestroyMasterEntity = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_DestroyMasterEntity { static constexpr ::std::uintptr_t rva = 0xF0BD300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestroyMasterEntity"; using Fn = Fn_m_DestroyMasterEntity; };
    ::System::Void m_DestroyMasterEntity(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_DESTROYMASTERENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_DESTROYMASTERENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryUnloadGruop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryUnloadGruop { static constexpr ::std::uintptr_t rva = 0xF0BD870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryUnloadGruop"; using Fn = Fn_m_TryUnloadGruop; };
    ::System::Void m_TryUnloadGruop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_TRYUNLOADGRUOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_TRYUNLOADGRUOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MasterData = ::RPG::Client::ChimeraDuelMasterData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MasterData { static constexpr ::std::uintptr_t rva = 0xF0BDAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MasterData"; using Fn = Fn_get_u_MasterData; };
    ::RPG::Client::ChimeraDuelMasterData* get_u_MasterData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_GET_MASTERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelMasterData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_GET_MASTERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_RuntimeGroupManager = ::RPG::Client::RuntimeGroupManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_RuntimeGroupManager { static constexpr ::std::uintptr_t rva = 0xF0BEA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__RuntimeGroupManager"; using Fn = Fn_get_u_RuntimeGroupManager; };
    ::RPG::Client::RuntimeGroupManager* get_u_RuntimeGroupManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_GET_RUNTIMEGROUPMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RuntimeGroupManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_GET_RUNTIMEGROUPMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayMasterMouthTalk_b_u_7_0 = ::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*);
    struct Hook_u_u_PlayMasterMouthTalk_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xF0BF070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayMasterMouthTalk>b__7_0"; using Fn = Fn_u_u_PlayMasterMouthTalk_b_u_7_0; };
    ::System::Void u_u_PlayMasterMouthTalk_b_u_7_0(::System::UInt32 a1, ::AkCallbackType a2, ::AkCallbackInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_PLAYMASTERMOUTHTALK_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTVIEW_PLAYMASTERMOUTHTALK_B_7_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMainPuzzleMasterSelectView) == 0xC0, "ChimeraDuelMainPuzzleMasterSelectView size mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMasterSelectView, m_MasterID) == 0x28, "ChimeraDuelMainPuzzleMasterSelectView.m_MasterID offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMasterSelectView, m_GroupID) == 0x2C, "ChimeraDuelMainPuzzleMasterSelectView.m_GroupID offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMasterSelectView, m_ChimeraInstance) == 0x30, "ChimeraDuelMainPuzzleMasterSelectView.m_ChimeraInstance offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMasterSelectView, m_IsInit) == 0x38, "ChimeraDuelMainPuzzleMasterSelectView.m_IsInit offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMasterSelectView, m_ShowingMasterEntity) == 0x40, "ChimeraDuelMainPuzzleMasterSelectView.m_ShowingMasterEntity offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMasterSelectView, m_RandomEffectUniqueID) == 0x48, "ChimeraDuelMainPuzzleMasterSelectView.m_RandomEffectUniqueID offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMasterSelectView, m_MasterMouthTalkEventID) == 0x4C, "ChimeraDuelMainPuzzleMasterSelectView.m_MasterMouthTalkEventID offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMasterSelectView, MasterSwitchEffectPath) == 0x50, "ChimeraDuelMainPuzzleMasterSelectView.MasterSwitchEffectPath offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMasterSelectView, MasterEffectScale) == 0x58, "ChimeraDuelMainPuzzleMasterSelectView.MasterEffectScale offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMasterSelectView, ChimeraSwitchEffectPath) == 0x68, "ChimeraDuelMainPuzzleMasterSelectView.ChimeraSwitchEffectPath offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMasterSelectView, ChimeraEffectScale) == 0x70, "ChimeraDuelMainPuzzleMasterSelectView.ChimeraEffectScale offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMasterSelectView, PrefabPath) == 0x80, "ChimeraDuelMainPuzzleMasterSelectView.PrefabPath offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMasterSelectView, ChimeraAnchor) == 0x88, "ChimeraDuelMainPuzzleMasterSelectView.ChimeraAnchor offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMasterSelectView, MasterAnchorConfigs) == 0x90, "ChimeraDuelMainPuzzleMasterSelectView.MasterAnchorConfigs offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMasterSelectView, RandomMasterAnchor) == 0x98, "ChimeraDuelMainPuzzleMasterSelectView.RandomMasterAnchor offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMasterSelectView, RandomEffectPath) == 0xA0, "ChimeraDuelMainPuzzleMasterSelectView.RandomEffectPath offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMasterSelectView, Table) == 0xA8, "ChimeraDuelMainPuzzleMasterSelectView.Table offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMasterSelectView, Cusion) == 0xB0, "ChimeraDuelMainPuzzleMasterSelectView.Cusion offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleMasterSelectView, m_VfxPlayer) == 0xB8, "ChimeraDuelMainPuzzleMasterSelectView.m_VfxPlayer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
