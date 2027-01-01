#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ah/AHHNGJGLOKA.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLFCEMNDFDM.h"

#define RPG_CLIENT_AVATARPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xD95B9D0)
#define RPG_CLIENT_AVATARPROXY_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xD95B720)
#define RPG_CLIENT_AVATARPROXY_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xD95B8A0)
#define RPG_CLIENT_AVATARPROXY_SETSOURCE_OFFSET UNITYSDK_OFFSET(0xD95BA30)
#define RPG_CLIENT_AVATARPROXY_EXPORTPROFILE_OFFSET UNITYSDK_OFFSET(0xD95BAC0)
#define RPG_CLIENT_AVATARPROXY_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD95BC00)

namespace RPG::Client {
namespace offsets {
struct AvatarProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65334u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Source = 0x10u;
    static constexpr ::std::size_t kField_m_InstanceIdentifier = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD95B9D0u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xD95B720u;
    static constexpr int kSlot_get_Identifier = 4;
    static constexpr ::std::uintptr_t kRva_get_Version = 0xD95B8A0u;
    static constexpr int kSlot_get_Version = 5;
    static constexpr ::std::uintptr_t kRva_SetSource = 0xD95BA30u;
    static constexpr ::std::uintptr_t kRva_ExportProfile = 0xD95BAC0u;
    static constexpr int kSlot_ExportProfile = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD95BC00u;
    static constexpr int kSlot_Dispose = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarProxy_TypeDefinitionIndex = 65334u;
#pragma pack(push, 1)
class AvatarProxy : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* m_Source; // 0x10
    ::MLFCEMNDFDM m_InstanceIdentifier; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MLFCEMNDFDM*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD95B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MLFCEMNDFDM* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLFCEMNDFDM*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPROXY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Identifier = ::AHHNGJGLOKA (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xD95B720u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::AHHNGJGLOKA get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPROXY_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AHHNGJGLOKA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPROXY_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AHHNGJGLOKA CallVirtual_get_Identifier() {
        return ::unitysdk::invoke_virtual<::AHHNGJGLOKA>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Version = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0xD95B8A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::UInt32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPROXY_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPROXY_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Version() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SetSource = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_SetSource { static constexpr ::std::uintptr_t rva = 0xD95BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSource"; using Fn = Fn_SetSource; };
    ::System::Void SetSource(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPROXY_SETSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPROXY_SETSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExportProfile = ::System::Void (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*);
    struct Hook_ExportProfile { static constexpr ::std::uintptr_t rva = 0xD95BAC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ExportProfile"; using Fn = Fn_ExportProfile; };
    ::System::Void ExportProfile(::GIDHOABFFFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPROXY_EXPORTPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPROXY_EXPORTPROFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ExportProfile(::GIDHOABFFFP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD95BC00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPROXY_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPROXY_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarProxy) == 0x28, "AvatarProxy size mismatch");
static_assert(offsetof(AvatarProxy, m_Source) == 0x10, "AvatarProxy.m_Source offset mismatch");
static_assert(offsetof(AvatarProxy, m_InstanceIdentifier) == 0x18, "AvatarProxy.m_InstanceIdentifier offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
