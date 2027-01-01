#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnviroAssetProperty.h"

#define ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x16FFAAD0)
#define ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x17002C40)
#define ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x17002D20)
#define ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x17002E50)
#define ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_FMDIMGPGIHD_OFFSET UNITYSDK_OFFSET(0x17003050)
#define ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_EHNEFKHJALP_OFFSET UNITYSDK_OFFSET(0x170030A0)
#define ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_CIDBPDMJMMJ_OFFSET UNITYSDK_OFFSET(0x17003130)
#define ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_KIJHKHCLJBL_OFFSET UNITYSDK_OFFSET(0x17003200)
#define ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_AOHGNELBJOB_OFFSET UNITYSDK_OFFSET(0x17003330)
#define ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_EAIHBIMFKPE_OFFSET UNITYSDK_OFFSET(0x170034D0)
#define ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_DCEDDCPIHPC_OFFSET UNITYSDK_OFFSET(0x17003570)
#define ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_LGNNAOLPNIP_OFFSET UNITYSDK_OFFSET(0x17003620)
#define ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_EEPIDFNPIPG_OFFSET UNITYSDK_OFFSET(0x17003AA0)
#define ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_OCNADHMAJGP_OFFSET UNITYSDK_OFFSET(0x17003B00)
#define ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_GOHOOFAPHKP_OFFSET UNITYSDK_OFFSET(0x17003B90)
#define ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_AFHGEEMLPLC_OFFSET UNITYSDK_OFFSET(0x17003BE0)

namespace EnviromentSystem {
namespace offsets {
struct EnviroPostProcessVolumeProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51544u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Path = 0x50u;
    static constexpr ::std::size_t kField_m_Volume = 0x58u;
    static constexpr ::std::size_t kField_m_Transtion = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FFAAD0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x17002C40u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0x17002D20u;
    static constexpr int kSlot_PPEGOIODAKI = 9;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0x17002E50u;
    static constexpr int kSlot_DIOEAJEHHND = 19;
    static constexpr ::std::uintptr_t kRva_FMDIMGPGIHD = 0x17003050u;
    static constexpr int kSlot_FMDIMGPGIHD = 10;
    static constexpr ::std::uintptr_t kRva_EHNEFKHJALP = 0x170030A0u;
    static constexpr ::std::uintptr_t kRva_CIDBPDMJMMJ = 0x17003130u;
    static constexpr int kSlot_CIDBPDMJMMJ = 18;
    static constexpr ::std::uintptr_t kRva_KIJHKHCLJBL = 0x17003200u;
    static constexpr int kSlot_KIJHKHCLJBL = 16;
    static constexpr ::std::uintptr_t kRva_AOHGNELBJOB = 0x17003330u;
    static constexpr int kSlot_AOHGNELBJOB = 17;
    static constexpr ::std::uintptr_t kRva_EAIHBIMFKPE = 0x170034D0u;
    static constexpr int kSlot_EAIHBIMFKPE = 11;
    static constexpr ::std::uintptr_t kRva_DCEDDCPIHPC = 0x17003570u;
    static constexpr int kSlot_DCEDDCPIHPC = 12;
    static constexpr ::std::uintptr_t kRva_LGNNAOLPNIP = 0x17003620u;
    static constexpr int kSlot_LGNNAOLPNIP = 7;
    static constexpr ::std::uintptr_t kRva_EEPIDFNPIPG = 0x17003AA0u;
    static constexpr int kSlot_EEPIDFNPIPG = 24;
    static constexpr ::std::uintptr_t kRva_OCNADHMAJGP = 0x17003B00u;
    static constexpr ::std::uintptr_t kRva_GOHOOFAPHKP = 0x17003B90u;
    static constexpr int kSlot_GOHOOFAPHKP = 21;
    static constexpr ::std::uintptr_t kRva_AFHGEEMLPLC = 0x17003BE0u;
    static constexpr int kSlot_AFHGEEMLPLC = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroPostProcessVolumeProperty_TypeDefinitionIndex = 51544u;
#pragma pack(push, 1)
class EnviroPostProcessVolumeProperty : public ::EnviromentSystem::EnviroAssetProperty {
public:
    ::System::String* m_Path; // 0x50
    ::UnityEngine::Rendering::VolumeProfile* m_Volume; // 0x58
    ::System::Single m_Transtion; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FFAAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EnviromentSystem::EnviromentProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EnviromentSystem::EnviroPostProcessVolumeProperty*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x17002C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EnviromentSystem::EnviroPostProcessVolumeProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroPostProcessVolumeProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0x17002D20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::EnviromentSystem::EnviroProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PPEGOIODAKI(::EnviromentSystem::EnviroProperty* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0x17002E50u; static constexpr int slot = 19; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DIOEAJEHHND() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_FMDIMGPGIHD = ::System::Boolean (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*);
    struct Hook_FMDIMGPGIHD { static constexpr ::std::uintptr_t rva = 0x17003050u; static constexpr int slot = 10; static constexpr ::std::string_view name = "FMDIMGPGIHD"; using Fn = Fn_FMDIMGPGIHD; };
    ::System::Boolean FMDIMGPGIHD(::EnviromentSystem::EnviroProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_FMDIMGPGIHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EnviromentSystem::EnviroProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_FMDIMGPGIHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FMDIMGPGIHD(::EnviromentSystem::EnviroProperty* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_EHNEFKHJALP = ::System::Void (*)(void*, ::UnityEngine::Object*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EHNEFKHJALP { static constexpr ::std::uintptr_t rva = 0x170030A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHNEFKHJALP"; using Fn = Fn_EHNEFKHJALP; };
    ::System::Void EHNEFKHJALP(::UnityEngine::Object* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_EHNEFKHJALP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_EHNEFKHJALP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CIDBPDMJMMJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIDBPDMJMMJ { static constexpr ::std::uintptr_t rva = 0x17003130u; static constexpr int slot = 18; static constexpr ::std::string_view name = "CIDBPDMJMMJ"; using Fn = Fn_CIDBPDMJMMJ; };
    ::System::Void CIDBPDMJMMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_CIDBPDMJMMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_CIDBPDMJMMJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CIDBPDMJMMJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_KIJHKHCLJBL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIJHKHCLJBL { static constexpr ::std::uintptr_t rva = 0x17003200u; static constexpr int slot = 16; static constexpr ::std::string_view name = "KIJHKHCLJBL"; using Fn = Fn_KIJHKHCLJBL; };
    ::System::Void KIJHKHCLJBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_KIJHKHCLJBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_KIJHKHCLJBL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIJHKHCLJBL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_AOHGNELBJOB = ::System::Void (*)(void*, ::Il2CppList<::System::String*>**, ::Il2CppList<::System::Type*>**, const ::MethodInfo*);
    struct Hook_AOHGNELBJOB { static constexpr ::std::uintptr_t rva = 0x17003330u; static constexpr int slot = 17; static constexpr ::std::string_view name = "AOHGNELBJOB"; using Fn = Fn_AOHGNELBJOB; };
    ::System::Void AOHGNELBJOB(::Il2CppList<::System::String*>** a1, ::Il2CppList<::System::Type*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_AOHGNELBJOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>**, ::Il2CppList<::System::Type*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_AOHGNELBJOB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AOHGNELBJOB(::Il2CppList<::System::String*>** a1, ::Il2CppList<::System::Type*>** a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_EAIHBIMFKPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EAIHBIMFKPE { static constexpr ::std::uintptr_t rva = 0x170034D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EAIHBIMFKPE"; using Fn = Fn_EAIHBIMFKPE; };
    ::System::Void EAIHBIMFKPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_EAIHBIMFKPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_EAIHBIMFKPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EAIHBIMFKPE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DCEDDCPIHPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCEDDCPIHPC { static constexpr ::std::uintptr_t rva = 0x17003570u; static constexpr int slot = 12; static constexpr ::std::string_view name = "DCEDDCPIHPC"; using Fn = Fn_DCEDDCPIHPC; };
    ::System::Void DCEDDCPIHPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_DCEDDCPIHPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_DCEDDCPIHPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DCEDDCPIHPC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_LGNNAOLPNIP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LGNNAOLPNIP { static constexpr ::std::uintptr_t rva = 0x17003620u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LGNNAOLPNIP"; using Fn = Fn_LGNNAOLPNIP; };
    ::System::Void LGNNAOLPNIP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_LGNNAOLPNIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_LGNNAOLPNIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LGNNAOLPNIP(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_EEPIDFNPIPG = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_EEPIDFNPIPG { static constexpr ::std::uintptr_t rva = 0x17003AA0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "EEPIDFNPIPG"; using Fn = Fn_EEPIDFNPIPG; };
    ::System::Void EEPIDFNPIPG(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_EEPIDFNPIPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_EEPIDFNPIPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EEPIDFNPIPG(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OCNADHMAJGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OCNADHMAJGP { static constexpr ::std::uintptr_t rva = 0x17003B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCNADHMAJGP"; using Fn = Fn_OCNADHMAJGP; };
    ::System::Void OCNADHMAJGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_OCNADHMAJGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_OCNADHMAJGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOHOOFAPHKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOHOOFAPHKP { static constexpr ::std::uintptr_t rva = 0x17003B90u; static constexpr int slot = 21; static constexpr ::std::string_view name = "GOHOOFAPHKP"; using Fn = Fn_GOHOOFAPHKP; };
    ::System::Void GOHOOFAPHKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_GOHOOFAPHKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_GOHOOFAPHKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GOHOOFAPHKP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_AFHGEEMLPLC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AFHGEEMLPLC { static constexpr ::std::uintptr_t rva = 0x17003BE0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AFHGEEMLPLC"; using Fn = Fn_AFHGEEMLPLC; };
    ::System::Void AFHGEEMLPLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_AFHGEEMLPLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROPOSTPROCESSVOLUMEPROPERTY_AFHGEEMLPLC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AFHGEEMLPLC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroPostProcessVolumeProperty) == 0x68, "EnviroPostProcessVolumeProperty size mismatch");
static_assert(offsetof(EnviroPostProcessVolumeProperty, m_Path) == 0x50, "EnviroPostProcessVolumeProperty.m_Path offset mismatch");
static_assert(offsetof(EnviroPostProcessVolumeProperty, m_Volume) == 0x58, "EnviroPostProcessVolumeProperty.m_Volume offset mismatch");
static_assert(offsetof(EnviroPostProcessVolumeProperty, m_Transtion) == 0x60, "EnviroPostProcessVolumeProperty.m_Transtion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
