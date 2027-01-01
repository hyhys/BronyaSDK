#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnvWindReceiverMonoPlugin__GizmoPreviewType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnvWindReceiverMonoPlugin__ReceiverMaterialT.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnvWindReceiverMonoPlugin__WindDirectionUpda.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ENVWINDRECEIVERMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE157EE0)
#define RPG_CLIENT_ENVWINDRECEIVERMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xE157E90)

namespace RPG::Client {
namespace offsets {
struct EnvWindReceiverMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74255u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WindDirWeight = 0x30u;
    static constexpr ::std::size_t kField_MaterialType = 0x3Cu;
    static constexpr ::std::size_t kField_FlagWaveAmplitude = 0x40u;
    static constexpr ::std::size_t kField_FlagWaveFrequency = 0x44u;
    static constexpr ::std::size_t kField_UpdateMode = 0x48u;
    static constexpr ::std::size_t kField_GizmoPreview = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE157EE0u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xE157E90u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvWindReceiverMonoPlugin_TypeDefinitionIndex = 74255u;
#pragma pack(push, 1)
class EnvWindReceiverMonoPlugin : public ::Il2CppObject {
public:
    using WindDirectionUpdateMode = ::RPG::Client::EnvWindReceiverMonoPlugin__WindDirectionUpdateMode;
    using GizmoPreviewType = ::RPG::Client::EnvWindReceiverMonoPlugin__GizmoPreviewType;
    using ReceiverMaterialType = ::RPG::Client::EnvWindReceiverMonoPlugin__ReceiverMaterialType;
    using ReceiverWindType = ::RPG::Client::EnvWindReceiverMonoPlugin__ReceiverWindType;
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Vector3 WindDirWeight; // 0x30
    ::RPG::Client::EnvWindReceiverMonoPlugin__ReceiverMaterialType MaterialType; // 0x3C
    ::System::Single FlagWaveAmplitude; // 0x40
    ::System::Single FlagWaveFrequency; // 0x44
    ::RPG::Client::EnvWindReceiverMonoPlugin__WindDirectionUpdateMode UpdateMode; // 0x48
    ::RPG::Client::EnvWindReceiverMonoPlugin__GizmoPreviewType GizmoPreview; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE157EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xE157E90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvWindReceiverMonoPlugin) == 0x50, "EnvWindReceiverMonoPlugin size mismatch");
static_assert(offsetof(EnvWindReceiverMonoPlugin, WindDirWeight) == 0x30, "EnvWindReceiverMonoPlugin.WindDirWeight offset mismatch");
static_assert(offsetof(EnvWindReceiverMonoPlugin, MaterialType) == 0x3C, "EnvWindReceiverMonoPlugin.MaterialType offset mismatch");
static_assert(offsetof(EnvWindReceiverMonoPlugin, FlagWaveAmplitude) == 0x40, "EnvWindReceiverMonoPlugin.FlagWaveAmplitude offset mismatch");
static_assert(offsetof(EnvWindReceiverMonoPlugin, FlagWaveFrequency) == 0x44, "EnvWindReceiverMonoPlugin.FlagWaveFrequency offset mismatch");
static_assert(offsetof(EnvWindReceiverMonoPlugin, UpdateMode) == 0x48, "EnvWindReceiverMonoPlugin.UpdateMode offset mismatch");
static_assert(offsetof(EnvWindReceiverMonoPlugin, GizmoPreview) == 0x4C, "EnvWindReceiverMonoPlugin.GizmoPreview offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
