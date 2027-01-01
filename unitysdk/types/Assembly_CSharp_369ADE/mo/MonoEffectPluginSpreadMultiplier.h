#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginSpreadMultiplier__ScaleState.h"

#define RPG_CLIENT_MONOEFFECTPLUGINSPREADMULTIPLIER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC13490)
#define RPG_CLIENT_MONOEFFECTPLUGINSPREADMULTIPLIER_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC12B00)
#define RPG_CLIENT_MONOEFFECTPLUGINSPREADMULTIPLIER_SETSCALE_OFFSET UNITYSDK_OFFSET(0xEC12F00)
#define RPG_CLIENT_MONOEFFECTPLUGINSPREADMULTIPLIER_GETCURRENTSCALE_OFFSET UNITYSDK_OFFSET(0xEC12F60)
#define RPG_CLIENT_MONOEFFECTPLUGINSPREADMULTIPLIER_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC12FD0)
#define RPG_CLIENT_MONOEFFECTPLUGINSPREADMULTIPLIER_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xEC13060)
#define RPG_CLIENT_MONOEFFECTPLUGINSPREADMULTIPLIER_STARTSCALECONTROL_OFFSET UNITYSDK_OFFSET(0xEC133B0)
#define RPG_CLIENT_MONOEFFECTPLUGINSPREADMULTIPLIER_ENDSCALECONTROL_OFFSET UNITYSDK_OFFSET(0xEC13420)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginSpreadMultiplier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73292u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpeedControlParam = 0x28u;
    static constexpr ::std::size_t kField_ModifyTargets = 0x30u;
    static constexpr ::std::size_t kField_Scale = 0x38u;
    static constexpr ::std::size_t kField_PDLBABJIPFC = 0x40u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x48u;
    static constexpr ::std::size_t kField_KJLGMNKFBKF = 0x50u;
    static constexpr ::std::size_t kField_JOAONKJFPPK = 0x54u;
    static constexpr ::std::size_t kField_PGEJFJCDIPF = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC13490u;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC12B00u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_SetScale = 0xEC12F00u;
    static constexpr ::std::uintptr_t kRva_GetCurrentScale = 0xEC12F60u;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC12FD0u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xEC13060u;
    static constexpr int kSlot_EndOfLateTick = 14;
    static constexpr ::std::uintptr_t kRva_StartScaleControl = 0xEC133B0u;
    static constexpr ::std::uintptr_t kRva_EndScaleControl = 0xEC13420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginSpreadMultiplier_TypeDefinitionIndex = 73292u;
#pragma pack(push, 1)
class MonoEffectPluginSpreadMultiplier : public ::RPG::Client::MonoEffectPluginBase {
public:
    using ScaleState = ::RPG::Client::MonoEffectPluginSpreadMultiplier__ScaleState;
    ::System::String* SpeedControlParam; // 0x28
    ::Il2CppArray<::System::String*>* ModifyTargets; // 0x30
    ::System::Single Scale; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppArray<::UnityEngine::Transform*>* PDLBABJIPFC; // 0x40
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x48
    ::System::Single KJLGMNKFBKF; // 0x50
    ::System::Single JOAONKJFPPK; // 0x54
    ::RPG::Client::MonoEffectPluginSpreadMultiplier__ScaleState PGEJFJCDIPF; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC13490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSPREADMULTIPLIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSPREADMULTIPLIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC12B00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSPREADMULTIPLIER_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSPREADMULTIPLIER_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_SetScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetScale { static constexpr ::std::uintptr_t rva = 0xEC12F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScale"; using Fn = Fn_SetScale; };
    ::System::Void SetScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSPREADMULTIPLIER_SETSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSPREADMULTIPLIER_SETSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentScale { static constexpr ::std::uintptr_t rva = 0xEC12F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentScale"; using Fn = Fn_GetCurrentScale; };
    ::System::Single GetCurrentScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSPREADMULTIPLIER_GETCURRENTSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSPREADMULTIPLIER_GETCURRENTSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC12FD0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSPREADMULTIPLIER_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSPREADMULTIPLIER_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xEC13060u; static constexpr int slot = 14; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSPREADMULTIPLIER_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSPREADMULTIPLIER_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_StartScaleControl = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_StartScaleControl { static constexpr ::std::uintptr_t rva = 0xEC133B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartScaleControl"; using Fn = Fn_StartScaleControl; };
    ::System::Void StartScaleControl(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSPREADMULTIPLIER_STARTSCALECONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSPREADMULTIPLIER_STARTSCALECONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndScaleControl = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndScaleControl { static constexpr ::std::uintptr_t rva = 0xEC13420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndScaleControl"; using Fn = Fn_EndScaleControl; };
    ::System::Void EndScaleControl(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSPREADMULTIPLIER_ENDSCALECONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSPREADMULTIPLIER_ENDSCALECONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginSpreadMultiplier) == 0x60, "MonoEffectPluginSpreadMultiplier size mismatch");
static_assert(offsetof(MonoEffectPluginSpreadMultiplier, SpeedControlParam) == 0x28, "MonoEffectPluginSpreadMultiplier.SpeedControlParam offset mismatch");
static_assert(offsetof(MonoEffectPluginSpreadMultiplier, ModifyTargets) == 0x30, "MonoEffectPluginSpreadMultiplier.ModifyTargets offset mismatch");
static_assert(offsetof(MonoEffectPluginSpreadMultiplier, Scale) == 0x38, "MonoEffectPluginSpreadMultiplier.Scale offset mismatch");
static_assert(offsetof(MonoEffectPluginSpreadMultiplier, PDLBABJIPFC) == 0x40, "MonoEffectPluginSpreadMultiplier.PDLBABJIPFC offset mismatch");
static_assert(offsetof(MonoEffectPluginSpreadMultiplier, APPGGMLEPLN) == 0x48, "MonoEffectPluginSpreadMultiplier.APPGGMLEPLN offset mismatch");
static_assert(offsetof(MonoEffectPluginSpreadMultiplier, KJLGMNKFBKF) == 0x50, "MonoEffectPluginSpreadMultiplier.KJLGMNKFBKF offset mismatch");
static_assert(offsetof(MonoEffectPluginSpreadMultiplier, JOAONKJFPPK) == 0x54, "MonoEffectPluginSpreadMultiplier.JOAONKJFPPK offset mismatch");
static_assert(offsetof(MonoEffectPluginSpreadMultiplier, PGEJFJCDIPF) == 0x58, "MonoEffectPluginSpreadMultiplier.PGEJFJCDIPF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
