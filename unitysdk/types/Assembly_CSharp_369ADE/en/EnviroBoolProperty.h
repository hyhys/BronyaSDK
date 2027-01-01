#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnviroProperty.h"

#define ENVIROMENTSYSTEM_ENVIROBOOLPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x16FD96A0)
#define ENVIROMENTSYSTEM_ENVIROBOOLPROPERTY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x16FD9750)
#define ENVIROMENTSYSTEM_ENVIROBOOLPROPERTY_POKFMJBKALE_OFFSET UNITYSDK_OFFSET(0x16FD9800)
#define ENVIROMENTSYSTEM_ENVIROBOOLPROPERTY_LGNNAOLPNIP_OFFSET UNITYSDK_OFFSET(0x16FD9920)
#define ENVIROMENTSYSTEM_ENVIROBOOLPROPERTY_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x16FD9C30)
#define ENVIROMENTSYSTEM_ENVIROBOOLPROPERTY_EEPIDFNPIPG_OFFSET UNITYSDK_OFFSET(0x16FD9D90)
#define ENVIROMENTSYSTEM_ENVIROBOOLPROPERTY_EAIHBIMFKPE_OFFSET UNITYSDK_OFFSET(0x16FD9B90)

namespace EnviromentSystem {
namespace offsets {
struct EnviroBoolProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51528u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Value = 0x48u;
    static constexpr ::std::size_t kField_m_KeyWord = 0x50u;
    static constexpr ::std::size_t kField_m_DisableWhenTransitionDifferent = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FD96A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x16FD9750u;
    static constexpr ::std::uintptr_t kRva_POKFMJBKALE = 0x16FD9800u;
    static constexpr ::std::uintptr_t kRva_LGNNAOLPNIP = 0x16FD9920u;
    static constexpr int kSlot_LGNNAOLPNIP = 7;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0x16FD9C30u;
    static constexpr int kSlot_PPEGOIODAKI = 9;
    static constexpr ::std::uintptr_t kRva_EEPIDFNPIPG = 0x16FD9D90u;
    static constexpr int kSlot_EEPIDFNPIPG = 24;
    static constexpr ::std::uintptr_t kRva_EAIHBIMFKPE = 0x16FD9B90u;
    static constexpr int kSlot_EAIHBIMFKPE = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroBoolProperty_TypeDefinitionIndex = 51528u;
#pragma pack(push, 1)
class EnviroBoolProperty : public ::EnviromentSystem::EnviroProperty {
public:
    ::System::Boolean m_Value; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::System::String* m_KeyWord; // 0x50
    ::System::Boolean m_DisableWhenTransitionDifferent; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FD96A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EnviromentSystem::EnviromentProfile* a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBOOLPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBOOLPROPERTY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EnviromentSystem::EnviroBoolProperty*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x16FD9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EnviromentSystem::EnviroBoolProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBOOLPROPERTY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroBoolProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBOOLPROPERTY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POKFMJBKALE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POKFMJBKALE { static constexpr ::std::uintptr_t rva = 0x16FD9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POKFMJBKALE"; using Fn = Fn_POKFMJBKALE; };
    ::System::Boolean POKFMJBKALE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBOOLPROPERTY_POKFMJBKALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBOOLPROPERTY_POKFMJBKALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LGNNAOLPNIP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LGNNAOLPNIP { static constexpr ::std::uintptr_t rva = 0x16FD9920u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LGNNAOLPNIP"; using Fn = Fn_LGNNAOLPNIP; };
    ::System::Void LGNNAOLPNIP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBOOLPROPERTY_LGNNAOLPNIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBOOLPROPERTY_LGNNAOLPNIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LGNNAOLPNIP(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0x16FD9C30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::EnviromentSystem::EnviroProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBOOLPROPERTY_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBOOLPROPERTY_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PPEGOIODAKI(::EnviromentSystem::EnviroProperty* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_EEPIDFNPIPG = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_EEPIDFNPIPG { static constexpr ::std::uintptr_t rva = 0x16FD9D90u; static constexpr int slot = 24; static constexpr ::std::string_view name = "EEPIDFNPIPG"; using Fn = Fn_EEPIDFNPIPG; };
    ::System::Void EEPIDFNPIPG(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBOOLPROPERTY_EEPIDFNPIPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBOOLPROPERTY_EEPIDFNPIPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EEPIDFNPIPG(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_EAIHBIMFKPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EAIHBIMFKPE { static constexpr ::std::uintptr_t rva = 0x16FD9B90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EAIHBIMFKPE"; using Fn = Fn_EAIHBIMFKPE; };
    ::System::Void EAIHBIMFKPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROBOOLPROPERTY_EAIHBIMFKPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROBOOLPROPERTY_EAIHBIMFKPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EAIHBIMFKPE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroBoolProperty) == 0x60, "EnviroBoolProperty size mismatch");
static_assert(offsetof(EnviroBoolProperty, m_Value) == 0x48, "EnviroBoolProperty.m_Value offset mismatch");
static_assert(offsetof(EnviroBoolProperty, m_KeyWord) == 0x50, "EnviroBoolProperty.m_KeyWord offset mismatch");
static_assert(offsetof(EnviroBoolProperty, m_DisableWhenTransitionDifferent) == 0x58, "EnviroBoolProperty.m_DisableWhenTransitionDifferent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
