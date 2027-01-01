#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaReplaceMatBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC17540)
#define RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_CCTOR_OFFSET UNITYSDK_OFFSET(0xEC17590)
#define RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_IJICJDNHKHN_OFFSET UNITYSDK_OFFSET(0xEC16960)
#define RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xEC16C30)
#define RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_CBKPMHCOCMH_OFFSET UNITYSDK_OFFSET(0xEC17390)
#define RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_KEPMMNEBKCD_OFFSET UNITYSDK_OFFSET(0xEC169B0)
#define RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_MGNJAGHDOFI_OFFSET UNITYSDK_OFFSET(0xEC17440)
#define RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_GBAHDJFPPBC_OFFSET UNITYSDK_OFFSET(0xEC17400)
#define RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_IKOHLHDGFKH_OFFSET UNITYSDK_OFFSET(0xEC16CB0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginVertexCollapse_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73193u;
    static constexpr ::std::size_t kSize = 0x1E8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Color = 0x170u;
    static constexpr ::std::size_t kField_ColorRamp = 0x180u;
    static constexpr ::std::size_t kField_HueShift = 0x188u;
    static constexpr ::std::size_t kField_Saturation = 0x18Cu;
    static constexpr ::std::size_t kField_Brightness = 0x190u;
    static constexpr ::std::size_t kField_Contrast = 0x194u;
    static constexpr ::std::size_t kField_CollapsePoint = 0x198u;
    static constexpr ::std::size_t kField_CollapsePointOffset = 0x1A0u;
    static constexpr ::std::size_t kField_CollapseNoise = 0x1B0u;
    static constexpr ::std::size_t kField_CollapseNoiseTurbulence = 0x1B8u;
    static constexpr ::std::size_t kField_CollapseNoiseIntensity = 0x1C0u;
    static constexpr ::std::size_t kField_CollapseRatio = 0x1C4u;
    static constexpr ::std::size_t kField_CollapseRatioRange = 0x1C8u;
    static constexpr ::std::size_t kField_CollapseSpeed = 0x1D0u;
    static constexpr ::std::size_t kField_CollapseTrace = 0x1D4u;
    static constexpr ::std::size_t kField_CalculateBoundsCenter = 0x1D8u;
    static constexpr ::std::size_t kField_DCKEKFGKLAI = 0x1E0u;
    static constexpr ::std::uint32_t kStatic_CEFHFLAELPM = 0x15D40u;
    static constexpr ::std::uint32_t kStatic_CKCDNANPOLH = 0x15D44u;
    static constexpr ::std::uint32_t kStatic_PLGMEIIGODB = 0x15D48u;
    static constexpr ::std::uint32_t kStatic_MINBIGDKJLM = 0x15D4Cu;
    static constexpr ::std::uint32_t kStatic_HCHELLNOELG = 0x15D50u;
    static constexpr ::std::uint32_t kStatic_OJGJABCDGOM = 0x15D54u;
    static constexpr ::std::uint32_t kStatic_OJOIHDCPFDJ = 0x15D58u;
    static constexpr ::std::uint32_t kStatic_IEHLNCMDNEK = 0x15D5Cu;
    static constexpr ::std::uint32_t kStatic_APGBOCGHFEM = 0x15D60u;
    static constexpr ::std::uint32_t kStatic_EBMNHHLMBAO = 0x15D64u;
    static constexpr ::std::uint32_t kStatic_POFIFNFHOJL = 0x15D68u;
    static constexpr ::std::uint32_t kStatic_FFPFIACIHCO = 0x15D6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC17540u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEC17590u;
    static constexpr ::std::uintptr_t kRva_IJICJDNHKHN = 0xEC16960u;
    static constexpr int kSlot_IJICJDNHKHN = 15;
    static constexpr ::std::uintptr_t kRva_IFOEAAAKONL = 0xEC16C30u;
    static constexpr int kSlot_IFOEAAAKONL = 17;
    static constexpr ::std::uintptr_t kRva_CBKPMHCOCMH = 0xEC17390u;
    static constexpr int kSlot_CBKPMHCOCMH = 19;
    static constexpr ::std::uintptr_t kRva_KEPMMNEBKCD = 0xEC169B0u;
    static constexpr ::std::uintptr_t kRva_MGNJAGHDOFI = 0xEC17440u;
    static constexpr ::std::uintptr_t kRva_GBAHDJFPPBC = 0xEC17400u;
    static constexpr ::std::uintptr_t kRva_IKOHLHDGFKH = 0xEC16CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginVertexCollapse_TypeDefinitionIndex = 73193u;
#pragma pack(push, 1)
class MonoEffectPluginVertexCollapse : public ::RPG::Client::MonoEffectPluginCharaReplaceMatBase {
public:
    ::UnityEngine::Color Color; // 0x170
    ::UnityEngine::Texture2D* ColorRamp; // 0x180
    ::System::Single HueShift; // 0x188
    ::System::Single Saturation; // 0x18C
    ::System::Single Brightness; // 0x190
    ::System::Single Contrast; // 0x194
    ::UnityEngine::Transform* CollapsePoint; // 0x198
    ::UnityEngine::Vector3 CollapsePointOffset; // 0x1A0
    ::std::uint8_t _pad_0x1AC[0x4];
    ::UnityEngine::Texture2D* CollapseNoise; // 0x1B0
    ::UnityEngine::Vector2 CollapseNoiseTurbulence; // 0x1B8
    ::System::Single CollapseNoiseIntensity; // 0x1C0
    ::System::Single CollapseRatio; // 0x1C4
    ::UnityEngine::Vector2 CollapseRatioRange; // 0x1C8
    ::System::Single CollapseSpeed; // 0x1D0
    ::System::Single CollapseTrace; // 0x1D4
    ::System::Boolean CalculateBoundsCenter; // 0x1D8
    ::std::uint8_t _pad_0x1D9[0x7];
    ::Il2CppArray<::UnityEngine::Renderer*>* DCKEKFGKLAI; // 0x1E0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_CEFHFLAELPM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginVertexCollapse_TypeDefinitionIndex, 0x15D40u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CKCDNANPOLH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginVertexCollapse_TypeDefinitionIndex, 0x15D44u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PLGMEIIGODB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginVertexCollapse_TypeDefinitionIndex, 0x15D48u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MINBIGDKJLM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginVertexCollapse_TypeDefinitionIndex, 0x15D4Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HCHELLNOELG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginVertexCollapse_TypeDefinitionIndex, 0x15D50u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_OJGJABCDGOM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginVertexCollapse_TypeDefinitionIndex, 0x15D54u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_OJOIHDCPFDJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginVertexCollapse_TypeDefinitionIndex, 0x15D58u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_IEHLNCMDNEK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginVertexCollapse_TypeDefinitionIndex, 0x15D5Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_APGBOCGHFEM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginVertexCollapse_TypeDefinitionIndex, 0x15D60u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_EBMNHHLMBAO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginVertexCollapse_TypeDefinitionIndex, 0x15D64u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_POFIFNFHOJL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginVertexCollapse_TypeDefinitionIndex, 0x15D68u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FFPFIACIHCO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginVertexCollapse_TypeDefinitionIndex, 0x15D6Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC17540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEC17590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IJICJDNHKHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJICJDNHKHN { static constexpr ::std::uintptr_t rva = 0xEC16960u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IJICJDNHKHN"; using Fn = Fn_IJICJDNHKHN; };
    ::System::Void IJICJDNHKHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_IJICJDNHKHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_IJICJDNHKHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IJICJDNHKHN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_IFOEAAAKONL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFOEAAAKONL { static constexpr ::std::uintptr_t rva = 0xEC16C30u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IFOEAAAKONL"; using Fn = Fn_IFOEAAAKONL; };
    ::System::Void IFOEAAAKONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_IFOEAAAKONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_IFOEAAAKONL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IFOEAAAKONL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_CBKPMHCOCMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBKPMHCOCMH { static constexpr ::std::uintptr_t rva = 0xEC17390u; static constexpr int slot = 19; static constexpr ::std::string_view name = "CBKPMHCOCMH"; using Fn = Fn_CBKPMHCOCMH; };
    ::System::Void CBKPMHCOCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_CBKPMHCOCMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_CBKPMHCOCMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CBKPMHCOCMH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_KEPMMNEBKCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEPMMNEBKCD { static constexpr ::std::uintptr_t rva = 0xEC169B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEPMMNEBKCD"; using Fn = Fn_KEPMMNEBKCD; };
    ::System::Void KEPMMNEBKCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_KEPMMNEBKCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_KEPMMNEBKCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MGNJAGHDOFI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGNJAGHDOFI { static constexpr ::std::uintptr_t rva = 0xEC17440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGNJAGHDOFI"; using Fn = Fn_MGNJAGHDOFI; };
    ::System::Void MGNJAGHDOFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_MGNJAGHDOFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_MGNJAGHDOFI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBAHDJFPPBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBAHDJFPPBC { static constexpr ::std::uintptr_t rva = 0xEC17400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBAHDJFPPBC"; using Fn = Fn_GBAHDJFPPBC; };
    ::System::Void GBAHDJFPPBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_GBAHDJFPPBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_GBAHDJFPPBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKOHLHDGFKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKOHLHDGFKH { static constexpr ::std::uintptr_t rva = 0xEC16CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOHLHDGFKH"; using Fn = Fn_IKOHLHDGFKH; };
    ::System::Void IKOHLHDGFKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_IKOHLHDGFKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINVERTEXCOLLAPSE_IKOHLHDGFKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginVertexCollapse) == 0x1E8, "MonoEffectPluginVertexCollapse size mismatch");
static_assert(offsetof(MonoEffectPluginVertexCollapse, Color) == 0x170, "MonoEffectPluginVertexCollapse.Color offset mismatch");
static_assert(offsetof(MonoEffectPluginVertexCollapse, ColorRamp) == 0x180, "MonoEffectPluginVertexCollapse.ColorRamp offset mismatch");
static_assert(offsetof(MonoEffectPluginVertexCollapse, HueShift) == 0x188, "MonoEffectPluginVertexCollapse.HueShift offset mismatch");
static_assert(offsetof(MonoEffectPluginVertexCollapse, Saturation) == 0x18C, "MonoEffectPluginVertexCollapse.Saturation offset mismatch");
static_assert(offsetof(MonoEffectPluginVertexCollapse, Brightness) == 0x190, "MonoEffectPluginVertexCollapse.Brightness offset mismatch");
static_assert(offsetof(MonoEffectPluginVertexCollapse, Contrast) == 0x194, "MonoEffectPluginVertexCollapse.Contrast offset mismatch");
static_assert(offsetof(MonoEffectPluginVertexCollapse, CollapsePoint) == 0x198, "MonoEffectPluginVertexCollapse.CollapsePoint offset mismatch");
static_assert(offsetof(MonoEffectPluginVertexCollapse, CollapsePointOffset) == 0x1A0, "MonoEffectPluginVertexCollapse.CollapsePointOffset offset mismatch");
static_assert(offsetof(MonoEffectPluginVertexCollapse, CollapseNoise) == 0x1B0, "MonoEffectPluginVertexCollapse.CollapseNoise offset mismatch");
static_assert(offsetof(MonoEffectPluginVertexCollapse, CollapseNoiseTurbulence) == 0x1B8, "MonoEffectPluginVertexCollapse.CollapseNoiseTurbulence offset mismatch");
static_assert(offsetof(MonoEffectPluginVertexCollapse, CollapseNoiseIntensity) == 0x1C0, "MonoEffectPluginVertexCollapse.CollapseNoiseIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginVertexCollapse, CollapseRatio) == 0x1C4, "MonoEffectPluginVertexCollapse.CollapseRatio offset mismatch");
static_assert(offsetof(MonoEffectPluginVertexCollapse, CollapseRatioRange) == 0x1C8, "MonoEffectPluginVertexCollapse.CollapseRatioRange offset mismatch");
static_assert(offsetof(MonoEffectPluginVertexCollapse, CollapseSpeed) == 0x1D0, "MonoEffectPluginVertexCollapse.CollapseSpeed offset mismatch");
static_assert(offsetof(MonoEffectPluginVertexCollapse, CollapseTrace) == 0x1D4, "MonoEffectPluginVertexCollapse.CollapseTrace offset mismatch");
static_assert(offsetof(MonoEffectPluginVertexCollapse, CalculateBoundsCenter) == 0x1D8, "MonoEffectPluginVertexCollapse.CalculateBoundsCenter offset mismatch");
static_assert(offsetof(MonoEffectPluginVertexCollapse, DCKEKFGKLAI) == 0x1E0, "MonoEffectPluginVertexCollapse.DCKEKFGKLAI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
