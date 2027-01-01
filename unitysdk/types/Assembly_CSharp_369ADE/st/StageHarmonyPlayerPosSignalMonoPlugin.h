#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageHarmonyPlayerPosSignalMonoPlugin__Playe.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageHarmonyPlayerPosSignalMonoPlugin__Regis.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageHarmonyPlayerPosSignalMonoPlugin__Signa.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IDOHKCEJPJP.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_STAGEHARMONYPLAYERPOSSIGNALMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF5329F0)
#define RPG_CLIENT_STAGEHARMONYPLAYERPOSSIGNALMONOPLUGIN_LOAD_OFFSET UNITYSDK_OFFSET(0xF5321E0)
#define RPG_CLIENT_STAGEHARMONYPLAYERPOSSIGNALMONOPLUGIN_UNLOAD_OFFSET UNITYSDK_OFFSET(0xF532400)
#define RPG_CLIENT_STAGEHARMONYPLAYERPOSSIGNALMONOPLUGIN_DUMP_OFFSET UNITYSDK_OFFSET(0xF532450)

namespace RPG::Client {
namespace offsets {
struct StageHarmonyPlayerPosSignalMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74158u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RegisterType = 0x30u;
    static constexpr ::std::size_t kField_playerType = 0x34u;
    static constexpr ::std::size_t kField_TargetPos = 0x38u;
    static constexpr ::std::size_t kField_signalType = 0x44u;
    static constexpr ::std::size_t kField_UseLocalSpaceVolume = 0x48u;
    static constexpr ::std::size_t kField_Range = 0x4Cu;
    static constexpr ::std::size_t kField_Channle = 0x50u;
    static constexpr ::std::size_t kField_EditorTestHandle = 0x58u;
    static constexpr ::std::size_t kField_ChannleNameInvalid = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5329F0u;
    static constexpr ::std::uintptr_t kRva_Load = 0xF5321E0u;
    static constexpr int kSlot_Load = 13;
    static constexpr ::std::uintptr_t kRva_UnLoad = 0xF532400u;
    static constexpr int kSlot_UnLoad = 14;
    static constexpr ::std::uintptr_t kRva_Dump = 0xF532450u;
    static constexpr int kSlot_Dump = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyPlayerPosSignalMonoPlugin_TypeDefinitionIndex = 74158u;
#pragma pack(push, 1)
class StageHarmonyPlayerPosSignalMonoPlugin : public ::Il2CppObject {
public:
    using PlayerType = ::RPG::Client::StageHarmonyPlayerPosSignalMonoPlugin__PlayerType;
    using SignalType = ::RPG::Client::StageHarmonyPlayerPosSignalMonoPlugin__SignalType;
    using RegisterMode = ::RPG::Client::StageHarmonyPlayerPosSignalMonoPlugin__RegisterMode;
    ::std::uint8_t _pad_0x10[0x20];
    ::RPG::Client::StageHarmonyPlayerPosSignalMonoPlugin__RegisterMode RegisterType; // 0x30
    ::RPG::Client::StageHarmonyPlayerPosSignalMonoPlugin__PlayerType playerType; // 0x34
    ::UnityEngine::Vector3 TargetPos; // 0x38
    ::RPG::Client::StageHarmonyPlayerPosSignalMonoPlugin__SignalType signalType; // 0x44
    ::System::Boolean UseLocalSpaceVolume; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single Range; // 0x4C
    ::System::String* Channle; // 0x50
    ::UnityEngine::Transform* EditorTestHandle; // 0x58
    ::System::Boolean ChannleNameInvalid; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5329F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYPLAYERPOSSIGNALMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYPLAYERPOSSIGNALMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0xF5321E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::IDOHKCEJPJP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYPLAYERPOSSIGNALMONOPLUGIN_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYPLAYERPOSSIGNALMONOPLUGIN_LOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Load(::IDOHKCEJPJP a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_UnLoad = ::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*);
    struct Hook_UnLoad { static constexpr ::std::uintptr_t rva = 0xF532400u; static constexpr int slot = 14; static constexpr ::std::string_view name = "UnLoad"; using Fn = Fn_UnLoad; };
    ::System::Void UnLoad(::IDOHKCEJPJP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYPLAYERPOSSIGNALMONOPLUGIN_UNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYPLAYERPOSSIGNALMONOPLUGIN_UNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnLoad(::IDOHKCEJPJP a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_Dump = ::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*);
    struct Hook_Dump { static constexpr ::std::uintptr_t rva = 0xF532450u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Dump"; using Fn = Fn_Dump; };
    ::System::Void Dump(::IDOHKCEJPJP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYPLAYERPOSSIGNALMONOPLUGIN_DUMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYPLAYERPOSSIGNALMONOPLUGIN_DUMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dump(::IDOHKCEJPJP a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyPlayerPosSignalMonoPlugin) == 0x68, "StageHarmonyPlayerPosSignalMonoPlugin size mismatch");
static_assert(offsetof(StageHarmonyPlayerPosSignalMonoPlugin, RegisterType) == 0x30, "StageHarmonyPlayerPosSignalMonoPlugin.RegisterType offset mismatch");
static_assert(offsetof(StageHarmonyPlayerPosSignalMonoPlugin, playerType) == 0x34, "StageHarmonyPlayerPosSignalMonoPlugin.playerType offset mismatch");
static_assert(offsetof(StageHarmonyPlayerPosSignalMonoPlugin, TargetPos) == 0x38, "StageHarmonyPlayerPosSignalMonoPlugin.TargetPos offset mismatch");
static_assert(offsetof(StageHarmonyPlayerPosSignalMonoPlugin, signalType) == 0x44, "StageHarmonyPlayerPosSignalMonoPlugin.signalType offset mismatch");
static_assert(offsetof(StageHarmonyPlayerPosSignalMonoPlugin, UseLocalSpaceVolume) == 0x48, "StageHarmonyPlayerPosSignalMonoPlugin.UseLocalSpaceVolume offset mismatch");
static_assert(offsetof(StageHarmonyPlayerPosSignalMonoPlugin, Range) == 0x4C, "StageHarmonyPlayerPosSignalMonoPlugin.Range offset mismatch");
static_assert(offsetof(StageHarmonyPlayerPosSignalMonoPlugin, Channle) == 0x50, "StageHarmonyPlayerPosSignalMonoPlugin.Channle offset mismatch");
static_assert(offsetof(StageHarmonyPlayerPosSignalMonoPlugin, EditorTestHandle) == 0x58, "StageHarmonyPlayerPosSignalMonoPlugin.EditorTestHandle offset mismatch");
static_assert(offsetof(StageHarmonyPlayerPosSignalMonoPlugin, ChannleNameInvalid) == 0x60, "StageHarmonyPlayerPosSignalMonoPlugin.ChannleNameInvalid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
