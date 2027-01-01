#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IDOHKCEJPJP.h"

#define RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICDIALOGMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF53CA40)
#define RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICDIALOGMONOPLUGIN_LOAD_OFFSET UNITYSDK_OFFSET(0xF53C530)
#define RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICDIALOGMONOPLUGIN_UNLOAD_OFFSET UNITYSDK_OFFSET(0xF53C7E0)
#define RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICDIALOGMONOPLUGIN_DUMP_OFFSET UNITYSDK_OFFSET(0xF53C830)
#define RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICDIALOGMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xF53C9F0)

namespace RPG::Client {
namespace offsets {
struct StageHarmonySignalDynamicDialogMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74186u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SerialID = 0x30u;
    static constexpr ::std::size_t kField_Channle = 0x38u;
    static constexpr ::std::size_t kField_SubwaySchedule = 0x40u;
    static constexpr ::std::size_t kField_UseSameContext = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF53CA40u;
    static constexpr ::std::uintptr_t kRva_Load = 0xF53C530u;
    static constexpr int kSlot_Load = 13;
    static constexpr ::std::uintptr_t kRva_UnLoad = 0xF53C7E0u;
    static constexpr int kSlot_UnLoad = 14;
    static constexpr ::std::uintptr_t kRva_Dump = 0xF53C830u;
    static constexpr int kSlot_Dump = 15;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xF53C9F0u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonySignalDynamicDialogMonoPlugin_TypeDefinitionIndex = 74186u;
#pragma pack(push, 1)
class StageHarmonySignalDynamicDialogMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Int32 SerialID; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* Channle; // 0x38
    ::AirShipSubwaySchedule* SubwaySchedule; // 0x40
    ::System::Boolean UseSameContext; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF53CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICDIALOGMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICDIALOGMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0xF53C530u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::IDOHKCEJPJP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICDIALOGMONOPLUGIN_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICDIALOGMONOPLUGIN_LOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Load(::IDOHKCEJPJP a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_UnLoad = ::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*);
    struct Hook_UnLoad { static constexpr ::std::uintptr_t rva = 0xF53C7E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "UnLoad"; using Fn = Fn_UnLoad; };
    ::System::Void UnLoad(::IDOHKCEJPJP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICDIALOGMONOPLUGIN_UNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICDIALOGMONOPLUGIN_UNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnLoad(::IDOHKCEJPJP a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_Dump = ::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*);
    struct Hook_Dump { static constexpr ::std::uintptr_t rva = 0xF53C830u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Dump"; using Fn = Fn_Dump; };
    ::System::Void Dump(::IDOHKCEJPJP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICDIALOGMONOPLUGIN_DUMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICDIALOGMONOPLUGIN_DUMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dump(::IDOHKCEJPJP a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xF53C9F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICDIALOGMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDYNAMICDIALOGMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonySignalDynamicDialogMonoPlugin) == 0x50, "StageHarmonySignalDynamicDialogMonoPlugin size mismatch");
static_assert(offsetof(StageHarmonySignalDynamicDialogMonoPlugin, SerialID) == 0x30, "StageHarmonySignalDynamicDialogMonoPlugin.SerialID offset mismatch");
static_assert(offsetof(StageHarmonySignalDynamicDialogMonoPlugin, Channle) == 0x38, "StageHarmonySignalDynamicDialogMonoPlugin.Channle offset mismatch");
static_assert(offsetof(StageHarmonySignalDynamicDialogMonoPlugin, SubwaySchedule) == 0x40, "StageHarmonySignalDynamicDialogMonoPlugin.SubwaySchedule offset mismatch");
static_assert(offsetof(StageHarmonySignalDynamicDialogMonoPlugin, UseSameContext) == 0x48, "StageHarmonySignalDynamicDialogMonoPlugin.UseSameContext offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
