#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/av/AvatarPathChangeScrollRedDot__ItemRedDotData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_AVATARPATHCHANGESCROLLREDDOT_CTOR_OFFSET UNITYSDK_OFFSET(0xD959390)
#define RPG_CLIENT_AVATARPATHCHANGESCROLLREDDOT_ADDITEMREDDOTROOT_OFFSET UNITYSDK_OFFSET(0xD958D60)
#define RPG_CLIENT_AVATARPATHCHANGESCROLLREDDOT_CLEARITEMREDDOTROOTLIST_OFFSET UNITYSDK_OFFSET(0xD958E10)
#define RPG_CLIENT_AVATARPATHCHANGESCROLLREDDOT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD958E80)
#define RPG_CLIENT_AVATARPATHCHANGESCROLLREDDOT_REFRESHSCROLLREDDOT_OFFSET UNITYSDK_OFFSET(0xD959020)
#define RPG_CLIENT_AVATARPATHCHANGESCROLLREDDOT_ISSHOWINGREDDOT_OFFSET UNITYSDK_OFFSET(0xD9592B0)

namespace RPG::Client {
namespace offsets {
struct AvatarPathChangeScrollRedDot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74528u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ScrollRedDotTop = 0x18u;
    static constexpr ::std::size_t kField_m_ScrollRedDotBottom = 0x20u;
    static constexpr ::std::size_t kField_m_ScrollRect = 0x28u;
    static constexpr ::std::size_t kField_m_LoopListView = 0x30u;
    static constexpr ::std::size_t kField_m_Offset = 0x38u;
    static constexpr ::std::size_t kField_m_ItemRedDotRootList = 0x40u;
    static constexpr ::std::size_t kField_m_TempPoints = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD959390u;
    static constexpr ::std::uintptr_t kRva_AddItemRedDotRoot = 0xD958D60u;
    static constexpr ::std::uintptr_t kRva_ClearItemRedDotRootList = 0xD958E10u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xD958E80u;
    static constexpr ::std::uintptr_t kRva_m_RefreshScrollRedDot = 0xD959020u;
    static constexpr ::std::uintptr_t kRva_m_IsShowingRedDot = 0xD9592B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarPathChangeScrollRedDot_TypeDefinitionIndex = 74528u;
#pragma pack(push, 1)
class AvatarPathChangeScrollRedDot : public ::UnityEngine::MonoBehaviour {
public:
    using ItemRedDotData = ::RPG::Client::AvatarPathChangeScrollRedDot__ItemRedDotData;
    ::UnityEngine::Transform* m_ScrollRedDotTop; // 0x18
    ::UnityEngine::Transform* m_ScrollRedDotBottom; // 0x20
    ::UnityEngine::UI::ScrollRect* m_ScrollRect; // 0x28
    ::SuperScrollView::LoopListView2* m_LoopListView; // 0x30
    ::System::Single m_Offset; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppList<::RPG::Client::AvatarPathChangeScrollRedDot__ItemRedDotData>* m_ItemRedDotRootList; // 0x40
    ::Il2CppArray<::UnityEngine::Vector3>* m_TempPoints; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD959390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPATHCHANGESCROLLREDDOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPATHCHANGESCROLLREDDOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddItemRedDotRoot = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_AddItemRedDotRoot { static constexpr ::std::uintptr_t rva = 0xD958D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddItemRedDotRoot"; using Fn = Fn_AddItemRedDotRoot; };
    ::System::Void AddItemRedDotRoot(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPATHCHANGESCROLLREDDOT_ADDITEMREDDOTROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPATHCHANGESCROLLREDDOT_ADDITEMREDDOTROOT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearItemRedDotRootList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearItemRedDotRootList { static constexpr ::std::uintptr_t rva = 0xD958E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearItemRedDotRootList"; using Fn = Fn_ClearItemRedDotRootList; };
    ::System::Void ClearItemRedDotRootList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPATHCHANGESCROLLREDDOT_CLEARITEMREDDOTROOTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPATHCHANGESCROLLREDDOT_CLEARITEMREDDOTROOTLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xD958E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPATHCHANGESCROLLREDDOT_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPATHCHANGESCROLLREDDOT_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshScrollRedDot = ::System::Void (*)(void*, ::RPG::Client::AvatarPathChangeScrollRedDot__ItemRedDotData, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_m_RefreshScrollRedDot { static constexpr ::std::uintptr_t rva = 0xD959020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshScrollRedDot"; using Fn = Fn_m_RefreshScrollRedDot; };
    ::System::Void m_RefreshScrollRedDot(::RPG::Client::AvatarPathChangeScrollRedDot__ItemRedDotData a1, ::System::Boolean* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPATHCHANGESCROLLREDDOT_REFRESHSCROLLREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AvatarPathChangeScrollRedDot__ItemRedDotData, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPATHCHANGESCROLLREDDOT_REFRESHSCROLLREDDOT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_IsShowingRedDot = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_IsShowingRedDot { static constexpr ::std::uintptr_t rva = 0xD9592B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsShowingRedDot"; using Fn = Fn_m_IsShowingRedDot; };
    ::System::Boolean m_IsShowingRedDot(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPATHCHANGESCROLLREDDOT_ISSHOWINGREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPATHCHANGESCROLLREDDOT_ISSHOWINGREDDOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarPathChangeScrollRedDot) == 0x50, "AvatarPathChangeScrollRedDot size mismatch");
static_assert(offsetof(AvatarPathChangeScrollRedDot, m_ScrollRedDotTop) == 0x18, "AvatarPathChangeScrollRedDot.m_ScrollRedDotTop offset mismatch");
static_assert(offsetof(AvatarPathChangeScrollRedDot, m_ScrollRedDotBottom) == 0x20, "AvatarPathChangeScrollRedDot.m_ScrollRedDotBottom offset mismatch");
static_assert(offsetof(AvatarPathChangeScrollRedDot, m_ScrollRect) == 0x28, "AvatarPathChangeScrollRedDot.m_ScrollRect offset mismatch");
static_assert(offsetof(AvatarPathChangeScrollRedDot, m_LoopListView) == 0x30, "AvatarPathChangeScrollRedDot.m_LoopListView offset mismatch");
static_assert(offsetof(AvatarPathChangeScrollRedDot, m_Offset) == 0x38, "AvatarPathChangeScrollRedDot.m_Offset offset mismatch");
static_assert(offsetof(AvatarPathChangeScrollRedDot, m_ItemRedDotRootList) == 0x40, "AvatarPathChangeScrollRedDot.m_ItemRedDotRootList offset mismatch");
static_assert(offsetof(AvatarPathChangeScrollRedDot, m_TempPoints) == 0x48, "AvatarPathChangeScrollRedDot.m_TempPoints offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
