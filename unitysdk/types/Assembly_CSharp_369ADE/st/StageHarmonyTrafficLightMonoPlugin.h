#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IDOHKCEJPJP.h"

#define RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF53F9D0)
#define RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_LOAD_OFFSET UNITYSDK_OFFSET(0xF53EED0)
#define RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_UNLOAD_OFFSET UNITYSDK_OFFSET(0xF53F3E0)
#define RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_DUMP_OFFSET UNITYSDK_OFFSET(0xF53F430)

namespace RPG::Client {
namespace offsets {
struct StageHarmonyTrafficLightMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74190u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ComponentID = 0x30u;
    static constexpr ::std::size_t kField_Channle = 0x38u;
    static constexpr ::std::size_t kField_Signal = 0x40u;
    static constexpr ::std::size_t kField_IntersectionPhases = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF53F9D0u;
    static constexpr ::std::uintptr_t kRva_Load = 0xF53EED0u;
    static constexpr int kSlot_Load = 13;
    static constexpr ::std::uintptr_t kRva_UnLoad = 0xF53F3E0u;
    static constexpr int kSlot_UnLoad = 14;
    static constexpr ::std::uintptr_t kRva_Dump = 0xF53F430u;
    static constexpr int kSlot_Dump = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyTrafficLightMonoPlugin_TypeDefinitionIndex = 74190u;
#pragma pack(push, 1)
class StageHarmonyTrafficLightMonoPlugin : public ::Il2CppObject {
public:
    using IntersectionPhase = ::RPG::Client::StageHarmonyTrafficLightMonoPlugin__IntersectionPhase;
    using u_u_c = ::RPG::Client::StageHarmonyTrafficLightMonoPlugin__u_u_c;
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Int32 ComponentID; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* Channle; // 0x38
    ::System::Single Signal; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppList<::RPG::Client::StageHarmonyTrafficLightMonoPlugin__IntersectionPhase*>* IntersectionPhases; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF53F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0xF53EED0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::IDOHKCEJPJP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_LOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Load(::IDOHKCEJPJP a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_UnLoad = ::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*);
    struct Hook_UnLoad { static constexpr ::std::uintptr_t rva = 0xF53F3E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "UnLoad"; using Fn = Fn_UnLoad; };
    ::System::Void UnLoad(::IDOHKCEJPJP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_UNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_UNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnLoad(::IDOHKCEJPJP a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_Dump = ::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*);
    struct Hook_Dump { static constexpr ::std::uintptr_t rva = 0xF53F430u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Dump"; using Fn = Fn_Dump; };
    ::System::Void Dump(::IDOHKCEJPJP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_DUMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_DUMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dump(::IDOHKCEJPJP a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyTrafficLightMonoPlugin) == 0x50, "StageHarmonyTrafficLightMonoPlugin size mismatch");
static_assert(offsetof(StageHarmonyTrafficLightMonoPlugin, ComponentID) == 0x30, "StageHarmonyTrafficLightMonoPlugin.ComponentID offset mismatch");
static_assert(offsetof(StageHarmonyTrafficLightMonoPlugin, Channle) == 0x38, "StageHarmonyTrafficLightMonoPlugin.Channle offset mismatch");
static_assert(offsetof(StageHarmonyTrafficLightMonoPlugin, Signal) == 0x40, "StageHarmonyTrafficLightMonoPlugin.Signal offset mismatch");
static_assert(offsetof(StageHarmonyTrafficLightMonoPlugin, IntersectionPhases) == 0x48, "StageHarmonyTrafficLightMonoPlugin.IntersectionPhases offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
