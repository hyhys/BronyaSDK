#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF72C550)
#define RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF72C630)
#define RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_ADDSLOTRENDERER_OFFSET UNITYSDK_OFFSET(0xF72C910)
#define RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_REMOVESLOTRENDERER_OFFSET UNITYSDK_OFFSET(0xF72C9C0)
#define RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_SETSELECTED_OFFSET UNITYSDK_OFFSET(0xF72CA30)
#define RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_GETSLOTRENDERER_OFFSET UNITYSDK_OFFSET(0xF72CC50)
#define RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_SPAWNOUTLINEROOT_OFFSET UNITYSDK_OFFSET(0xF72CD00)
#define RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_INITOUTLINEROOT_OFFSET UNITYSDK_OFFSET(0xF72CF90)
#define RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_DESPAWNOUTLINEROOT_OFFSET UNITYSDK_OFFSET(0xF72C860)
#define RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_ADDCLICKOUTLINE_OFFSET UNITYSDK_OFFSET(0xF72CAC0)
#define RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_ADDCLICKOUTLINE_OFFSET_2 UNITYSDK_OFFSET(0xF72D350)
#define RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_CLEARCLICKOUTLINE_OFFSET UNITYSDK_OFFSET(0xF72CBB0)
#define RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_CLEARHOVERSTATE_OFFSET UNITYSDK_OFFSET(0xF72D4F0)
#define RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_ADDSLOTOUTLINEEFFECT_OFFSET UNITYSDK_OFFSET(0xF72D6F0)
#define RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_REMOVESLOTOUTLINEEFFECT_OFFSET UNITYSDK_OFFSET(0xF72D810)
#define RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_SETSTATE_OFFSET UNITYSDK_OFFSET(0xF72D8C0)
#define RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_CLEARALLOUTLINEEFFECTS_OFFSET UNITYSDK_OFFSET(0xF72D980)

namespace RPG::Client::TrainParty::OutlinePost {
namespace offsets {
struct OutlinePostManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77760u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HoverMaterial = 0x10u;
    static constexpr ::std::size_t kField_m_OutlineEffects = 0x18u;
    static constexpr ::std::size_t kField_m_TrainPartyBuildOutlineRoot = 0x20u;
    static constexpr ::std::size_t kField_m_SlotRendererDict = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF72C550u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF72C630u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_AddSlotRenderer = 0xF72C910u;
    static constexpr ::std::uintptr_t kRva_RemoveSlotRenderer = 0xF72C9C0u;
    static constexpr ::std::uintptr_t kRva_SetSelected = 0xF72CA30u;
    static constexpr ::std::uintptr_t kRva_m_GetSlotRenderer = 0xF72CC50u;
    static constexpr ::std::uintptr_t kRva_SpawnOutlineRoot = 0xF72CD00u;
    static constexpr ::std::uintptr_t kRva_m_InitOutlineRoot = 0xF72CF90u;
    static constexpr ::std::uintptr_t kRva_DespawnOutlineRoot = 0xF72C860u;
    static constexpr ::std::uintptr_t kRva_m_AddClickOutline = 0xF72CAC0u;
    static constexpr ::std::uintptr_t kRva_m_AddClickOutline_2 = 0xF72D350u;
    static constexpr ::std::uintptr_t kRva_m_ClearClickOutline = 0xF72CBB0u;
    static constexpr ::std::uintptr_t kRva_m_ClearHoverState = 0xF72D4F0u;
    static constexpr ::std::uintptr_t kRva_AddSlotOutlineEffect = 0xF72D6F0u;
    static constexpr ::std::uintptr_t kRva_RemoveSlotOutlineEffect = 0xF72D810u;
    static constexpr ::std::uintptr_t kRva_SetState = 0xF72D8C0u;
    static constexpr ::std::uintptr_t kRva_ClearAllOutlineEffects = 0xF72D980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OutlinePostManager_TypeDefinitionIndex = 77760u;
#pragma pack(push, 1)
class OutlinePostManager : public ::Il2CppObject {
public:
    ::UnityEngine::Material* m_HoverMaterial; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::GJCFMFEAEBG*>* m_OutlineEffects; // 0x18
    ::RPG::OutlinePostFXMonoPlugin* m_TrainPartyBuildOutlineRoot; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::UnityEngine::Renderer*>* m_SlotRendererDict; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF72C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF72C630u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AddSlotRenderer = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_AddSlotRenderer { static constexpr ::std::uintptr_t rva = 0xF72C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSlotRenderer"; using Fn = Fn_AddSlotRenderer; };
    ::System::Void AddSlotRenderer(::System::UInt32 a1, ::UnityEngine::Renderer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_ADDSLOTRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_ADDSLOTRENDERER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveSlotRenderer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveSlotRenderer { static constexpr ::std::uintptr_t rva = 0xF72C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveSlotRenderer"; using Fn = Fn_RemoveSlotRenderer; };
    ::System::Void RemoveSlotRenderer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_REMOVESLOTRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_REMOVESLOTRENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSelected = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildSlotInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSelected { static constexpr ::std::uintptr_t rva = 0xF72CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelected"; using Fn = Fn_SetSelected; };
    ::System::Void SetSelected(::RPG::Client::TrainParty::TrainPartyBuildSlotInfo* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_SETSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildSlotInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_SETSELECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetSlotRenderer = ::UnityEngine::Renderer* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetSlotRenderer { static constexpr ::std::uintptr_t rva = 0xF72CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSlotRenderer"; using Fn = Fn_m_GetSlotRenderer; };
    ::UnityEngine::Renderer* m_GetSlotRenderer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_GETSLOTRENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Renderer* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_GETSLOTRENDERER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SpawnOutlineRoot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SpawnOutlineRoot { static constexpr ::std::uintptr_t rva = 0xF72CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpawnOutlineRoot"; using Fn = Fn_SpawnOutlineRoot; };
    ::System::Void SpawnOutlineRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_SPAWNOUTLINEROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_SPAWNOUTLINEROOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitOutlineRoot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitOutlineRoot { static constexpr ::std::uintptr_t rva = 0xF72CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitOutlineRoot"; using Fn = Fn_m_InitOutlineRoot; };
    ::System::Void m_InitOutlineRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_INITOUTLINEROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_INITOUTLINEROOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DespawnOutlineRoot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DespawnOutlineRoot { static constexpr ::std::uintptr_t rva = 0xF72C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DespawnOutlineRoot"; using Fn = Fn_DespawnOutlineRoot; };
    ::System::Void DespawnOutlineRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_DESPAWNOUTLINEROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_DESPAWNOUTLINEROOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddClickOutline = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddClickOutline { static constexpr ::std::uintptr_t rva = 0xF72CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddClickOutline"; using Fn = Fn_m_AddClickOutline; };
    ::System::Void m_AddClickOutline(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_ADDCLICKOUTLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_ADDCLICKOUTLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddClickOutline_2 = ::System::Void (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_m_AddClickOutline_2 { static constexpr ::std::uintptr_t rva = 0xF72D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddClickOutline"; using Fn = Fn_m_AddClickOutline_2; };
    ::System::Void m_AddClickOutline_2(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_ADDCLICKOUTLINE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_ADDCLICKOUTLINE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearClickOutline = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearClickOutline { static constexpr ::std::uintptr_t rva = 0xF72CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearClickOutline"; using Fn = Fn_m_ClearClickOutline; };
    ::System::Void m_ClearClickOutline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_CLEARCLICKOUTLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_CLEARCLICKOUTLINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearHoverState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearHoverState { static constexpr ::std::uintptr_t rva = 0xF72D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearHoverState"; using Fn = Fn_m_ClearHoverState; };
    ::System::Void m_ClearHoverState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_CLEARHOVERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_CLEARHOVERSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddSlotOutlineEffect = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::GameObject*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_AddSlotOutlineEffect { static constexpr ::std::uintptr_t rva = 0xF72D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSlotOutlineEffect"; using Fn = Fn_AddSlotOutlineEffect; };
    ::System::Void AddSlotOutlineEffect(::System::UInt32 a1, ::UnityEngine::GameObject* a2, ::UnityEngine::Renderer* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_ADDSLOTOUTLINEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::GameObject*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_ADDSLOTOUTLINEEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveSlotOutlineEffect = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveSlotOutlineEffect { static constexpr ::std::uintptr_t rva = 0xF72D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveSlotOutlineEffect"; using Fn = Fn_RemoveSlotOutlineEffect; };
    ::System::Void RemoveSlotOutlineEffect(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_REMOVESLOTOUTLINEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_REMOVESLOTOUTLINEEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetState = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildSlotInfo*, ::RPG::Client::TrainParty::OutlinePost::TrainPartyBuildOutlineState, const ::MethodInfo*);
    struct Hook_SetState { static constexpr ::std::uintptr_t rva = 0xF72D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetState"; using Fn = Fn_SetState; };
    ::System::Void SetState(::RPG::Client::TrainParty::TrainPartyBuildSlotInfo* a1, ::RPG::Client::TrainParty::OutlinePost::TrainPartyBuildOutlineState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_SETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildSlotInfo*, ::RPG::Client::TrainParty::OutlinePost::TrainPartyBuildOutlineState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_SETSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearAllOutlineEffects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllOutlineEffects { static constexpr ::std::uintptr_t rva = 0xF72D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllOutlineEffects"; using Fn = Fn_ClearAllOutlineEffects; };
    ::System::Void ClearAllOutlineEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_CLEARALLOUTLINEEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_OUTLINEPOST_OUTLINEPOSTMANAGER_CLEARALLOUTLINEEFFECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OutlinePostManager) == 0x30, "OutlinePostManager size mismatch");
static_assert(offsetof(OutlinePostManager, m_HoverMaterial) == 0x10, "OutlinePostManager.m_HoverMaterial offset mismatch");
static_assert(offsetof(OutlinePostManager, m_OutlineEffects) == 0x18, "OutlinePostManager.m_OutlineEffects offset mismatch");
static_assert(offsetof(OutlinePostManager, m_TrainPartyBuildOutlineRoot) == 0x20, "OutlinePostManager.m_TrainPartyBuildOutlineRoot offset mismatch");
static_assert(offsetof(OutlinePostManager, m_SlotRendererDict) == 0x28, "OutlinePostManager.m_SlotRendererDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty::OutlinePost
