#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC5EC30)
#define RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_ONALLOC_OFFSET UNITYSDK_OFFSET(0xEC5E4F0)
#define RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_ONRELEASE_OFFSET UNITYSDK_OFFSET(0xEC5E640)
#define RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_TICK_OFFSET UNITYSDK_OFFSET(0xEC5E840)
#define RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC5EA00)
#define RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_GET_ISRELEASED_OFFSET UNITYSDK_OFFSET(0xEC5EBF0)
#define RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_SET_ISRELEASED_OFFSET UNITYSDK_OFFSET(0xEC5EC00)
#define RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_GET_ISDESTROYIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xEC5EC10)
#define RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_SET_ISDESTROYIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xEC5EC20)

namespace RPG::Client {
namespace offsets {
struct MonoPlayerAttachmentController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62580u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsReleased_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsDestroyImmediately_k_u_BackingField = 0x19u;
    static constexpr ::std::size_t kField_EMGKKIEGABK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC5EC30u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0xEC5E4F0u;
    static constexpr ::std::uintptr_t kRva_OnRelease = 0xEC5E640u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEC5E840u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC5EA00u;
    static constexpr ::std::uintptr_t kRva_get_IsReleased = 0xEC5EBF0u;
    static constexpr ::std::uintptr_t kRva_set_IsReleased = 0xEC5EC00u;
    static constexpr ::std::uintptr_t kRva_get_IsDestroyImmediately = 0xEC5EC10u;
    static constexpr ::std::uintptr_t kRva_set_IsDestroyImmediately = 0xEC5EC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoPlayerAttachmentController_TypeDefinitionIndex = 62580u;
#pragma pack(push, 1)
class MonoPlayerAttachmentController : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::RPG::Client::MonoPlayerAttachmentController__u_u_c;
    ::System::Boolean m_IsReleased_k_u_BackingField; // 0x18
    ::System::Boolean m_IsDestroyImmediately_k_u_BackingField; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::Il2CppArray<::CMIGMEGEAEI*>* EMGKKIEGABK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC5EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0xEC5E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRelease = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRelease { static constexpr ::std::uintptr_t rva = 0xEC5E640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRelease"; using Fn = Fn_OnRelease; };
    ::System::Void OnRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_ONRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_ONRELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEC5E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC5EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReleased = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReleased { static constexpr ::std::uintptr_t rva = 0xEC5EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReleased"; using Fn = Fn_get_IsReleased; };
    ::System::Boolean get_IsReleased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_GET_ISRELEASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_GET_ISRELEASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsReleased = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsReleased { static constexpr ::std::uintptr_t rva = 0xEC5EC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsReleased"; using Fn = Fn_set_IsReleased; };
    ::System::Void set_IsReleased(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_SET_ISRELEASED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_SET_ISRELEASED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDestroyImmediately = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDestroyImmediately { static constexpr ::std::uintptr_t rva = 0xEC5EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDestroyImmediately"; using Fn = Fn_get_IsDestroyImmediately; };
    ::System::Boolean get_IsDestroyImmediately(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_GET_ISDESTROYIMMEDIATELY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_GET_ISDESTROYIMMEDIATELY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDestroyImmediately = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDestroyImmediately { static constexpr ::std::uintptr_t rva = 0xEC5EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDestroyImmediately"; using Fn = Fn_set_IsDestroyImmediately; };
    ::System::Void set_IsDestroyImmediately(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_SET_ISDESTROYIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPLAYERATTACHMENTCONTROLLER_SET_ISDESTROYIMMEDIATELY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoPlayerAttachmentController) == 0x28, "MonoPlayerAttachmentController size mismatch");
static_assert(offsetof(MonoPlayerAttachmentController, m_IsReleased_k_u_BackingField) == 0x18, "MonoPlayerAttachmentController.m_IsReleased_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoPlayerAttachmentController, m_IsDestroyImmediately_k_u_BackingField) == 0x19, "MonoPlayerAttachmentController.m_IsDestroyImmediately_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoPlayerAttachmentController, EMGKKIEGABK) == 0x20, "MonoPlayerAttachmentController.EMGKKIEGABK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
