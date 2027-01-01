#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityHipplenBubbleType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD6251C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SETFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xD6251E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SETFINISH_OFFSET UNITYSDK_OFFSET(0xD625230)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GETATTACHSCREENPOSITION_OFFSET UNITYSDK_OFFSET(0xD6252A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xD625370)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xD625380)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_FOLLOWROOT_OFFSET UNITYSDK_OFFSET(0xD625390)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_FOLLOWROOT_OFFSET UNITYSDK_OFFSET(0xD6253A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_LIFEDURATION_OFFSET UNITYSDK_OFFSET(0xD6253B0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_LIFEDURATION_OFFSET UNITYSDK_OFFSET(0xD6253C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xD6253D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_OFFSET_OFFSET UNITYSDK_OFFSET(0xD6253F0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_ISINVERSE_OFFSET UNITYSDK_OFFSET(0xD625400)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_ISINVERSE_OFFSET UNITYSDK_OFFSET(0xD625410)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_USEUPARROW_OFFSET UNITYSDK_OFFSET(0xD625420)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_USEUPARROW_OFFSET UNITYSDK_OFFSET(0xD625430)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_BUBBLETYPE_OFFSET UNITYSDK_OFFSET(0xD625440)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_BUBBLETYPE_OFFSET UNITYSDK_OFFSET(0xD625450)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_PARAM_OFFSET UNITYSDK_OFFSET(0xD625460)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_PARAM_OFFSET UNITYSDK_OFFSET(0xD625470)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_FORCEARROWCENTER_OFFSET UNITYSDK_OFFSET(0xD625480)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_FORCEARROWCENTER_OFFSET UNITYSDK_OFFSET(0xD625490)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenBubbleInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79037u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnFinish = 0x10u;
    static constexpr ::std::size_t kField_m_FollowRoot_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Param_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LifeDuration_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_UseUpArrow_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsInverse_k_u_BackingField = 0x2Du;
    static constexpr ::std::size_t kField_m_ForceArrowCenter_k_u_BackingField = 0x2Eu;
    static constexpr ::std::size_t kField_m_BubbleType_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Offset_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Content_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6251C0u;
    static constexpr ::std::uintptr_t kRva_SetFinishCallback = 0xD6251E0u;
    static constexpr ::std::uintptr_t kRva_SetFinish = 0xD625230u;
    static constexpr ::std::uintptr_t kRva_GetAttachScreenPosition = 0xD6252A0u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xD625370u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xD625380u;
    static constexpr ::std::uintptr_t kRva_get_FollowRoot = 0xD625390u;
    static constexpr ::std::uintptr_t kRva_set_FollowRoot = 0xD6253A0u;
    static constexpr ::std::uintptr_t kRva_get_LifeDuration = 0xD6253B0u;
    static constexpr ::std::uintptr_t kRva_set_LifeDuration = 0xD6253C0u;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0xD6253D0u;
    static constexpr ::std::uintptr_t kRva_set_Offset = 0xD6253F0u;
    static constexpr ::std::uintptr_t kRva_get_IsInverse = 0xD625400u;
    static constexpr ::std::uintptr_t kRva_set_IsInverse = 0xD625410u;
    static constexpr ::std::uintptr_t kRva_get_UseUpArrow = 0xD625420u;
    static constexpr ::std::uintptr_t kRva_set_UseUpArrow = 0xD625430u;
    static constexpr ::std::uintptr_t kRva_get_BubbleType = 0xD625440u;
    static constexpr ::std::uintptr_t kRva_set_BubbleType = 0xD625450u;
    static constexpr ::std::uintptr_t kRva_get_Param = 0xD625460u;
    static constexpr ::std::uintptr_t kRva_set_Param = 0xD625470u;
    static constexpr ::std::uintptr_t kRva_get_ForceArrowCenter = 0xD625480u;
    static constexpr ::std::uintptr_t kRva_set_ForceArrowCenter = 0xD625490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenBubbleInfo_TypeDefinitionIndex = 79037u;
#pragma pack(push, 1)
class ActivityHipplenBubbleInfo : public ::Il2CppObject {
public:
    ::System::Action* m_OnFinish; // 0x10
    ::UnityEngine::Transform* m_FollowRoot_k_u_BackingField; // 0x18
    ::System::String* m_Param_k_u_BackingField; // 0x20
    ::System::Single m_LifeDuration_k_u_BackingField; // 0x28
    ::System::Boolean m_UseUpArrow_k_u_BackingField; // 0x2C
    ::System::Boolean m_IsInverse_k_u_BackingField; // 0x2D
    ::System::Boolean m_ForceArrowCenter_k_u_BackingField; // 0x2E
    ::std::uint8_t _pad_0x2F[0x1];
    ::RPG::Client::ActivityHipplen::ActivityHipplenBubbleType m_BubbleType_k_u_BackingField; // 0x30
    ::UnityEngine::Vector3 m_Offset_k_u_BackingField; // 0x34
    ::RPG::Client::TextID m_Content_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6251C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFinishCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetFinishCallback { static constexpr ::std::uintptr_t rva = 0xD6251E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinishCallback"; using Fn = Fn_SetFinishCallback; };
    ::System::Void SetFinishCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SETFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SETFINISHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetFinish { static constexpr ::std::uintptr_t rva = 0xD625230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinish"; using Fn = Fn_SetFinish; };
    ::System::Void SetFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SETFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SETFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAttachScreenPosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAttachScreenPosition { static constexpr ::std::uintptr_t rva = 0xD6252A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttachScreenPosition"; using Fn = Fn_GetAttachScreenPosition; };
    ::UnityEngine::Vector2 GetAttachScreenPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GETATTACHSCREENPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GETATTACHSCREENPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xD625370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::RPG::Client::TextID get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_CONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xD625380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FollowRoot = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FollowRoot { static constexpr ::std::uintptr_t rva = 0xD625390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FollowRoot"; using Fn = Fn_get_FollowRoot; };
    ::UnityEngine::Transform* get_FollowRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_FOLLOWROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_FOLLOWROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FollowRoot = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_FollowRoot { static constexpr ::std::uintptr_t rva = 0xD6253A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FollowRoot"; using Fn = Fn_set_FollowRoot; };
    ::System::Void set_FollowRoot(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_FOLLOWROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_FOLLOWROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LifeDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LifeDuration { static constexpr ::std::uintptr_t rva = 0xD6253B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LifeDuration"; using Fn = Fn_get_LifeDuration; };
    ::System::Single get_LifeDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_LIFEDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_LIFEDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LifeDuration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LifeDuration { static constexpr ::std::uintptr_t rva = 0xD6253C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LifeDuration"; using Fn = Fn_set_LifeDuration; };
    ::System::Void set_LifeDuration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_LIFEDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_LIFEDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Offset = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xD6253D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::UnityEngine::Vector3 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Offset = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Offset { static constexpr ::std::uintptr_t rva = 0xD6253F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Offset"; using Fn = Fn_set_Offset; };
    ::System::Void set_Offset(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_OFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_OFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInverse = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInverse { static constexpr ::std::uintptr_t rva = 0xD625400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInverse"; using Fn = Fn_get_IsInverse; };
    ::System::Boolean get_IsInverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_ISINVERSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_ISINVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInverse = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInverse { static constexpr ::std::uintptr_t rva = 0xD625410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInverse"; using Fn = Fn_set_IsInverse; };
    ::System::Void set_IsInverse(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_ISINVERSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_ISINVERSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseUpArrow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseUpArrow { static constexpr ::std::uintptr_t rva = 0xD625420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseUpArrow"; using Fn = Fn_get_UseUpArrow; };
    ::System::Boolean get_UseUpArrow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_USEUPARROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_USEUPARROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseUpArrow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseUpArrow { static constexpr ::std::uintptr_t rva = 0xD625430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseUpArrow"; using Fn = Fn_set_UseUpArrow; };
    ::System::Void set_UseUpArrow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_USEUPARROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_USEUPARROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BubbleType = ::RPG::Client::ActivityHipplen::ActivityHipplenBubbleType (*)(void*, const ::MethodInfo*);
    struct Hook_get_BubbleType { static constexpr ::std::uintptr_t rva = 0xD625440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BubbleType"; using Fn = Fn_get_BubbleType; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenBubbleType get_BubbleType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_BUBBLETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenBubbleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_BUBBLETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BubbleType = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenBubbleType, const ::MethodInfo*);
    struct Hook_set_BubbleType { static constexpr ::std::uintptr_t rva = 0xD625450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BubbleType"; using Fn = Fn_set_BubbleType; };
    ::System::Void set_BubbleType(::RPG::Client::ActivityHipplen::ActivityHipplenBubbleType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_BUBBLETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenBubbleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_BUBBLETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Param = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Param { static constexpr ::std::uintptr_t rva = 0xD625460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Param"; using Fn = Fn_get_Param; };
    ::System::String* get_Param(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_PARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_PARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Param = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Param { static constexpr ::std::uintptr_t rva = 0xD625470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Param"; using Fn = Fn_set_Param; };
    ::System::Void set_Param(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_PARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_PARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ForceArrowCenter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceArrowCenter { static constexpr ::std::uintptr_t rva = 0xD625480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForceArrowCenter"; using Fn = Fn_get_ForceArrowCenter; };
    ::System::Boolean get_ForceArrowCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_FORCEARROWCENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_GET_FORCEARROWCENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForceArrowCenter = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ForceArrowCenter { static constexpr ::std::uintptr_t rva = 0xD625490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForceArrowCenter"; using Fn = Fn_set_ForceArrowCenter; };
    ::System::Void set_ForceArrowCenter(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_FORCEARROWCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENBUBBLEINFO_SET_FORCEARROWCENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenBubbleInfo) == 0x50, "ActivityHipplenBubbleInfo size mismatch");
static_assert(offsetof(ActivityHipplenBubbleInfo, m_OnFinish) == 0x10, "ActivityHipplenBubbleInfo.m_OnFinish offset mismatch");
static_assert(offsetof(ActivityHipplenBubbleInfo, m_FollowRoot_k_u_BackingField) == 0x18, "ActivityHipplenBubbleInfo.m_FollowRoot_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenBubbleInfo, m_Param_k_u_BackingField) == 0x20, "ActivityHipplenBubbleInfo.m_Param_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenBubbleInfo, m_LifeDuration_k_u_BackingField) == 0x28, "ActivityHipplenBubbleInfo.m_LifeDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenBubbleInfo, m_UseUpArrow_k_u_BackingField) == 0x2C, "ActivityHipplenBubbleInfo.m_UseUpArrow_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenBubbleInfo, m_IsInverse_k_u_BackingField) == 0x2D, "ActivityHipplenBubbleInfo.m_IsInverse_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenBubbleInfo, m_ForceArrowCenter_k_u_BackingField) == 0x2E, "ActivityHipplenBubbleInfo.m_ForceArrowCenter_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenBubbleInfo, m_BubbleType_k_u_BackingField) == 0x30, "ActivityHipplenBubbleInfo.m_BubbleType_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenBubbleInfo, m_Offset_k_u_BackingField) == 0x34, "ActivityHipplenBubbleInfo.m_Offset_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenBubbleInfo, m_Content_k_u_BackingField) == 0x40, "ActivityHipplenBubbleInfo.m_Content_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
