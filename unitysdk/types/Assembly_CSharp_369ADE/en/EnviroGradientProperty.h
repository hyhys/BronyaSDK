#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnviroProperty.h"

#define ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x16FE1750)
#define ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x16FE9310)
#define ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_CCTOR_OFFSET UNITYSDK_OFFSET(0x16FEA730)
#define ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_MMIDCKGBONH_OFFSET UNITYSDK_OFFSET(0x16FE8F20)
#define ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_EPMCIGOPPHI_OFFSET UNITYSDK_OFFSET(0x16FE9090)
#define ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_FMDIMGPGIHD_OFFSET UNITYSDK_OFFSET(0x16FE95D0)
#define ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_LGNNAOLPNIP_OFFSET UNITYSDK_OFFSET(0x16FE9620)
#define ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x16FE9870)
#define ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x16FE9C50)
#define ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_BDLHLJCNGKN_OFFSET UNITYSDK_OFFSET(0x16FEA2F0)
#define ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_LPCOOHGAICK_OFFSET UNITYSDK_OFFSET(0x16FEA550)
#define ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_FOMBNHMBCKN_OFFSET UNITYSDK_OFFSET(0x16FE9E20)
#define ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_FLPKICBKAKK_OFFSET UNITYSDK_OFFSET(0x16FEA590)
#define ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_EEPIDFNPIPG_OFFSET UNITYSDK_OFFSET(0x16FEA640)
#define ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_IKOHLHDGFKH_OFFSET UNITYSDK_OFFSET(0x16FEA6C0)
#define ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_EAIHBIMFKPE_OFFSET UNITYSDK_OFFSET(0x16FE9BB0)

namespace EnviromentSystem {
namespace offsets {
struct EnviroGradientProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51537u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Value = 0x48u;
    static constexpr ::std::size_t kField_m_TargetValue = 0x50u;
    static constexpr ::std::size_t kField_m_TraisRate = 0x58u;
    static constexpr ::std::size_t kField_m_AtlasID = 0x5Cu;
    static constexpr ::std::size_t kField_m_TransReGen = 0x60u;
    static constexpr ::std::uint32_t kStatic_EnviromentGradientAtlasID = 0x106F0u;
    static constexpr ::std::uint32_t kStatic_m_TmpColorArrayForGradient = 0x106F8u;
    static constexpr ::std::uint32_t kStatic_EnviroGradientAtlas = 0x10700u;
    static constexpr ::std::uint32_t kStatic_EnviroGradientAtlasID = 0x5960u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FE1750u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x16FE9310u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16FEA730u;
    static constexpr ::std::uintptr_t kRva_MMIDCKGBONH = 0x16FE8F20u;
    static constexpr ::std::uintptr_t kRva_EPMCIGOPPHI = 0x16FE9090u;
    static constexpr ::std::uintptr_t kRva_FMDIMGPGIHD = 0x16FE95D0u;
    static constexpr int kSlot_FMDIMGPGIHD = 10;
    static constexpr ::std::uintptr_t kRva_LGNNAOLPNIP = 0x16FE9620u;
    static constexpr int kSlot_LGNNAOLPNIP = 7;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0x16FE9870u;
    static constexpr int kSlot_PPEGOIODAKI = 9;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0x16FE9C50u;
    static constexpr int kSlot_DIOEAJEHHND = 19;
    static constexpr ::std::uintptr_t kRva_BDLHLJCNGKN = 0x16FEA2F0u;
    static constexpr ::std::uintptr_t kRva_LPCOOHGAICK = 0x16FEA550u;
    static constexpr int kSlot_LPCOOHGAICK = 13;
    static constexpr ::std::uintptr_t kRva_FOMBNHMBCKN = 0x16FE9E20u;
    static constexpr ::std::uintptr_t kRva_FLPKICBKAKK = 0x16FEA590u;
    static constexpr ::std::uintptr_t kRva_EEPIDFNPIPG = 0x16FEA640u;
    static constexpr int kSlot_EEPIDFNPIPG = 24;
    static constexpr ::std::uintptr_t kRva_IKOHLHDGFKH = 0x16FEA6C0u;
    static constexpr int kSlot_IKOHLHDGFKH = 23;
    static constexpr ::std::uintptr_t kRva_EAIHBIMFKPE = 0x16FE9BB0u;
    static constexpr int kSlot_EAIHBIMFKPE = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroGradientProperty_TypeDefinitionIndex = 51537u;
#pragma pack(push, 1)
class EnviroGradientProperty : public ::EnviromentSystem::EnviroProperty {
public:
    ::UnityEngine::Gradient* m_Value; // 0x48
    ::UnityEngine::Gradient* m_TargetValue; // 0x50
    ::System::Single m_TraisRate; // 0x58
    ::System::Int32 m_AtlasID; // 0x5C
    ::System::Boolean m_TransReGen; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_EnviromentGradientAtlasID() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGradientProperty_TypeDefinitionIndex, 0x106F0u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Color>** StaticGet_m_TmpColorArrayForGradient() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Color>**>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGradientProperty_TypeDefinitionIndex, 0x106F8u));
    }
    [[nodiscard]] static ::UnityEngine::Texture2D** StaticGet_EnviroGradientAtlas() noexcept {
        return reinterpret_cast<::UnityEngine::Texture2D**>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGradientProperty_TypeDefinitionIndex, 0x10700u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_EnviroGradientAtlasID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnviroGradientProperty_TypeDefinitionIndex, 0x5960u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FE1750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EnviromentSystem::EnviromentProfile* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EnviromentSystem::EnviroGradientProperty*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x16FE9310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EnviromentSystem::EnviroGradientProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroGradientProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16FEA730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MMIDCKGBONH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MMIDCKGBONH { static constexpr ::std::uintptr_t rva = 0x16FE8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMIDCKGBONH"; using Fn = Fn_MMIDCKGBONH; };
    ::System::Void MMIDCKGBONH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_MMIDCKGBONH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_MMIDCKGBONH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPMCIGOPPHI = ::UnityEngine::Gradient* (*)(void*, const ::MethodInfo*);
    struct Hook_EPMCIGOPPHI { static constexpr ::std::uintptr_t rva = 0x16FE9090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPMCIGOPPHI"; using Fn = Fn_EPMCIGOPPHI; };
    ::UnityEngine::Gradient* EPMCIGOPPHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_EPMCIGOPPHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Gradient* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_EPMCIGOPPHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMDIMGPGIHD = ::System::Boolean (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*);
    struct Hook_FMDIMGPGIHD { static constexpr ::std::uintptr_t rva = 0x16FE95D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "FMDIMGPGIHD"; using Fn = Fn_FMDIMGPGIHD; };
    ::System::Boolean FMDIMGPGIHD(::EnviromentSystem::EnviroProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_FMDIMGPGIHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_FMDIMGPGIHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FMDIMGPGIHD(::EnviromentSystem::EnviroProperty* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_LGNNAOLPNIP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LGNNAOLPNIP { static constexpr ::std::uintptr_t rva = 0x16FE9620u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LGNNAOLPNIP"; using Fn = Fn_LGNNAOLPNIP; };
    ::System::Void LGNNAOLPNIP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_LGNNAOLPNIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_LGNNAOLPNIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LGNNAOLPNIP(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0x16FE9870u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::EnviromentSystem::EnviroProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PPEGOIODAKI(::EnviromentSystem::EnviroProperty* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0x16FE9C50u; static constexpr int slot = 19; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DIOEAJEHHND() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_BDLHLJCNGKN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_BDLHLJCNGKN { static constexpr ::std::uintptr_t rva = 0x16FEA2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDLHLJCNGKN"; using Fn = Fn_BDLHLJCNGKN; };
    static ::System::Void BDLHLJCNGKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_BDLHLJCNGKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_BDLHLJCNGKN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LPCOOHGAICK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPCOOHGAICK { static constexpr ::std::uintptr_t rva = 0x16FEA550u; static constexpr int slot = 13; static constexpr ::std::string_view name = "LPCOOHGAICK"; using Fn = Fn_LPCOOHGAICK; };
    ::System::Void LPCOOHGAICK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_LPCOOHGAICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_LPCOOHGAICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LPCOOHGAICK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_FOMBNHMBCKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOMBNHMBCKN { static constexpr ::std::uintptr_t rva = 0x16FE9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOMBNHMBCKN"; using Fn = Fn_FOMBNHMBCKN; };
    ::System::Void FOMBNHMBCKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_FOMBNHMBCKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_FOMBNHMBCKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLPKICBKAKK = ::System::Boolean (*)(void*, ::UnityEngine::Gradient*, ::UnityEngine::Gradient*, const ::MethodInfo*);
    struct Hook_FLPKICBKAKK { static constexpr ::std::uintptr_t rva = 0x16FEA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLPKICBKAKK"; using Fn = Fn_FLPKICBKAKK; };
    ::System::Boolean FLPKICBKAKK(::UnityEngine::Gradient* a1, ::UnityEngine::Gradient* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_FLPKICBKAKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Gradient*, ::UnityEngine::Gradient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_FLPKICBKAKK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EEPIDFNPIPG = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_EEPIDFNPIPG { static constexpr ::std::uintptr_t rva = 0x16FEA640u; static constexpr int slot = 24; static constexpr ::std::string_view name = "EEPIDFNPIPG"; using Fn = Fn_EEPIDFNPIPG; };
    ::System::Void EEPIDFNPIPG(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_EEPIDFNPIPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_EEPIDFNPIPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EEPIDFNPIPG(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_IKOHLHDGFKH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IKOHLHDGFKH { static constexpr ::std::uintptr_t rva = 0x16FEA6C0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "IKOHLHDGFKH"; using Fn = Fn_IKOHLHDGFKH; };
    ::System::Void IKOHLHDGFKH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_IKOHLHDGFKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_IKOHLHDGFKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IKOHLHDGFKH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_EAIHBIMFKPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EAIHBIMFKPE { static constexpr ::std::uintptr_t rva = 0x16FE9BB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EAIHBIMFKPE"; using Fn = Fn_EAIHBIMFKPE; };
    ::System::Void EAIHBIMFKPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_EAIHBIMFKPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROGRADIENTPROPERTY_EAIHBIMFKPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EAIHBIMFKPE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroGradientProperty) == 0x68, "EnviroGradientProperty size mismatch");
static_assert(offsetof(EnviroGradientProperty, m_Value) == 0x48, "EnviroGradientProperty.m_Value offset mismatch");
static_assert(offsetof(EnviroGradientProperty, m_TargetValue) == 0x50, "EnviroGradientProperty.m_TargetValue offset mismatch");
static_assert(offsetof(EnviroGradientProperty, m_TraisRate) == 0x58, "EnviroGradientProperty.m_TraisRate offset mismatch");
static_assert(offsetof(EnviroGradientProperty, m_AtlasID) == 0x5C, "EnviroGradientProperty.m_AtlasID offset mismatch");
static_assert(offsetof(EnviroGradientProperty, m_TransReGen) == 0x60, "EnviroGradientProperty.m_TransReGen offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
