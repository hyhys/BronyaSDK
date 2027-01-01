#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/in/InstanceArrayV2AnimationTimeMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/po/PointsSourceMode.h"

#define RPG_CLIENT_INSTANCEARRAYV2MONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE7302A0)
#define RPG_CLIENT_INSTANCEARRAYV2MONOPLUGIN_GET_AUTOPLAY_OFFSET UNITYSDK_OFFSET(0xE730170)
#define RPG_CLIENT_INSTANCEARRAYV2MONOPLUGIN_NIJGKGHJAOH_OFFSET UNITYSDK_OFFSET(0xE730180)
#define RPG_CLIENT_INSTANCEARRAYV2MONOPLUGIN_FEFKPGLDNBM_OFFSET UNITYSDK_OFFSET(0xE7301D0)
#define RPG_CLIENT_INSTANCEARRAYV2MONOPLUGIN_HJIBPBDMAPK_OFFSET UNITYSDK_OFFSET(0xE730220)

namespace RPG::Client {
namespace offsets {
struct InstanceArrayV2MonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73814u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SourceMode = 0x30u;
    static constexpr ::std::size_t kField_Root = 0x38u;
    static constexpr ::std::size_t kField_TransformRefs = 0x40u;
    static constexpr ::std::size_t kField_StaticTransforms = 0x48u;
    static constexpr ::std::size_t kField_RandomSeed = 0x50u;
    static constexpr ::std::size_t kField_AnimationTimeMode = 0x54u;
    static constexpr ::std::size_t kField_AnimationTime = 0x58u;
    static constexpr ::std::size_t kField_AutoPlayMaxLifeTime = 0x5Cu;
    static constexpr ::std::size_t kField_AutoPlayLoop = 0x60u;
    static constexpr ::std::size_t kField_FollowMonoEffect = 0x68u;
    static constexpr ::std::size_t kField_TimeOffsets = 0x70u;
    static constexpr ::std::size_t kField_CustomData = 0x78u;
    static constexpr ::std::size_t kField_Renderer = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7302A0u;
    static constexpr ::std::uintptr_t kRva_get_AutoPlay = 0xE730170u;
    static constexpr ::std::uintptr_t kRva_NIJGKGHJAOH = 0xE730180u;
    static constexpr ::std::uintptr_t kRva_FEFKPGLDNBM = 0xE7301D0u;
    static constexpr ::std::uintptr_t kRva_HJIBPBDMAPK = 0xE730220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InstanceArrayV2MonoPlugin_TypeDefinitionIndex = 73814u;
#pragma pack(push, 1)
class InstanceArrayV2MonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::RPG::Client::PointsSourceMode SourceMode; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::Transform* Root; // 0x38
    ::Il2CppList<::UnityEngine::Transform*>* TransformRefs; // 0x40
    ::Il2CppList<::UnityEngine::Matrix4x4>* StaticTransforms; // 0x48
    ::System::Int32 RandomSeed; // 0x50
    ::RPG::Client::InstanceArrayV2AnimationTimeMode AnimationTimeMode; // 0x54
    ::System::Single AnimationTime; // 0x58
    ::System::Single AutoPlayMaxLifeTime; // 0x5C
    ::System::Boolean AutoPlayLoop; // 0x60
    ::std::uint8_t _pad_0x61[0x7];
    ::RPG::Client::MonoEffect* FollowMonoEffect; // 0x68
    ::Il2CppList<::System::Single>* TimeOffsets; // 0x70
    ::RPG::Client::PointsAnimCustomDataModule* CustomData; // 0x78
    ::RPG::Client::PointsAnimRenderModule* Renderer; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7302A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2MONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2MONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AutoPlay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoPlay { static constexpr ::std::uintptr_t rva = 0xE730170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoPlay"; using Fn = Fn_get_AutoPlay; };
    ::System::Boolean get_AutoPlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2MONOPLUGIN_GET_AUTOPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2MONOPLUGIN_GET_AUTOPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NIJGKGHJAOH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NIJGKGHJAOH { static constexpr ::std::uintptr_t rva = 0xE730180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIJGKGHJAOH"; using Fn = Fn_NIJGKGHJAOH; };
    ::System::Boolean NIJGKGHJAOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2MONOPLUGIN_NIJGKGHJAOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2MONOPLUGIN_NIJGKGHJAOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FEFKPGLDNBM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FEFKPGLDNBM { static constexpr ::std::uintptr_t rva = 0xE7301D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEFKPGLDNBM"; using Fn = Fn_FEFKPGLDNBM; };
    ::System::Boolean FEFKPGLDNBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2MONOPLUGIN_FEFKPGLDNBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2MONOPLUGIN_FEFKPGLDNBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJIBPBDMAPK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJIBPBDMAPK { static constexpr ::std::uintptr_t rva = 0xE730220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJIBPBDMAPK"; using Fn = Fn_HJIBPBDMAPK; };
    ::System::Void HJIBPBDMAPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2MONOPLUGIN_HJIBPBDMAPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2MONOPLUGIN_HJIBPBDMAPK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InstanceArrayV2MonoPlugin) == 0x88, "InstanceArrayV2MonoPlugin size mismatch");
static_assert(offsetof(InstanceArrayV2MonoPlugin, SourceMode) == 0x30, "InstanceArrayV2MonoPlugin.SourceMode offset mismatch");
static_assert(offsetof(InstanceArrayV2MonoPlugin, Root) == 0x38, "InstanceArrayV2MonoPlugin.Root offset mismatch");
static_assert(offsetof(InstanceArrayV2MonoPlugin, TransformRefs) == 0x40, "InstanceArrayV2MonoPlugin.TransformRefs offset mismatch");
static_assert(offsetof(InstanceArrayV2MonoPlugin, StaticTransforms) == 0x48, "InstanceArrayV2MonoPlugin.StaticTransforms offset mismatch");
static_assert(offsetof(InstanceArrayV2MonoPlugin, RandomSeed) == 0x50, "InstanceArrayV2MonoPlugin.RandomSeed offset mismatch");
static_assert(offsetof(InstanceArrayV2MonoPlugin, AnimationTimeMode) == 0x54, "InstanceArrayV2MonoPlugin.AnimationTimeMode offset mismatch");
static_assert(offsetof(InstanceArrayV2MonoPlugin, AnimationTime) == 0x58, "InstanceArrayV2MonoPlugin.AnimationTime offset mismatch");
static_assert(offsetof(InstanceArrayV2MonoPlugin, AutoPlayMaxLifeTime) == 0x5C, "InstanceArrayV2MonoPlugin.AutoPlayMaxLifeTime offset mismatch");
static_assert(offsetof(InstanceArrayV2MonoPlugin, AutoPlayLoop) == 0x60, "InstanceArrayV2MonoPlugin.AutoPlayLoop offset mismatch");
static_assert(offsetof(InstanceArrayV2MonoPlugin, FollowMonoEffect) == 0x68, "InstanceArrayV2MonoPlugin.FollowMonoEffect offset mismatch");
static_assert(offsetof(InstanceArrayV2MonoPlugin, TimeOffsets) == 0x70, "InstanceArrayV2MonoPlugin.TimeOffsets offset mismatch");
static_assert(offsetof(InstanceArrayV2MonoPlugin, CustomData) == 0x78, "InstanceArrayV2MonoPlugin.CustomData offset mismatch");
static_assert(offsetof(InstanceArrayV2MonoPlugin, Renderer) == 0x80, "InstanceArrayV2MonoPlugin.Renderer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
