#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define RPG_CLIENT_PAMCHATAVATARGROWTHUPLOADSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xEE79230)
#define RPG_CLIENT_PAMCHATAVATARGROWTHUPLOADSERVICE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xEE78D20)
#define RPG_CLIENT_PAMCHATAVATARGROWTHUPLOADSERVICE_START_OFFSET UNITYSDK_OFFSET(0xEE78DD0)
#define RPG_CLIENT_PAMCHATAVATARGROWTHUPLOADSERVICE_STOP_OFFSET UNITYSDK_OFFSET(0xEE78E70)
#define RPG_CLIENT_PAMCHATAVATARGROWTHUPLOADSERVICE_ONAVATARSYNC_OFFSET UNITYSDK_OFFSET(0xEE78F10)
#define RPG_CLIENT_PAMCHATAVATARGROWTHUPLOADSERVICE_UPLOADAVATARGROWTH_OFFSET UNITYSDK_OFFSET(0xEE78F60)
#define RPG_CLIENT_PAMCHATAVATARGROWTHUPLOADSERVICE_DOUPLOADAVATARGROWTH_OFFSET UNITYSDK_OFFSET(0xEE78FC0)

namespace RPG::Client {
namespace offsets {
struct PamChatAvatarGrowthUploadService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65895u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarGrowthDirty = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE79230u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xEE78D20u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEE78DD0u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_Stop = 0xEE78E70u;
    static constexpr int kSlot_Stop = 6;
    static constexpr ::std::uintptr_t kRva_m_OnAvatarSync = 0xEE78F10u;
    static constexpr ::std::uintptr_t kRva_UploadAvatarGrowth = 0xEE78F60u;
    static constexpr ::std::uintptr_t kRva_m_DoUploadAvatarGrowth = 0xEE78FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PamChatAvatarGrowthUploadService_TypeDefinitionIndex = 65895u;
#pragma pack(push, 1)
class PamChatAvatarGrowthUploadService : public ::BHPMNMMGLHI {
public:
    ::System::Boolean m_AvatarGrowthDirty; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE79230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATAVATARGROWTHUPLOADSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATAVATARGROWTHUPLOADSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::PamChatAvatarGrowthUploadService* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xEE78D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::PamChatAvatarGrowthUploadService* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATAVATARGROWTHUPLOADSERVICE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PamChatAvatarGrowthUploadService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATAVATARGROWTHUPLOADSERVICE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEE78DD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATAVATARGROWTHUPLOADSERVICE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATAVATARGROWTHUPLOADSERVICE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xEE78E70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATAVATARGROWTHUPLOADSERVICE_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATAVATARGROWTHUPLOADSERVICE_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnAvatarSync = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAvatarSync { static constexpr ::std::uintptr_t rva = 0xEE78F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAvatarSync"; using Fn = Fn_m_OnAvatarSync; };
    ::System::Void m_OnAvatarSync(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATAVATARGROWTHUPLOADSERVICE_ONAVATARSYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATAVATARGROWTHUPLOADSERVICE_ONAVATARSYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UploadAvatarGrowth = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UploadAvatarGrowth { static constexpr ::std::uintptr_t rva = 0xEE78F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadAvatarGrowth"; using Fn = Fn_UploadAvatarGrowth; };
    ::System::Void UploadAvatarGrowth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATAVATARGROWTHUPLOADSERVICE_UPLOADAVATARGROWTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATAVATARGROWTHUPLOADSERVICE_UPLOADAVATARGROWTH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoUploadAvatarGrowth = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoUploadAvatarGrowth { static constexpr ::std::uintptr_t rva = 0xEE78FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoUploadAvatarGrowth"; using Fn = Fn_m_DoUploadAvatarGrowth; };
    ::System::Void m_DoUploadAvatarGrowth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATAVATARGROWTHUPLOADSERVICE_DOUPLOADAVATARGROWTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATAVATARGROWTHUPLOADSERVICE_DOUPLOADAVATARGROWTH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PamChatAvatarGrowthUploadService) == 0x28, "PamChatAvatarGrowthUploadService size mismatch");
static_assert(offsetof(PamChatAvatarGrowthUploadService, m_AvatarGrowthDirty) == 0x20, "PamChatAvatarGrowthUploadService.m_AvatarGrowthDirty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
