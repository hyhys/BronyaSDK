#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnviroProperty.h"

#define ENVIROMENTSYSTEM_ENVIROFLOATPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x16FDADD0)
#define ENVIROMENTSYSTEM_ENVIROFLOATPROPERTY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x16FDAE60)
#define ENVIROMENTSYSTEM_ENVIROFLOATPROPERTY_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x16FDAF10)
#define ENVIROMENTSYSTEM_ENVIROFLOATPROPERTY_LGNNAOLPNIP_OFFSET UNITYSDK_OFFSET(0x16FDAFA0)
#define ENVIROMENTSYSTEM_ENVIROFLOATPROPERTY_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x16FDB2B0)
#define ENVIROMENTSYSTEM_ENVIROFLOATPROPERTY_IKOHLHDGFKH_OFFSET UNITYSDK_OFFSET(0x16FDB3A0)
#define ENVIROMENTSYSTEM_ENVIROFLOATPROPERTY_EEPIDFNPIPG_OFFSET UNITYSDK_OFFSET(0x16FDB410)
#define ENVIROMENTSYSTEM_ENVIROFLOATPROPERTY_EAIHBIMFKPE_OFFSET UNITYSDK_OFFSET(0x16FDB210)

namespace EnviromentSystem {
namespace offsets {
struct EnviroFloatProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51532u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Value = 0x48u;
    static constexpr ::std::size_t kField_m_Min = 0x4Cu;
    static constexpr ::std::size_t kField_m_Max = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FDADD0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x16FDAE60u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x16FDAF10u;
    static constexpr ::std::uintptr_t kRva_LGNNAOLPNIP = 0x16FDAFA0u;
    static constexpr int kSlot_LGNNAOLPNIP = 7;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0x16FDB2B0u;
    static constexpr int kSlot_PPEGOIODAKI = 9;
    static constexpr ::std::uintptr_t kRva_IKOHLHDGFKH = 0x16FDB3A0u;
    static constexpr int kSlot_IKOHLHDGFKH = 23;
    static constexpr ::std::uintptr_t kRva_EEPIDFNPIPG = 0x16FDB410u;
    static constexpr int kSlot_EEPIDFNPIPG = 24;
    static constexpr ::std::uintptr_t kRva_EAIHBIMFKPE = 0x16FDB210u;
    static constexpr int kSlot_EAIHBIMFKPE = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroFloatProperty_TypeDefinitionIndex = 51532u;
#pragma pack(push, 1)
class EnviroFloatProperty : public ::EnviromentSystem::EnviroProperty {
public:
    ::System::Single m_Value; // 0x48
    ::System::Single m_Min; // 0x4C
    ::System::Single m_Max; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FDADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EnviromentSystem::EnviromentProfile* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROFLOATPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROFLOATPROPERTY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x16FDAE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EnviromentSystem::EnviromentProfile* a1, ::System::String* a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROFLOATPROPERTY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROFLOATPROPERTY_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::EnviromentSystem::EnviroFloatProperty*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x16FDAF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::EnviromentSystem::EnviroFloatProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROFLOATPROPERTY_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroFloatProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROFLOATPROPERTY_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGNNAOLPNIP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LGNNAOLPNIP { static constexpr ::std::uintptr_t rva = 0x16FDAFA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LGNNAOLPNIP"; using Fn = Fn_LGNNAOLPNIP; };
    ::System::Void LGNNAOLPNIP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROFLOATPROPERTY_LGNNAOLPNIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROFLOATPROPERTY_LGNNAOLPNIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LGNNAOLPNIP(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0x16FDB2B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::EnviromentSystem::EnviroProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROFLOATPROPERTY_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROFLOATPROPERTY_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PPEGOIODAKI(::EnviromentSystem::EnviroProperty* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_IKOHLHDGFKH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IKOHLHDGFKH { static constexpr ::std::uintptr_t rva = 0x16FDB3A0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "IKOHLHDGFKH"; using Fn = Fn_IKOHLHDGFKH; };
    ::System::Void IKOHLHDGFKH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROFLOATPROPERTY_IKOHLHDGFKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROFLOATPROPERTY_IKOHLHDGFKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IKOHLHDGFKH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_EEPIDFNPIPG = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_EEPIDFNPIPG { static constexpr ::std::uintptr_t rva = 0x16FDB410u; static constexpr int slot = 24; static constexpr ::std::string_view name = "EEPIDFNPIPG"; using Fn = Fn_EEPIDFNPIPG; };
    ::System::Void EEPIDFNPIPG(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROFLOATPROPERTY_EEPIDFNPIPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROFLOATPROPERTY_EEPIDFNPIPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EEPIDFNPIPG(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_EAIHBIMFKPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EAIHBIMFKPE { static constexpr ::std::uintptr_t rva = 0x16FDB210u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EAIHBIMFKPE"; using Fn = Fn_EAIHBIMFKPE; };
    ::System::Void EAIHBIMFKPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROFLOATPROPERTY_EAIHBIMFKPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROFLOATPROPERTY_EAIHBIMFKPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EAIHBIMFKPE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroFloatProperty) == 0x58, "EnviroFloatProperty size mismatch");
static_assert(offsetof(EnviroFloatProperty, m_Value) == 0x48, "EnviroFloatProperty.m_Value offset mismatch");
static_assert(offsetof(EnviroFloatProperty, m_Min) == 0x4C, "EnviroFloatProperty.m_Min offset mismatch");
static_assert(offsetof(EnviroFloatProperty, m_Max) == 0x50, "EnviroFloatProperty.m_Max offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
