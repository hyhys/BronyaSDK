#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LoopTowerAnimBehavior__TowerDirectionType.h"

#define RPG_CLIENT_LOOPTOWERANIMMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE8FFBE0)
#define RPG_CLIENT_LOOPTOWERANIMMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xE8FFB90)

namespace RPG::Client {
namespace offsets {
struct LoopTowerAnimMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74115u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Speed = 0x30u;
    static constexpr ::std::size_t kField_TowerHeight = 0x34u;
    static constexpr ::std::size_t kField_BaseOffset = 0x38u;
    static constexpr ::std::size_t kField_TowerDirectionType = 0x3Cu;
    static constexpr ::std::size_t kField_SliderTemplate = 0x40u;
    static constexpr ::std::size_t kField_PreviewMode = 0x48u;
    static constexpr ::std::size_t kField_SwayIntensity = 0x4Cu;
    static constexpr ::std::size_t kField_SwaySpeed = 0x50u;
    static constexpr ::std::size_t kField_SinRollIntrnsity = 0x54u;
    static constexpr ::std::size_t kField_SinRollSpeed = 0x58u;
    static constexpr ::std::size_t kField_ShakeRange = 0x5Cu;
    static constexpr ::std::size_t kField_CameraShakeV2 = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8FFBE0u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xE8FFB90u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopTowerAnimMonoPlugin_TypeDefinitionIndex = 74115u;
#pragma pack(push, 1)
class LoopTowerAnimMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Single Speed; // 0x30
    ::System::Single TowerHeight; // 0x34
    ::System::Single BaseOffset; // 0x38
    ::RPG::Client::LoopTowerAnimBehavior__TowerDirectionType TowerDirectionType; // 0x3C
    ::Il2CppList<::RPG::Client::LoopTowerAnimBehavior__LoopTowerSlide*>* SliderTemplate; // 0x40
    ::System::Boolean PreviewMode; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single SwayIntensity; // 0x4C
    ::System::Single SwaySpeed; // 0x50
    ::System::Single SinRollIntrnsity; // 0x54
    ::System::Single SinRollSpeed; // 0x58
    ::System::Single ShakeRange; // 0x5C
    ::RPG::GameCore::VCameraShakeV2* CameraShakeV2; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8FFBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xE8FFB90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPTOWERANIMMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPTOWERANIMMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopTowerAnimMonoPlugin) == 0x68, "LoopTowerAnimMonoPlugin size mismatch");
static_assert(offsetof(LoopTowerAnimMonoPlugin, Speed) == 0x30, "LoopTowerAnimMonoPlugin.Speed offset mismatch");
static_assert(offsetof(LoopTowerAnimMonoPlugin, TowerHeight) == 0x34, "LoopTowerAnimMonoPlugin.TowerHeight offset mismatch");
static_assert(offsetof(LoopTowerAnimMonoPlugin, BaseOffset) == 0x38, "LoopTowerAnimMonoPlugin.BaseOffset offset mismatch");
static_assert(offsetof(LoopTowerAnimMonoPlugin, TowerDirectionType) == 0x3C, "LoopTowerAnimMonoPlugin.TowerDirectionType offset mismatch");
static_assert(offsetof(LoopTowerAnimMonoPlugin, SliderTemplate) == 0x40, "LoopTowerAnimMonoPlugin.SliderTemplate offset mismatch");
static_assert(offsetof(LoopTowerAnimMonoPlugin, PreviewMode) == 0x48, "LoopTowerAnimMonoPlugin.PreviewMode offset mismatch");
static_assert(offsetof(LoopTowerAnimMonoPlugin, SwayIntensity) == 0x4C, "LoopTowerAnimMonoPlugin.SwayIntensity offset mismatch");
static_assert(offsetof(LoopTowerAnimMonoPlugin, SwaySpeed) == 0x50, "LoopTowerAnimMonoPlugin.SwaySpeed offset mismatch");
static_assert(offsetof(LoopTowerAnimMonoPlugin, SinRollIntrnsity) == 0x54, "LoopTowerAnimMonoPlugin.SinRollIntrnsity offset mismatch");
static_assert(offsetof(LoopTowerAnimMonoPlugin, SinRollSpeed) == 0x58, "LoopTowerAnimMonoPlugin.SinRollSpeed offset mismatch");
static_assert(offsetof(LoopTowerAnimMonoPlugin, ShakeRange) == 0x5C, "LoopTowerAnimMonoPlugin.ShakeRange offset mismatch");
static_assert(offsetof(LoopTowerAnimMonoPlugin, CameraShakeV2) == 0x60, "LoopTowerAnimMonoPlugin.CameraShakeV2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
