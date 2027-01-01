#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINTIMEREWIND_CTOR_OFFSET UNITYSDK_OFFSET(0xEC150A0)
#define RPG_CLIENT_MONOEFFECTPLUGINTIMEREWIND_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC149E0)
#define RPG_CLIENT_MONOEFFECTPLUGINTIMEREWIND_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC14B80)
#define RPG_CLIENT_MONOEFFECTPLUGINTIMEREWIND_PLAYFADEOUT_OFFSET UNITYSDK_OFFSET(0xEC14BD0)
#define RPG_CLIENT_MONOEFFECTPLUGINTIMEREWIND_PLAYFADEIN_OFFSET UNITYSDK_OFFSET(0xEC14D50)
#define RPG_CLIENT_MONOEFFECTPLUGINTIMEREWIND_PAUSE_OFFSET UNITYSDK_OFFSET(0xEC14ED0)
#define RPG_CLIENT_MONOEFFECTPLUGINTIMEREWIND_RESUMEPAUSE_OFFSET UNITYSDK_OFFSET(0xEC14F60)
#define RPG_CLIENT_MONOEFFECTPLUGINTIMEREWIND_SETFORWARDANIMANDBACKWARDANIM_OFFSET UNITYSDK_OFFSET(0xEC14FF0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginTimeRewind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73305u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ForwardAnim = 0x28u;
    static constexpr ::std::size_t kField_BackwardAnim = 0x30u;
    static constexpr ::std::size_t kField_FACELOJLBDE = 0x38u;
    static constexpr ::std::size_t kField_JLPFJOKDPHI = 0x3Cu;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x40u;
    static constexpr ::std::size_t kField_KNIHNIKNFNP = 0x48u;
    static constexpr ::std::size_t kField_NNENJBKMKJL = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC150A0u;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC149E0u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC14B80u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_PlayFadeOut = 0xEC14BD0u;
    static constexpr ::std::uintptr_t kRva_PlayFadeIn = 0xEC14D50u;
    static constexpr ::std::uintptr_t kRva_Pause = 0xEC14ED0u;
    static constexpr ::std::uintptr_t kRva_ResumePause = 0xEC14F60u;
    static constexpr ::std::uintptr_t kRva_SetForwardAnimAndBackwardAnim = 0xEC14FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginTimeRewind_TypeDefinitionIndex = 73305u;
#pragma pack(push, 1)
class MonoEffectPluginTimeRewind : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::System::String* ForwardAnim; // 0x28
    ::System::String* BackwardAnim; // 0x30
    ::System::Int32 FACELOJLBDE; // 0x38
    ::System::Int32 JLPFJOKDPHI; // 0x3C
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x40
    ::Il2CppArray<::UnityEngine::ParticleSystem*>* KNIHNIKNFNP; // 0x48
    ::System::Boolean NNENJBKMKJL; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC150A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTIMEREWIND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTIMEREWIND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC149E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTIMEREWIND_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTIMEREWIND_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC14B80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTIMEREWIND_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTIMEREWIND_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_PlayFadeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayFadeOut { static constexpr ::std::uintptr_t rva = 0xEC14BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFadeOut"; using Fn = Fn_PlayFadeOut; };
    ::System::Void PlayFadeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTIMEREWIND_PLAYFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTIMEREWIND_PLAYFADEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayFadeIn { static constexpr ::std::uintptr_t rva = 0xEC14D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFadeIn"; using Fn = Fn_PlayFadeIn; };
    ::System::Void PlayFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTIMEREWIND_PLAYFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTIMEREWIND_PLAYFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0xEC14ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Void Pause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTIMEREWIND_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTIMEREWIND_PAUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResumePause = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResumePause { static constexpr ::std::uintptr_t rva = 0xEC14F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumePause"; using Fn = Fn_ResumePause; };
    ::System::Void ResumePause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTIMEREWIND_RESUMEPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTIMEREWIND_RESUMEPAUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetForwardAnimAndBackwardAnim = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetForwardAnimAndBackwardAnim { static constexpr ::std::uintptr_t rva = 0xEC14FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetForwardAnimAndBackwardAnim"; using Fn = Fn_SetForwardAnimAndBackwardAnim; };
    ::System::Void SetForwardAnimAndBackwardAnim(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTIMEREWIND_SETFORWARDANIMANDBACKWARDANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTIMEREWIND_SETFORWARDANIMANDBACKWARDANIM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginTimeRewind) == 0x58, "MonoEffectPluginTimeRewind size mismatch");
static_assert(offsetof(MonoEffectPluginTimeRewind, ForwardAnim) == 0x28, "MonoEffectPluginTimeRewind.ForwardAnim offset mismatch");
static_assert(offsetof(MonoEffectPluginTimeRewind, BackwardAnim) == 0x30, "MonoEffectPluginTimeRewind.BackwardAnim offset mismatch");
static_assert(offsetof(MonoEffectPluginTimeRewind, FACELOJLBDE) == 0x38, "MonoEffectPluginTimeRewind.FACELOJLBDE offset mismatch");
static_assert(offsetof(MonoEffectPluginTimeRewind, JLPFJOKDPHI) == 0x3C, "MonoEffectPluginTimeRewind.JLPFJOKDPHI offset mismatch");
static_assert(offsetof(MonoEffectPluginTimeRewind, APPGGMLEPLN) == 0x40, "MonoEffectPluginTimeRewind.APPGGMLEPLN offset mismatch");
static_assert(offsetof(MonoEffectPluginTimeRewind, KNIHNIKNFNP) == 0x48, "MonoEffectPluginTimeRewind.KNIHNIKNFNP offset mismatch");
static_assert(offsetof(MonoEffectPluginTimeRewind, NNENJBKMKJL) == 0x50, "MonoEffectPluginTimeRewind.NNENJBKMKJL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
