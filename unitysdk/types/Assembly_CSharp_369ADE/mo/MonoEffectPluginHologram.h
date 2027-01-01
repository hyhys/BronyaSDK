#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaReplaceMatBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_MONOEFFECTPLUGINHOLOGRAM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC06860)
#define RPG_CLIENT_MONOEFFECTPLUGINHOLOGRAM_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xEC06580)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginHologram_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73181u;
    static constexpr ::std::size_t kSize = 0x1A8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BaseColor = 0x170u;
    static constexpr ::std::size_t kField_OffsetIntensity = 0x180u;
    static constexpr ::std::size_t kField_OffsetDuration = 0x184u;
    static constexpr ::std::size_t kField_OffsetMaskRange = 0x188u;
    static constexpr ::std::size_t kField_OffsetMaskSize = 0x18Cu;
    static constexpr ::std::size_t kField_OffsetMaskSpeed = 0x190u;
    static constexpr ::std::size_t kField_OffsetSize = 0x194u;
    static constexpr ::std::size_t kField_OffsetSpeed = 0x198u;
    static constexpr ::std::size_t kField_enableDither = 0x19Cu;
    static constexpr ::std::size_t kField_UsingDither = 0x19Du;
    static constexpr ::std::size_t kField_DitherAlpha = 0x1A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC06860u;
    static constexpr ::std::uintptr_t kRva_IFOEAAAKONL = 0xEC06580u;
    static constexpr int kSlot_IFOEAAAKONL = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginHologram_TypeDefinitionIndex = 73181u;
#pragma pack(push, 1)
class MonoEffectPluginHologram : public ::RPG::Client::MonoEffectPluginCharaReplaceMatBase {
public:
    ::UnityEngine::Color BaseColor; // 0x170
    ::System::Single OffsetIntensity; // 0x180
    ::System::Single OffsetDuration; // 0x184
    ::System::Single OffsetMaskRange; // 0x188
    ::System::Single OffsetMaskSize; // 0x18C
    ::System::Single OffsetMaskSpeed; // 0x190
    ::System::Single OffsetSize; // 0x194
    ::System::Single OffsetSpeed; // 0x198
    ::System::Boolean enableDither; // 0x19C
    ::System::Boolean UsingDither; // 0x19D
    ::std::uint8_t _pad_0x19E[0x2];
    ::System::Single DitherAlpha; // 0x1A0
    ::std::uint8_t _tail_pad_0x1A4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC06860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINHOLOGRAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINHOLOGRAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFOEAAAKONL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFOEAAAKONL { static constexpr ::std::uintptr_t rva = 0xEC06580u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IFOEAAAKONL"; using Fn = Fn_IFOEAAAKONL; };
    ::System::Void IFOEAAAKONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINHOLOGRAM_IFOEAAAKONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINHOLOGRAM_IFOEAAAKONL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IFOEAAAKONL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginHologram) == 0x1A8, "MonoEffectPluginHologram size mismatch");
static_assert(offsetof(MonoEffectPluginHologram, BaseColor) == 0x170, "MonoEffectPluginHologram.BaseColor offset mismatch");
static_assert(offsetof(MonoEffectPluginHologram, OffsetIntensity) == 0x180, "MonoEffectPluginHologram.OffsetIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginHologram, OffsetDuration) == 0x184, "MonoEffectPluginHologram.OffsetDuration offset mismatch");
static_assert(offsetof(MonoEffectPluginHologram, OffsetMaskRange) == 0x188, "MonoEffectPluginHologram.OffsetMaskRange offset mismatch");
static_assert(offsetof(MonoEffectPluginHologram, OffsetMaskSize) == 0x18C, "MonoEffectPluginHologram.OffsetMaskSize offset mismatch");
static_assert(offsetof(MonoEffectPluginHologram, OffsetMaskSpeed) == 0x190, "MonoEffectPluginHologram.OffsetMaskSpeed offset mismatch");
static_assert(offsetof(MonoEffectPluginHologram, OffsetSize) == 0x194, "MonoEffectPluginHologram.OffsetSize offset mismatch");
static_assert(offsetof(MonoEffectPluginHologram, OffsetSpeed) == 0x198, "MonoEffectPluginHologram.OffsetSpeed offset mismatch");
static_assert(offsetof(MonoEffectPluginHologram, enableDither) == 0x19C, "MonoEffectPluginHologram.enableDither offset mismatch");
static_assert(offsetof(MonoEffectPluginHologram, UsingDither) == 0x19D, "MonoEffectPluginHologram.UsingDither offset mismatch");
static_assert(offsetof(MonoEffectPluginHologram, DitherAlpha) == 0x1A0, "MonoEffectPluginHologram.DitherAlpha offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
