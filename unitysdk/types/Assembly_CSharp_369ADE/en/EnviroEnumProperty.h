#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnviroProperty.h"

#define ENVIROMENTSYSTEM_ENVIROENUMPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x16FDA7F0)
#define ENVIROMENTSYSTEM_ENVIROENUMPROPERTY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x16FDA890)
#define ENVIROMENTSYSTEM_ENVIROENUMPROPERTY_LGNNAOLPNIP_OFFSET UNITYSDK_OFFSET(0x16FDA920)
#define ENVIROMENTSYSTEM_ENVIROENUMPROPERTY_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x16FDAC00)
#define ENVIROMENTSYSTEM_ENVIROENUMPROPERTY_EEPIDFNPIPG_OFFSET UNITYSDK_OFFSET(0x16FDACF0)
#define ENVIROMENTSYSTEM_ENVIROENUMPROPERTY_IKOHLHDGFKH_OFFSET UNITYSDK_OFFSET(0x16FDAD60)
#define ENVIROMENTSYSTEM_ENVIROENUMPROPERTY_EAIHBIMFKPE_OFFSET UNITYSDK_OFFSET(0x16FDAB60)

namespace EnviromentSystem {
namespace offsets {
struct EnviroEnumProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51531u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Value = 0x48u;
    static constexpr ::std::size_t kField_m_Words = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FDA7F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x16FDA890u;
    static constexpr ::std::uintptr_t kRva_LGNNAOLPNIP = 0x16FDA920u;
    static constexpr int kSlot_LGNNAOLPNIP = 7;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0x16FDAC00u;
    static constexpr int kSlot_PPEGOIODAKI = 9;
    static constexpr ::std::uintptr_t kRva_EEPIDFNPIPG = 0x16FDACF0u;
    static constexpr int kSlot_EEPIDFNPIPG = 24;
    static constexpr ::std::uintptr_t kRva_IKOHLHDGFKH = 0x16FDAD60u;
    static constexpr int kSlot_IKOHLHDGFKH = 23;
    static constexpr ::std::uintptr_t kRva_EAIHBIMFKPE = 0x16FDAB60u;
    static constexpr int kSlot_EAIHBIMFKPE = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroEnumProperty_TypeDefinitionIndex = 51531u;
#pragma pack(push, 1)
class EnviroEnumProperty : public ::EnviromentSystem::EnviroProperty {
public:
    ::System::Int32 m_Value; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppArray<::System::String*>* m_Words; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::System::String*, ::System::Int32, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FDA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EnviromentSystem::EnviromentProfile* a1, ::System::String* a2, ::System::Int32 a3, ::Il2CppArray<::System::String*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROENUMPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::System::String*, ::System::Int32, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROENUMPROPERTY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EnviromentSystem::EnviroEnumProperty*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x16FDA890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EnviromentSystem::EnviroEnumProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROENUMPROPERTY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroEnumProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROENUMPROPERTY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGNNAOLPNIP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LGNNAOLPNIP { static constexpr ::std::uintptr_t rva = 0x16FDA920u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LGNNAOLPNIP"; using Fn = Fn_LGNNAOLPNIP; };
    ::System::Void LGNNAOLPNIP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROENUMPROPERTY_LGNNAOLPNIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROENUMPROPERTY_LGNNAOLPNIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LGNNAOLPNIP(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0x16FDAC00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::EnviromentSystem::EnviroProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROENUMPROPERTY_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROENUMPROPERTY_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PPEGOIODAKI(::EnviromentSystem::EnviroProperty* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_EEPIDFNPIPG = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_EEPIDFNPIPG { static constexpr ::std::uintptr_t rva = 0x16FDACF0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "EEPIDFNPIPG"; using Fn = Fn_EEPIDFNPIPG; };
    ::System::Void EEPIDFNPIPG(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROENUMPROPERTY_EEPIDFNPIPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROENUMPROPERTY_EEPIDFNPIPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EEPIDFNPIPG(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_IKOHLHDGFKH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IKOHLHDGFKH { static constexpr ::std::uintptr_t rva = 0x16FDAD60u; static constexpr int slot = 23; static constexpr ::std::string_view name = "IKOHLHDGFKH"; using Fn = Fn_IKOHLHDGFKH; };
    ::System::Void IKOHLHDGFKH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROENUMPROPERTY_IKOHLHDGFKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROENUMPROPERTY_IKOHLHDGFKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IKOHLHDGFKH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_EAIHBIMFKPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EAIHBIMFKPE { static constexpr ::std::uintptr_t rva = 0x16FDAB60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EAIHBIMFKPE"; using Fn = Fn_EAIHBIMFKPE; };
    ::System::Void EAIHBIMFKPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROENUMPROPERTY_EAIHBIMFKPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROENUMPROPERTY_EAIHBIMFKPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EAIHBIMFKPE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroEnumProperty) == 0x58, "EnviroEnumProperty size mismatch");
static_assert(offsetof(EnviroEnumProperty, m_Value) == 0x48, "EnviroEnumProperty.m_Value offset mismatch");
static_assert(offsetof(EnviroEnumProperty, m_Words) == 0x50, "EnviroEnumProperty.m_Words offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
