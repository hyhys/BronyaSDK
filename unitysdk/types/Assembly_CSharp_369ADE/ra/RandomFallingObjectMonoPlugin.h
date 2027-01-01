#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RANDOMFALLINGOBJECTMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF26E890)
#define RPG_CLIENT_RANDOMFALLINGOBJECTMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xF26E840)

namespace RPG::Client {
namespace offsets {
struct RandomFallingObjectMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74133u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EmissionInterval = 0x30u;
    static constexpr ::std::size_t kField_TimeScale = 0x34u;
    static constexpr ::std::size_t kField_PreWarm = 0x38u;
    static constexpr ::std::size_t kField_FallingObjectTemplates = 0x40u;
    static constexpr ::std::size_t kField_SplashPlayTime = 0x48u;
    static constexpr ::std::size_t kField_SplashEffect = 0x50u;
    static constexpr ::std::size_t kField_IfPlayAudio = 0x58u;
    static constexpr ::std::size_t kField_PlayEventNames = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF26E890u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xF26E840u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RandomFallingObjectMonoPlugin_TypeDefinitionIndex = 74133u;
#pragma pack(push, 1)
class RandomFallingObjectMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Single EmissionInterval; // 0x30
    ::System::Single TimeScale; // 0x34
    ::System::Single PreWarm; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppList<::RPG::Client::FallingObjectTemplate*>* FallingObjectTemplates; // 0x40
    ::System::Single SplashPlayTime; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::GameObject* SplashEffect; // 0x50
    ::System::Boolean IfPlayAudio; // 0x58
    ::std::uint8_t _pad_0x59[0x7];
    ::Il2CppArray<::RPG::Client::GeneralAudioItem*>* PlayEventNames; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF26E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMFALLINGOBJECTMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMFALLINGOBJECTMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xF26E840u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMFALLINGOBJECTMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMFALLINGOBJECTMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RandomFallingObjectMonoPlugin) == 0x68, "RandomFallingObjectMonoPlugin size mismatch");
static_assert(offsetof(RandomFallingObjectMonoPlugin, EmissionInterval) == 0x30, "RandomFallingObjectMonoPlugin.EmissionInterval offset mismatch");
static_assert(offsetof(RandomFallingObjectMonoPlugin, TimeScale) == 0x34, "RandomFallingObjectMonoPlugin.TimeScale offset mismatch");
static_assert(offsetof(RandomFallingObjectMonoPlugin, PreWarm) == 0x38, "RandomFallingObjectMonoPlugin.PreWarm offset mismatch");
static_assert(offsetof(RandomFallingObjectMonoPlugin, FallingObjectTemplates) == 0x40, "RandomFallingObjectMonoPlugin.FallingObjectTemplates offset mismatch");
static_assert(offsetof(RandomFallingObjectMonoPlugin, SplashPlayTime) == 0x48, "RandomFallingObjectMonoPlugin.SplashPlayTime offset mismatch");
static_assert(offsetof(RandomFallingObjectMonoPlugin, SplashEffect) == 0x50, "RandomFallingObjectMonoPlugin.SplashEffect offset mismatch");
static_assert(offsetof(RandomFallingObjectMonoPlugin, IfPlayAudio) == 0x58, "RandomFallingObjectMonoPlugin.IfPlayAudio offset mismatch");
static_assert(offsetof(RandomFallingObjectMonoPlugin, PlayEventNames) == 0x60, "RandomFallingObjectMonoPlugin.PlayEventNames offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
