#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTOBTAINMECHADAPTER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA5E880)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTOBTAINMECHADAPTER_GETMONOEFFECTSERVICE_OFFSET UNITYSDK_OFFSET(0xEA5DB80)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTOBTAINMECHADAPTER_LOADMESH_OFFSET UNITYSDK_OFFSET(0xEA5DC40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTOBTAINMECHADAPTER_CLEAREFFECTS_OFFSET UNITYSDK_OFFSET(0xEA5E3F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTOBTAINMECHADAPTER_PLAYEFFECTS_OFFSET UNITYSDK_OFFSET(0xEA5E5E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTOBTAINMECHADAPTER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEA5E830)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftObtainMechAdapter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84658u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayableDirector = 0x18u;
    static constexpr ::std::size_t kField_m_ShowingEffects = 0x20u;
    static constexpr ::std::size_t kField_m_MonoEffectService = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA5E880u;
    static constexpr ::std::uintptr_t kRva_m_GetMonoEffectService = 0xEA5DB80u;
    static constexpr ::std::uintptr_t kRva_LoadMesh = 0xEA5DC40u;
    static constexpr ::std::uintptr_t kRva_ClearEffects = 0xEA5E3F0u;
    static constexpr ::std::uintptr_t kRva_m_PlayEffects = 0xEA5E5E0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEA5E830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftObtainMechAdapter_TypeDefinitionIndex = 84658u;
#pragma pack(push, 1)
class MechCraftObtainMechAdapter : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Playables::PlayableDirector* m_PlayableDirector; // 0x18
    ::Il2CppList<::RPG::Client::MonoEffect*>* m_ShowingEffects; // 0x20
    ::OIEMBOLFCBK* m_MonoEffectService; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA5E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTOBTAINMECHADAPTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTOBTAINMECHADAPTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMonoEffectService = ::OIEMBOLFCBK* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMonoEffectService { static constexpr ::std::uintptr_t rva = 0xEA5DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMonoEffectService"; using Fn = Fn_m_GetMonoEffectService; };
    ::OIEMBOLFCBK* m_GetMonoEffectService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTOBTAINMECHADAPTER_GETMONOEFFECTSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OIEMBOLFCBK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTOBTAINMECHADAPTER_GETMONOEFFECTSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadMesh = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>*, const ::MethodInfo*);
    struct Hook_LoadMesh { static constexpr ::std::uintptr_t rva = 0xEA5DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadMesh"; using Fn = Fn_LoadMesh; };
    ::System::Void LoadMesh(::UnityEngine::GameObject* a1, ::System::Boolean a2, ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTOBTAINMECHADAPTER_LOADMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTOBTAINMECHADAPTER_LOADMESH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ClearEffects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearEffects { static constexpr ::std::uintptr_t rva = 0xEA5E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearEffects"; using Fn = Fn_ClearEffects; };
    ::System::Void ClearEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTOBTAINMECHADAPTER_CLEAREFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTOBTAINMECHADAPTER_CLEAREFFECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayEffects = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>*, const ::MethodInfo*);
    struct Hook_m_PlayEffects { static constexpr ::std::uintptr_t rva = 0xEA5E5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayEffects"; using Fn = Fn_m_PlayEffects; };
    ::System::Void m_PlayEffects(::UnityEngine::GameObject* a1, ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTOBTAINMECHADAPTER_PLAYEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTOBTAINMECHADAPTER_PLAYEFFECTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEA5E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTOBTAINMECHADAPTER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTOBTAINMECHADAPTER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftObtainMechAdapter) == 0x30, "MechCraftObtainMechAdapter size mismatch");
static_assert(offsetof(MechCraftObtainMechAdapter, m_PlayableDirector) == 0x18, "MechCraftObtainMechAdapter.m_PlayableDirector offset mismatch");
static_assert(offsetof(MechCraftObtainMechAdapter, m_ShowingEffects) == 0x20, "MechCraftObtainMechAdapter.m_ShowingEffects offset mismatch");
static_assert(offsetof(MechCraftObtainMechAdapter, m_MonoEffectService) == 0x28, "MechCraftObtainMechAdapter.m_MonoEffectService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
