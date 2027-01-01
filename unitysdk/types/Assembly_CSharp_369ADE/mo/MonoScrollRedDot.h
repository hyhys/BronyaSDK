#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_MONOSCROLLREDDOT_CTOR_OFFSET UNITYSDK_OFFSET(0xEC6AC60)
#define RPG_CLIENT_MONOSCROLLREDDOT_CLEARREDDOTROOTS_OFFSET UNITYSDK_OFFSET(0xEC69BF0)
#define RPG_CLIENT_MONOSCROLLREDDOT_ADDREDDOTROOT_OFFSET UNITYSDK_OFFSET(0xEC69C80)
#define RPG_CLIENT_MONOSCROLLREDDOT_SETUPSCROLLREDDOT_OFFSET UNITYSDK_OFFSET(0xEC69D70)
#define RPG_CLIENT_MONOSCROLLREDDOT_START_OFFSET UNITYSDK_OFFSET(0xEC6A0D0)
#define RPG_CLIENT_MONOSCROLLREDDOT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC6A240)
#define RPG_CLIENT_MONOSCROLLREDDOT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEC6A3A0)
#define RPG_CLIENT_MONOSCROLLREDDOT_ONSCROLLRECTVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xEC6A530)
#define RPG_CLIENT_MONOSCROLLREDDOT_REFRESHSCROLLREDDOT_OFFSET UNITYSDK_OFFSET(0xEC6A040)
#define RPG_CLIENT_MONOSCROLLREDDOT_REFRESHUIDATAS_OFFSET UNITYSDK_OFFSET(0xEC69E00)
#define RPG_CLIENT_MONOSCROLLREDDOT_REFRESHREDDOTCHILDCOUNTLIST_OFFSET UNITYSDK_OFFSET(0xEC6A9B0)
#define RPG_CLIENT_MONOSCROLLREDDOT_CHECKANDREFRESHUIDATAS_OFFSET UNITYSDK_OFFSET(0xEC6A400)
#define RPG_CLIENT_MONOSCROLLREDDOT_CHECKSCROLLREDDOT_OFFSET UNITYSDK_OFFSET(0xEC6A580)
#define RPG_CLIENT_MONOSCROLLREDDOT_ISSHOWINGREDDOT_OFFSET UNITYSDK_OFFSET(0xEC6AB30)

namespace RPG::Client {
namespace offsets {
struct MonoScrollRedDot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75896u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TopOrLeftTransform = 0x18u;
    static constexpr ::std::size_t kField_m_BottomOrRightTransform = 0x20u;
    static constexpr ::std::size_t kField_m_Offset = 0x28u;
    static constexpr ::std::size_t kField_m_RedDotRootList = 0x30u;
    static constexpr ::std::size_t kField_m_RedDotChildList = 0x38u;
    static constexpr ::std::size_t kField_m_RedDotChildCountList = 0x40u;
    static constexpr ::std::size_t kField_m_ScrollRect = 0x48u;
    static constexpr ::std::size_t kField_tempPoints = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC6AC60u;
    static constexpr ::std::uintptr_t kRva_ClearRedDotRoots = 0xEC69BF0u;
    static constexpr ::std::uintptr_t kRva_AddRedDotRoot = 0xEC69C80u;
    static constexpr ::std::uintptr_t kRva_SetupScrollRedDot = 0xEC69D70u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEC6A0D0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC6A240u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEC6A3A0u;
    static constexpr ::std::uintptr_t kRva_OnScrollRectValueChanged = 0xEC6A530u;
    static constexpr ::std::uintptr_t kRva_m_RefreshScrollRedDot = 0xEC6A040u;
    static constexpr ::std::uintptr_t kRva_m_RefreshUIDatas = 0xEC69E00u;
    static constexpr ::std::uintptr_t kRva_m_RefreshRedDotChildCountList = 0xEC6A9B0u;
    static constexpr ::std::uintptr_t kRva_m_CheckAndRefreshUIDatas = 0xEC6A400u;
    static constexpr ::std::uintptr_t kRva_m_CheckScrollRedDot = 0xEC6A580u;
    static constexpr ::std::uintptr_t kRva_m_IsShowingRedDot = 0xEC6AB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoScrollRedDot_TypeDefinitionIndex = 75896u;
#pragma pack(push, 1)
class MonoScrollRedDot : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* m_TopOrLeftTransform; // 0x18
    ::UnityEngine::Transform* m_BottomOrRightTransform; // 0x20
    ::System::Single m_Offset; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppList<::UnityEngine::RectTransform*>* m_RedDotRootList; // 0x30
    ::Il2CppList<::UnityEngine::Transform*>* m_RedDotChildList; // 0x38
    ::Il2CppList<::System::Int32>* m_RedDotChildCountList; // 0x40
    ::UnityEngine::UI::ScrollRect* m_ScrollRect; // 0x48
    ::Il2CppArray<::UnityEngine::Vector3>* tempPoints; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC6AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCROLLREDDOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCROLLREDDOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearRedDotRoots = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearRedDotRoots { static constexpr ::std::uintptr_t rva = 0xEC69BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRedDotRoots"; using Fn = Fn_ClearRedDotRoots; };
    ::System::Void ClearRedDotRoots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCROLLREDDOT_CLEARREDDOTROOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCROLLREDDOT_CLEARREDDOTROOTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddRedDotRoot = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_AddRedDotRoot { static constexpr ::std::uintptr_t rva = 0xEC69C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRedDotRoot"; using Fn = Fn_AddRedDotRoot; };
    ::System::Void AddRedDotRoot(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCROLLREDDOT_ADDREDDOTROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCROLLREDDOT_ADDREDDOTROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupScrollRedDot = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetupScrollRedDot { static constexpr ::std::uintptr_t rva = 0xEC69D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupScrollRedDot"; using Fn = Fn_SetupScrollRedDot; };
    ::System::Void SetupScrollRedDot(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCROLLREDDOT_SETUPSCROLLREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCROLLREDDOT_SETUPSCROLLREDDOT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEC6A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCROLLREDDOT_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCROLLREDDOT_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC6A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCROLLREDDOT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCROLLREDDOT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEC6A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCROLLREDDOT_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCROLLREDDOT_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnScrollRectValueChanged = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_OnScrollRectValueChanged { static constexpr ::std::uintptr_t rva = 0xEC6A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnScrollRectValueChanged"; using Fn = Fn_OnScrollRectValueChanged; };
    ::System::Void OnScrollRectValueChanged(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCROLLREDDOT_ONSCROLLRECTVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCROLLREDDOT_ONSCROLLRECTVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshScrollRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshScrollRedDot { static constexpr ::std::uintptr_t rva = 0xEC6A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshScrollRedDot"; using Fn = Fn_m_RefreshScrollRedDot; };
    ::System::Void m_RefreshScrollRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCROLLREDDOT_REFRESHSCROLLREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCROLLREDDOT_REFRESHSCROLLREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshUIDatas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshUIDatas { static constexpr ::std::uintptr_t rva = 0xEC69E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshUIDatas"; using Fn = Fn_m_RefreshUIDatas; };
    ::System::Void m_RefreshUIDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCROLLREDDOT_REFRESHUIDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCROLLREDDOT_REFRESHUIDATAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshRedDotChildCountList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshRedDotChildCountList { static constexpr ::std::uintptr_t rva = 0xEC6A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshRedDotChildCountList"; using Fn = Fn_m_RefreshRedDotChildCountList; };
    ::System::Void m_RefreshRedDotChildCountList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCROLLREDDOT_REFRESHREDDOTCHILDCOUNTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCROLLREDDOT_REFRESHREDDOTCHILDCOUNTLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckAndRefreshUIDatas = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckAndRefreshUIDatas { static constexpr ::std::uintptr_t rva = 0xEC6A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckAndRefreshUIDatas"; using Fn = Fn_m_CheckAndRefreshUIDatas; };
    ::System::Boolean m_CheckAndRefreshUIDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCROLLREDDOT_CHECKANDREFRESHUIDATAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCROLLREDDOT_CHECKANDREFRESHUIDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckScrollRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckScrollRedDot { static constexpr ::std::uintptr_t rva = 0xEC6A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckScrollRedDot"; using Fn = Fn_m_CheckScrollRedDot; };
    ::System::Void m_CheckScrollRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCROLLREDDOT_CHECKSCROLLREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCROLLREDDOT_CHECKSCROLLREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsShowingRedDot = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_IsShowingRedDot { static constexpr ::std::uintptr_t rva = 0xEC6AB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsShowingRedDot"; using Fn = Fn_m_IsShowingRedDot; };
    ::System::Boolean m_IsShowingRedDot(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSCROLLREDDOT_ISSHOWINGREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSCROLLREDDOT_ISSHOWINGREDDOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoScrollRedDot) == 0x58, "MonoScrollRedDot size mismatch");
static_assert(offsetof(MonoScrollRedDot, m_TopOrLeftTransform) == 0x18, "MonoScrollRedDot.m_TopOrLeftTransform offset mismatch");
static_assert(offsetof(MonoScrollRedDot, m_BottomOrRightTransform) == 0x20, "MonoScrollRedDot.m_BottomOrRightTransform offset mismatch");
static_assert(offsetof(MonoScrollRedDot, m_Offset) == 0x28, "MonoScrollRedDot.m_Offset offset mismatch");
static_assert(offsetof(MonoScrollRedDot, m_RedDotRootList) == 0x30, "MonoScrollRedDot.m_RedDotRootList offset mismatch");
static_assert(offsetof(MonoScrollRedDot, m_RedDotChildList) == 0x38, "MonoScrollRedDot.m_RedDotChildList offset mismatch");
static_assert(offsetof(MonoScrollRedDot, m_RedDotChildCountList) == 0x40, "MonoScrollRedDot.m_RedDotChildCountList offset mismatch");
static_assert(offsetof(MonoScrollRedDot, m_ScrollRect) == 0x48, "MonoScrollRedDot.m_ScrollRect offset mismatch");
static_assert(offsetof(MonoScrollRedDot, tempPoints) == 0x50, "MonoScrollRedDot.tempPoints offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
