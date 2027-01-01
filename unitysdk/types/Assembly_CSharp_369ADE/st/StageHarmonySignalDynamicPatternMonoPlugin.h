#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IDOHKCEJPJP.h"

#define RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICPATTERNMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF53DB70)
#define RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICPATTERNMONOPLUGIN_LOAD_OFFSET UNITYSDK_OFFSET(0xF53D250)
#define RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICPATTERNMONOPLUGIN_UNLOAD_OFFSET UNITYSDK_OFFSET(0xF53D500)
#define RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICPATTERNMONOPLUGIN_DUMP_OFFSET UNITYSDK_OFFSET(0xF53D550)
#define RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICPATTERNMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xF53DB20)

namespace RPG::Client {
namespace offsets {
struct StageHarmonySignalDynamicPatternMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74188u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SerialID = 0x30u;
    static constexpr ::std::size_t kField_Channle = 0x38u;
    static constexpr ::std::size_t kField_SubwaySchedule = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF53DB70u;
    static constexpr ::std::uintptr_t kRva_Load = 0xF53D250u;
    static constexpr int kSlot_Load = 13;
    static constexpr ::std::uintptr_t kRva_UnLoad = 0xF53D500u;
    static constexpr int kSlot_UnLoad = 14;
    static constexpr ::std::uintptr_t kRva_Dump = 0xF53D550u;
    static constexpr int kSlot_Dump = 15;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xF53DB20u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonySignalDynamicPatternMonoPlugin_TypeDefinitionIndex = 74188u;
#pragma pack(push, 1)
class StageHarmonySignalDynamicPatternMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Int32 SerialID; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* Channle; // 0x38
    ::AirShipSubwaySchedule* SubwaySchedule; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF53DB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICPATTERNMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICPATTERNMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0xF53D250u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::IDOHKCEJPJP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICPATTERNMONOPLUGIN_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICPATTERNMONOPLUGIN_LOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Load(::IDOHKCEJPJP a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_UnLoad = ::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*);
    struct Hook_UnLoad { static constexpr ::std::uintptr_t rva = 0xF53D500u; static constexpr int slot = 14; static constexpr ::std::string_view name = "UnLoad"; using Fn = Fn_UnLoad; };
    ::System::Void UnLoad(::IDOHKCEJPJP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICPATTERNMONOPLUGIN_UNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICPATTERNMONOPLUGIN_UNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnLoad(::IDOHKCEJPJP a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_Dump = ::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*);
    struct Hook_Dump { static constexpr ::std::uintptr_t rva = 0xF53D550u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Dump"; using Fn = Fn_Dump; };
    ::System::Void Dump(::IDOHKCEJPJP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICPATTERNMONOPLUGIN_DUMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICPATTERNMONOPLUGIN_DUMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dump(::IDOHKCEJPJP a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xF53DB20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICPATTERNMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICPATTERNMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonySignalDynamicPatternMonoPlugin) == 0x48, "StageHarmonySignalDynamicPatternMonoPlugin size mismatch");
static_assert(offsetof(StageHarmonySignalDynamicPatternMonoPlugin, SerialID) == 0x30, "StageHarmonySignalDynamicPatternMonoPlugin.SerialID offset mismatch");
static_assert(offsetof(StageHarmonySignalDynamicPatternMonoPlugin, Channle) == 0x38, "StageHarmonySignalDynamicPatternMonoPlugin.Channle offset mismatch");
static_assert(offsetof(StageHarmonySignalDynamicPatternMonoPlugin, SubwaySchedule) == 0x40, "StageHarmonySignalDynamicPatternMonoPlugin.SubwaySchedule offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
