#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DEFORMATIONCASTERCLEANUPMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xDEA4650)
#define RPG_CLIENT_DEFORMATIONCASTERCLEANUPMONOPLUGIN_SETCASTER_OFFSET UNITYSDK_OFFSET(0xDEA4590)
#define RPG_CLIENT_DEFORMATIONCASTERCLEANUPMONOPLUGIN_MARKREGISTERED_OFFSET UNITYSDK_OFFSET(0xDEA45F0)
#define RPG_CLIENT_DEFORMATIONCASTERCLEANUPMONOPLUGIN_CLEANUPREGISTEREDCASTER_OFFSET UNITYSDK_OFFSET(0xDEA44C0)

namespace RPG::Client {
namespace offsets {
struct DeformationCasterCleanupMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73446u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RegisteredRenderer = 0x30u;
    static constexpr ::std::size_t kField_RegisteredInstanceId = 0x38u;
    static constexpr ::std::size_t kField_IsRegistered = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEA4650u;
    static constexpr ::std::uintptr_t kRva_SetCaster = 0xDEA4590u;
    static constexpr ::std::uintptr_t kRva_MarkRegistered = 0xDEA45F0u;
    static constexpr ::std::uintptr_t kRva_CleanupRegisteredCaster = 0xDEA44C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeformationCasterCleanupMonoPlugin_TypeDefinitionIndex = 73446u;
#pragma pack(push, 1)
class DeformationCasterCleanupMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Renderer* RegisteredRenderer; // 0x30
    ::System::Int32 RegisteredInstanceId; // 0x38
    ::System::Boolean IsRegistered; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEA4650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFORMATIONCASTERCLEANUPMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFORMATIONCASTERCLEANUPMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCaster = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCaster { static constexpr ::std::uintptr_t rva = 0xDEA4590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCaster"; using Fn = Fn_SetCaster; };
    ::System::Void SetCaster(::UnityEngine::Renderer* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFORMATIONCASTERCLEANUPMONOPLUGIN_SETCASTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFORMATIONCASTERCLEANUPMONOPLUGIN_SETCASTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MarkRegistered = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkRegistered { static constexpr ::std::uintptr_t rva = 0xDEA45F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkRegistered"; using Fn = Fn_MarkRegistered; };
    ::System::Void MarkRegistered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFORMATIONCASTERCLEANUPMONOPLUGIN_MARKREGISTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFORMATIONCASTERCLEANUPMONOPLUGIN_MARKREGISTERED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CleanupRegisteredCaster = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CleanupRegisteredCaster { static constexpr ::std::uintptr_t rva = 0xDEA44C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CleanupRegisteredCaster"; using Fn = Fn_CleanupRegisteredCaster; };
    ::System::Void CleanupRegisteredCaster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFORMATIONCASTERCLEANUPMONOPLUGIN_CLEANUPREGISTEREDCASTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFORMATIONCASTERCLEANUPMONOPLUGIN_CLEANUPREGISTEREDCASTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeformationCasterCleanupMonoPlugin) == 0x40, "DeformationCasterCleanupMonoPlugin size mismatch");
static_assert(offsetof(DeformationCasterCleanupMonoPlugin, RegisteredRenderer) == 0x30, "DeformationCasterCleanupMonoPlugin.RegisteredRenderer offset mismatch");
static_assert(offsetof(DeformationCasterCleanupMonoPlugin, RegisteredInstanceId) == 0x38, "DeformationCasterCleanupMonoPlugin.RegisteredInstanceId offset mismatch");
static_assert(offsetof(DeformationCasterCleanupMonoPlugin, IsRegistered) == 0x3C, "DeformationCasterCleanupMonoPlugin.IsRegistered offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
