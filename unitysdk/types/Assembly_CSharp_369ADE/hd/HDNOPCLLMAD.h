#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HDNOPCLLMAD_CTOR_OFFSET UNITYSDK_OFFSET(0x176F1630)
#define HDNOPCLLMAD_GET_CROWDVARIANTPATH_OFFSET UNITYSDK_OFFSET(0x176F0F90)
#define HDNOPCLLMAD_SET_CROWDVARIANTPATH_OFFSET UNITYSDK_OFFSET(0x176F0FA0)
#define HDNOPCLLMAD_GET_CROWDPROTOTYPEPATH_OFFSET UNITYSDK_OFFSET(0x176F0FB0)
#define HDNOPCLLMAD_SET_CROWDPROTOTYPEPATH_OFFSET UNITYSDK_OFFSET(0x176F0FC0)
#define HDNOPCLLMAD_GET_PREFAB_OFFSET UNITYSDK_OFFSET(0x176F0FD0)
#define HDNOPCLLMAD_SET_PREFAB_OFFSET UNITYSDK_OFFSET(0x176F0FE0)
#define HDNOPCLLMAD_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x176F0FF0)
#define HDNOPCLLMAD_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0x176F1000)
#define HDNOPCLLMAD_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x176F1010)
#define HDNOPCLLMAD_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x176F1020)
#define HDNOPCLLMAD_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0x176F1030)
#define HDNOPCLLMAD_CLEAR_OFFSET UNITYSDK_OFFSET(0x176F1120)
#define HDNOPCLLMAD_GCHFMMKNMKJ_OFFSET UNITYSDK_OFFSET(0x176F11C0)
#define HDNOPCLLMAD_MDFDJBBEDEJ_OFFSET UNITYSDK_OFFSET(0x176F14E0)
#define HDNOPCLLMAD_CIPJBBAOLBD_OFFSET UNITYSDK_OFFSET(0x176F1210)
#define HDNOPCLLMAD_DGHLCFLEJFC_OFFSET UNITYSDK_OFFSET(0x176F1530)
#define HDNOPCLLMAD_BGMHNMECNMK_OFFSET UNITYSDK_OFFSET(0x176F15C0)

namespace offsets {
struct HDNOPCLLMAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72423u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CrowdPrototypePath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0x20u;
    static constexpr ::std::size_t kField_JKCABHALIHH = 0x28u;
    static constexpr ::std::size_t kField_m_Instance_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CrowdVariantPath_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x40u;
    static constexpr ::std::size_t kField_m_Prefab_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x50u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176F1630u;
    static constexpr ::std::uintptr_t kRva_get_CrowdVariantPath = 0x176F0F90u;
    static constexpr int kSlot_get_CrowdVariantPath = 4;
    static constexpr ::std::uintptr_t kRva_set_CrowdVariantPath = 0x176F0FA0u;
    static constexpr ::std::uintptr_t kRva_get_CrowdPrototypePath = 0x176F0FB0u;
    static constexpr int kSlot_get_CrowdPrototypePath = 5;
    static constexpr ::std::uintptr_t kRva_set_CrowdPrototypePath = 0x176F0FC0u;
    static constexpr ::std::uintptr_t kRva_get_Prefab = 0x176F0FD0u;
    static constexpr int kSlot_get_Prefab = 9;
    static constexpr ::std::uintptr_t kRva_set_Prefab = 0x176F0FE0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0x176F0FF0u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0x176F1000u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x176F1010u;
    static constexpr int kSlot_get_Instance = 10;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0x176F1020u;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0x176F1030u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x176F1120u;
    static constexpr int kSlot_Clear = 8;
    static constexpr ::std::uintptr_t kRva_GCHFMMKNMKJ = 0x176F11C0u;
    static constexpr int kSlot_GCHFMMKNMKJ = 6;
    static constexpr ::std::uintptr_t kRva_MDFDJBBEDEJ = 0x176F14E0u;
    static constexpr int kSlot_MDFDJBBEDEJ = 7;
    static constexpr ::std::uintptr_t kRva_CIPJBBAOLBD = 0x176F1210u;
    static constexpr ::std::uintptr_t kRva_DGHLCFLEJFC = 0x176F1530u;
    static constexpr ::std::uintptr_t kRva_BGMHNMECNMK = 0x176F15C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDNOPCLLMAD_TypeDefinitionIndex = 72423u;
#pragma pack(push, 1)
class HDNOPCLLMAD : public ::Il2CppObject {
public:
    ::System::String* m_CrowdPrototypePath_k_u_BackingField; // 0x10
    ::RPG::Client::CrowdAnimator::CrowdPrototype* m_Config_k_u_BackingField; // 0x18
    ::HAKKGAAOFNJ* EOBLJJBOBIN; // 0x20
    ::System::Action* JKCABHALIHH; // 0x28
    ::RPG::Client::CrowdAnimator::CrowdInstance* m_Instance_k_u_BackingField; // 0x30
    ::System::String* m_CrowdVariantPath_k_u_BackingField; // 0x38
    ::System::String* OENAMINOLLF; // 0x40
    ::RPG::Client::CrowdAnimator::CrowdVariant* m_Prefab_k_u_BackingField; // 0x48
    ::UnityEngine::Quaternion NMELCPIOKNO; // 0x50
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x60
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176F1630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOPCLLMAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOPCLLMAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CrowdVariantPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CrowdVariantPath { static constexpr ::std::uintptr_t rva = 0x176F0F90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_CrowdVariantPath"; using Fn = Fn_get_CrowdVariantPath; };
    ::System::String* get_CrowdVariantPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOPCLLMAD_GET_CROWDVARIANTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOPCLLMAD_GET_CROWDVARIANTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_CrowdVariantPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_CrowdVariantPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CrowdVariantPath { static constexpr ::std::uintptr_t rva = 0x176F0FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CrowdVariantPath"; using Fn = Fn_set_CrowdVariantPath; };
    ::System::Void set_CrowdVariantPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOPCLLMAD_SET_CROWDVARIANTPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOPCLLMAD_SET_CROWDVARIANTPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CrowdPrototypePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CrowdPrototypePath { static constexpr ::std::uintptr_t rva = 0x176F0FB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_CrowdPrototypePath"; using Fn = Fn_get_CrowdPrototypePath; };
    ::System::String* get_CrowdPrototypePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOPCLLMAD_GET_CROWDPROTOTYPEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOPCLLMAD_GET_CROWDPROTOTYPEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_CrowdPrototypePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_CrowdPrototypePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CrowdPrototypePath { static constexpr ::std::uintptr_t rva = 0x176F0FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CrowdPrototypePath"; using Fn = Fn_set_CrowdPrototypePath; };
    ::System::Void set_CrowdPrototypePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOPCLLMAD_SET_CROWDPROTOTYPEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOPCLLMAD_SET_CROWDPROTOTYPEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Prefab = ::RPG::Client::CrowdAnimator::CrowdVariant* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prefab { static constexpr ::std::uintptr_t rva = 0x176F0FD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Prefab"; using Fn = Fn_get_Prefab; };
    ::RPG::Client::CrowdAnimator::CrowdVariant* get_Prefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOPCLLMAD_GET_PREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CrowdAnimator::CrowdVariant* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOPCLLMAD_GET_PREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CrowdAnimator::CrowdVariant* CallVirtual_get_Prefab() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CrowdAnimator::CrowdVariant*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_Prefab = ::System::Void (*)(void*, ::RPG::Client::CrowdAnimator::CrowdVariant*, const ::MethodInfo*);
    struct Hook_set_Prefab { static constexpr ::std::uintptr_t rva = 0x176F0FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Prefab"; using Fn = Fn_set_Prefab; };
    ::System::Void set_Prefab(::RPG::Client::CrowdAnimator::CrowdVariant* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOPCLLMAD_SET_PREFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CrowdAnimator::CrowdVariant*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOPCLLMAD_SET_PREFAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::Client::CrowdAnimator::CrowdPrototype* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0x176F0FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::Client::CrowdAnimator::CrowdPrototype* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOPCLLMAD_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CrowdAnimator::CrowdPrototype* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOPCLLMAD_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::Client::CrowdAnimator::CrowdPrototype*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0x176F1000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::Client::CrowdAnimator::CrowdPrototype* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOPCLLMAD_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CrowdAnimator::CrowdPrototype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOPCLLMAD_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::CrowdAnimator::CrowdInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x176F1010u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    ::RPG::Client::CrowdAnimator::CrowdInstance* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOPCLLMAD_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CrowdAnimator::CrowdInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOPCLLMAD_GET_INSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CrowdAnimator::CrowdInstance* CallVirtual_get_Instance() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CrowdAnimator::CrowdInstance*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_Instance = ::System::Void (*)(void*, ::RPG::Client::CrowdAnimator::CrowdInstance*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0x176F1020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    ::System::Void set_Instance(::RPG::Client::CrowdAnimator::CrowdInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOPCLLMAD_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CrowdAnimator::CrowdInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOPCLLMAD_SET_INSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::System::String*, ::HAKKGAAOFNJ*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::String*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0x176F1030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::System::String* a1, ::HAKKGAAOFNJ* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, ::System::String* a5, ::System::String* a6, ::System::Action* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOPCLLMAD_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::HAKKGAAOFNJ*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::String*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOPCLLMAD_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x176F1120u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOPCLLMAD_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOPCLLMAD_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GCHFMMKNMKJ = ::System::Void (*)(void*, ::RPG::Client::CrowdAnimator::CrowdVariant*, const ::MethodInfo*);
    struct Hook_GCHFMMKNMKJ { static constexpr ::std::uintptr_t rva = 0x176F11C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GCHFMMKNMKJ"; using Fn = Fn_GCHFMMKNMKJ; };
    ::System::Void GCHFMMKNMKJ(::RPG::Client::CrowdAnimator::CrowdVariant* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOPCLLMAD_GCHFMMKNMKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CrowdAnimator::CrowdVariant*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOPCLLMAD_GCHFMMKNMKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GCHFMMKNMKJ(::RPG::Client::CrowdAnimator::CrowdVariant* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_MDFDJBBEDEJ = ::System::Void (*)(void*, ::RPG::Client::CrowdAnimator::CrowdPrototype*, const ::MethodInfo*);
    struct Hook_MDFDJBBEDEJ { static constexpr ::std::uintptr_t rva = 0x176F14E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MDFDJBBEDEJ"; using Fn = Fn_MDFDJBBEDEJ; };
    ::System::Void MDFDJBBEDEJ(::RPG::Client::CrowdAnimator::CrowdPrototype* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOPCLLMAD_MDFDJBBEDEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CrowdAnimator::CrowdPrototype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOPCLLMAD_MDFDJBBEDEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MDFDJBBEDEJ(::RPG::Client::CrowdAnimator::CrowdPrototype* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CIPJBBAOLBD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIPJBBAOLBD { static constexpr ::std::uintptr_t rva = 0x176F1210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIPJBBAOLBD"; using Fn = Fn_CIPJBBAOLBD; };
    ::System::Void CIPJBBAOLBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOPCLLMAD_CIPJBBAOLBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOPCLLMAD_CIPJBBAOLBD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGHLCFLEJFC = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DGHLCFLEJFC { static constexpr ::std::uintptr_t rva = 0x176F1530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGHLCFLEJFC"; using Fn = Fn_DGHLCFLEJFC; };
    ::System::Boolean DGHLCFLEJFC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOPCLLMAD_DGHLCFLEJFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOPCLLMAD_DGHLCFLEJFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGMHNMECNMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BGMHNMECNMK { static constexpr ::std::uintptr_t rva = 0x176F15C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGMHNMECNMK"; using Fn = Fn_BGMHNMECNMK; };
    ::System::Void BGMHNMECNMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDNOPCLLMAD_BGMHNMECNMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDNOPCLLMAD_BGMHNMECNMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDNOPCLLMAD) == 0x70, "HDNOPCLLMAD size mismatch");
static_assert(offsetof(HDNOPCLLMAD, m_CrowdPrototypePath_k_u_BackingField) == 0x10, "HDNOPCLLMAD.m_CrowdPrototypePath_k_u_BackingField offset mismatch");
static_assert(offsetof(HDNOPCLLMAD, m_Config_k_u_BackingField) == 0x18, "HDNOPCLLMAD.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(HDNOPCLLMAD, EOBLJJBOBIN) == 0x20, "HDNOPCLLMAD.EOBLJJBOBIN offset mismatch");
static_assert(offsetof(HDNOPCLLMAD, JKCABHALIHH) == 0x28, "HDNOPCLLMAD.JKCABHALIHH offset mismatch");
static_assert(offsetof(HDNOPCLLMAD, m_Instance_k_u_BackingField) == 0x30, "HDNOPCLLMAD.m_Instance_k_u_BackingField offset mismatch");
static_assert(offsetof(HDNOPCLLMAD, m_CrowdVariantPath_k_u_BackingField) == 0x38, "HDNOPCLLMAD.m_CrowdVariantPath_k_u_BackingField offset mismatch");
static_assert(offsetof(HDNOPCLLMAD, OENAMINOLLF) == 0x40, "HDNOPCLLMAD.OENAMINOLLF offset mismatch");
static_assert(offsetof(HDNOPCLLMAD, m_Prefab_k_u_BackingField) == 0x48, "HDNOPCLLMAD.m_Prefab_k_u_BackingField offset mismatch");
static_assert(offsetof(HDNOPCLLMAD, NMELCPIOKNO) == 0x50, "HDNOPCLLMAD.NMELCPIOKNO offset mismatch");
static_assert(offsetof(HDNOPCLLMAD, BBFOLEOPPPL) == 0x60, "HDNOPCLLMAD.BBFOLEOPPPL offset mismatch");
UNITYSDK_DIAG_POP
