#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraDuelMainPuzzleMonoStateView.h"

#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xF0BCF30)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_AWAKE_OFFSET UNITYSDK_OFFSET(0xF0BC450)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0BC520)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_GETCHIMERADUELGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xF0BC000)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_LOADLINEUP_OFFSET UNITYSDK_OFFSET(0xF0BBAA0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_OFJJNJJPLMM_OFFSET UNITYSDK_OFFSET(0xF0BC660)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_JNKHJIDHJJF_OFFSET UNITYSDK_OFFSET(0xF0BC9C0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_DHLHLCFONDE_OFFSET UNITYSDK_OFFSET(0xF0BCC70)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_IFIOEOLEGDF_OFFSET UNITYSDK_OFFSET(0xF0BCDC0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_PGOPPLCGNFN_OFFSET UNITYSDK_OFFSET(0xF0BC390)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelMainPuzzleEntranceView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83017u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MasterAnchor = 0x28u;
    static constexpr ::std::size_t kField_ChimeraAnchors = 0x30u;
    static constexpr ::std::size_t kField_m_ChimeraInstances = 0x38u;
    static constexpr ::std::size_t kField_m_MasterInstance = 0x40u;
    static constexpr ::std::size_t kField_m_PrefabConfig = 0x48u;
    static constexpr ::std::size_t kField_m_CurrentMasterID = 0x50u;
    static constexpr ::std::size_t kField_m_ActiveCamera = 0x58u;
    static constexpr ::std::size_t kField_m_UpdateChangeEffectPath = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0BCF30u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF0BC450u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF0BC520u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetChimeraDuelGameObject = 0xF0BC000u;
    static constexpr ::std::uintptr_t kRva_LoadLineup = 0xF0BBAA0u;
    static constexpr ::std::uintptr_t kRva_OFJJNJJPLMM = 0xF0BC660u;
    static constexpr ::std::uintptr_t kRva_JNKHJIDHJJF = 0xF0BC9C0u;
    static constexpr ::std::uintptr_t kRva_DHLHLCFONDE = 0xF0BCC70u;
    static constexpr ::std::uintptr_t kRva_IFIOEOLEGDF = 0xF0BCDC0u;
    static constexpr ::std::uintptr_t kRva_PGOPPLCGNFN = 0xF0BC390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMainPuzzleEntranceView_TypeDefinitionIndex = 83017u;
#pragma pack(push, 1)
class ChimeraDuelMainPuzzleEntranceView : public ::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateView {
public:
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::Prop::ChimeraDuelMainPuzzleEntranceView__u_u_c_u_DisplayClass12_0;
    ::UnityEngine::Transform* MasterAnchor; // 0x28
    ::Il2CppArray<::RPG::Client::Prop::ChimeraDuelEntranceChimeraSlot*>* ChimeraAnchors; // 0x30
    ::Il2CppArray<::UnityEngine::GameObject*>* m_ChimeraInstances; // 0x38
    ::UnityEngine::GameObject* m_MasterInstance; // 0x40
    ::RPG::Client::Prop::ChimeraDuelBattlePrefabConfig* m_PrefabConfig; // 0x48
    ::System::UInt32 m_CurrentMasterID; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::Cinemachine::CinemachineVirtualCamera* m_ActiveCamera; // 0x58
    ::System::String* m_UpdateChangeEffectPath; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0BCF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF0BC450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF0BC520u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetChimeraDuelGameObject = ::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetChimeraDuelGameObject { static constexpr ::std::uintptr_t rva = 0xF0BC000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChimeraDuelGameObject"; using Fn = Fn_GetChimeraDuelGameObject; };
    ::UnityEngine::GameObject* GetChimeraDuelGameObject(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_GETCHIMERADUELGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_GETCHIMERADUELGAMEOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadLineup = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadLineup { static constexpr ::std::uintptr_t rva = 0xF0BBAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadLineup"; using Fn = Fn_LoadLineup; };
    ::System::Void LoadLineup(::System::UInt32 a1, ::Il2CppArray<::System::UInt32>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_LOADLINEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_LOADLINEUP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OFJJNJJPLMM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OFJJNJJPLMM { static constexpr ::std::uintptr_t rva = 0xF0BC660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFJJNJJPLMM"; using Fn = Fn_OFJJNJJPLMM; };
    ::System::Void OFJJNJJPLMM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_OFJJNJJPLMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_OFJJNJJPLMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNKHJIDHJJF = ::UnityEngine::GameObject* (*)(void*, ::System::UInt32, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_JNKHJIDHJJF { static constexpr ::std::uintptr_t rva = 0xF0BC9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNKHJIDHJJF"; using Fn = Fn_JNKHJIDHJJF; };
    ::UnityEngine::GameObject* JNKHJIDHJJF(::System::UInt32 a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_JNKHJIDHJJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::UInt32, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_JNKHJIDHJJF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DHLHLCFONDE = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraBattleAnimationType, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_DHLHLCFONDE { static constexpr ::std::uintptr_t rva = 0xF0BCC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHLHLCFONDE"; using Fn = Fn_DHLHLCFONDE; };
    ::System::Void DHLHLCFONDE(::RPG::GameCore::ChimeraBattleAnimationType a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_DHLHLCFONDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraBattleAnimationType, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_DHLHLCFONDE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IFIOEOLEGDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFIOEOLEGDF { static constexpr ::std::uintptr_t rva = 0xF0BCDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFIOEOLEGDF"; using Fn = Fn_IFIOEOLEGDF; };
    ::System::Void IFIOEOLEGDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_IFIOEOLEGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_IFIOEOLEGDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGOPPLCGNFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PGOPPLCGNFN { static constexpr ::std::uintptr_t rva = 0xF0BC390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGOPPLCGNFN"; using Fn = Fn_PGOPPLCGNFN; };
    ::System::Void PGOPPLCGNFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_PGOPPLCGNFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEENTRANCEVIEW_PGOPPLCGNFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMainPuzzleEntranceView) == 0x68, "ChimeraDuelMainPuzzleEntranceView size mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleEntranceView, MasterAnchor) == 0x28, "ChimeraDuelMainPuzzleEntranceView.MasterAnchor offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleEntranceView, ChimeraAnchors) == 0x30, "ChimeraDuelMainPuzzleEntranceView.ChimeraAnchors offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleEntranceView, m_ChimeraInstances) == 0x38, "ChimeraDuelMainPuzzleEntranceView.m_ChimeraInstances offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleEntranceView, m_MasterInstance) == 0x40, "ChimeraDuelMainPuzzleEntranceView.m_MasterInstance offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleEntranceView, m_PrefabConfig) == 0x48, "ChimeraDuelMainPuzzleEntranceView.m_PrefabConfig offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleEntranceView, m_CurrentMasterID) == 0x50, "ChimeraDuelMainPuzzleEntranceView.m_CurrentMasterID offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleEntranceView, m_ActiveCamera) == 0x58, "ChimeraDuelMainPuzzleEntranceView.m_ActiveCamera offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleEntranceView, m_UpdateChangeEffectPath) == 0x60, "ChimeraDuelMainPuzzleEntranceView.m_UpdateChangeEffectPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
