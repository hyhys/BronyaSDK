#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELLAYOUTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF4D36C0)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELLAYOUTMANAGER_UPDATELAYOUT_OFFSET UNITYSDK_OFFSET(0xF4D2AE0)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELLAYOUTMANAGER_GETSCREENRECT_OFFSET UNITYSDK_OFFSET(0xF4D45A0)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELLAYOUTMANAGER_ADJUSTPANELSTOSCREENBOUNDS_OFFSET UNITYSDK_OFFSET(0xF4D4020)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELLAYOUTMANAGER_GETSCREENBOUNDS_OFFSET UNITYSDK_OFFSET(0xF4D4770)
#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELLAYOUTMANAGER_GETUISCALEFACTOR_OFFSET UNITYSDK_OFFSET(0xF4D4970)

namespace RPG::Client::SequentialPanelContainer {
namespace offsets {
struct SequentialPanelLayoutManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78155u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Strategies = 0x10u;
    static constexpr ::std::size_t kField_m_RootRectTransforms = 0x18u;
    static constexpr ::std::size_t kField_m_AlignRectTransforms = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4D36C0u;
    static constexpr ::std::uintptr_t kRva_UpdateLayout = 0xF4D2AE0u;
    static constexpr ::std::uintptr_t kRva_m_GetScreenRect = 0xF4D45A0u;
    static constexpr ::std::uintptr_t kRva_m_AdjustPanelsToScreenBounds = 0xF4D4020u;
    static constexpr ::std::uintptr_t kRva_m_GetScreenBounds = 0xF4D4770u;
    static constexpr ::std::uintptr_t kRva_m_GetUIScaleFactor = 0xF4D4970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SequentialPanelLayoutManager_TypeDefinitionIndex = 78155u;
#pragma pack(push, 1)
class SequentialPanelLayoutManager : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::SequentialPanelContainer::AlignmentType, ::POIIJJLFMOM*>* m_Strategies; // 0x10
    ::Il2CppList<::UnityEngine::RectTransform*>* m_RootRectTransforms; // 0x18
    ::Il2CppList<::UnityEngine::RectTransform*>* m_AlignRectTransforms; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4D36C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELLAYOUTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELLAYOUTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateLayout = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::SequentialPanelContainer::SequentialPanelAnchorInfo*, const ::MethodInfo*);
    struct Hook_UpdateLayout { static constexpr ::std::uintptr_t rva = 0xF4D2AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLayout"; using Fn = Fn_UpdateLayout; };
    ::System::Void UpdateLayout(::Il2CppObject* a1, ::RPG::Client::SequentialPanelContainer::SequentialPanelAnchorInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELLAYOUTMANAGER_UPDATELAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::SequentialPanelContainer::SequentialPanelAnchorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELLAYOUTMANAGER_UPDATELAYOUT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetScreenRect = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_m_GetScreenRect { static constexpr ::std::uintptr_t rva = 0xF4D45A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetScreenRect"; using Fn = Fn_m_GetScreenRect; };
    ::System::Void m_GetScreenRect(::UnityEngine::RectTransform* a1, ::System::Single* a2, ::System::Single* a3, ::System::Single* a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELLAYOUTMANAGER_GETSCREENRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELLAYOUTMANAGER_GETSCREENRECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_AdjustPanelsToScreenBounds = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::RectTransform*>*, ::Il2CppList<::UnityEngine::RectTransform*>*, const ::MethodInfo*);
    struct Hook_m_AdjustPanelsToScreenBounds { static constexpr ::std::uintptr_t rva = 0xF4D4020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AdjustPanelsToScreenBounds"; using Fn = Fn_m_AdjustPanelsToScreenBounds; };
    ::System::Void m_AdjustPanelsToScreenBounds(::Il2CppList<::UnityEngine::RectTransform*>* a1, ::Il2CppList<::UnityEngine::RectTransform*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELLAYOUTMANAGER_ADJUSTPANELSTOSCREENBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::RectTransform*>*, ::Il2CppList<::UnityEngine::RectTransform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELLAYOUTMANAGER_ADJUSTPANELSTOSCREENBOUNDS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetScreenBounds = ::System::Void (*)(void*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_m_GetScreenBounds { static constexpr ::std::uintptr_t rva = 0xF4D4770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetScreenBounds"; using Fn = Fn_m_GetScreenBounds; };
    ::System::Void m_GetScreenBounds(::System::Single* a1, ::System::Single* a2, ::System::Single* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELLAYOUTMANAGER_GETSCREENBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELLAYOUTMANAGER_GETSCREENBOUNDS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetUIScaleFactor = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUIScaleFactor { static constexpr ::std::uintptr_t rva = 0xF4D4970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUIScaleFactor"; using Fn = Fn_m_GetUIScaleFactor; };
    ::System::Single m_GetUIScaleFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELLAYOUTMANAGER_GETUISCALEFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELLAYOUTMANAGER_GETUISCALEFACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SequentialPanelLayoutManager) == 0x28, "SequentialPanelLayoutManager size mismatch");
static_assert(offsetof(SequentialPanelLayoutManager, m_Strategies) == 0x10, "SequentialPanelLayoutManager.m_Strategies offset mismatch");
static_assert(offsetof(SequentialPanelLayoutManager, m_RootRectTransforms) == 0x18, "SequentialPanelLayoutManager.m_RootRectTransforms offset mismatch");
static_assert(offsetof(SequentialPanelLayoutManager, m_AlignRectTransforms) == 0x20, "SequentialPanelLayoutManager.m_AlignRectTransforms offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::SequentialPanelContainer
