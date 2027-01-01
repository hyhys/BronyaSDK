#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEFCMPKCMAF_CTOR_OFFSET UNITYSDK_OFFSET(0xDB0D9E0)
#define CEFCMPKCMAF_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xDB0D9C0)
#define CEFCMPKCMAF_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xDB0D9D0)
#define CEFCMPKCMAF_BBBBKOPLINO_OFFSET UNITYSDK_OFFSET(0xDB0D9F0)
#define CEFCMPKCMAF_LLDEGEGKJEB_OFFSET UNITYSDK_OFFSET(0xDB0DAE0)
#define CEFCMPKCMAF_HAAKAHDPNAL_OFFSET UNITYSDK_OFFSET(0xDB0DC30)
#define CEFCMPKCMAF_ELGPAFIMNDB_OFFSET UNITYSDK_OFFSET(0xDB0DCC0)
#define CEFCMPKCMAF_KFEFAEBGMCO_OFFSET UNITYSDK_OFFSET(0xDB0DD00)

namespace offsets {
struct CEFCMPKCMAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73815u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIHADONAEKO = 0x10u;
    static constexpr ::std::size_t kField_COHNLCNKKND = 0x18u;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_MBBBHFDGJPN = 0x28u;
    static constexpr ::std::size_t kField_NKABPKEKKEP = 0x30u;
    static constexpr ::std::size_t kField_DNJCFIPPBNG = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB0D9E0u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xDB0D9C0u;
    static constexpr ::std::uintptr_t kRva_set_Owner = 0xDB0D9D0u;
    static constexpr ::std::uintptr_t kRva_BBBBKOPLINO = 0xDB0D9F0u;
    static constexpr ::std::uintptr_t kRva_LLDEGEGKJEB = 0xDB0DAE0u;
    static constexpr ::std::uintptr_t kRva_HAAKAHDPNAL = 0xDB0DC30u;
    static constexpr ::std::uintptr_t kRva_ELGPAFIMNDB = 0xDB0DCC0u;
    static constexpr ::std::uintptr_t kRva_KFEFAEBGMCO = 0xDB0DD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEFCMPKCMAF_TypeDefinitionIndex = 73815u;
#pragma pack(push, 1)
class CEFCMPKCMAF : public ::Il2CppObject {
public:
    ::Il2CppArray<::Il2CppDictionary<::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*>*>* CIHADONAEKO; // 0x10
    ::Il2CppArray<::UnityEngine::MaterialPropertyBlock*>* COHNLCNKKND; // 0x18
    ::RPG::Client::InstanceArrayV2MonoPlugin* m_Owner_k_u_BackingField; // 0x20
    ::Il2CppArray<::Il2CppArray<::UnityEngine::Matrix4x4>*>* MBBBHFDGJPN; // 0x28
    ::System::Boolean NKABPKEKKEP; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Int32 DNJCFIPPBNG; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::InstanceArrayV2MonoPlugin*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB0D9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::InstanceArrayV2MonoPlugin* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFCMPKCMAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::InstanceArrayV2MonoPlugin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFCMPKCMAF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Owner = ::RPG::Client::InstanceArrayV2MonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xDB0D9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::RPG::Client::InstanceArrayV2MonoPlugin* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFCMPKCMAF_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::InstanceArrayV2MonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFCMPKCMAF_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Owner = ::System::Void (*)(void*, ::RPG::Client::InstanceArrayV2MonoPlugin*, const ::MethodInfo*);
    struct Hook_set_Owner { static constexpr ::std::uintptr_t rva = 0xDB0D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Owner"; using Fn = Fn_set_Owner; };
    ::System::Void set_Owner(::RPG::Client::InstanceArrayV2MonoPlugin* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFCMPKCMAF_SET_OWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::InstanceArrayV2MonoPlugin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFCMPKCMAF_SET_OWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBBBKOPLINO = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_BBBBKOPLINO { static constexpr ::std::uintptr_t rva = 0xDB0D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBBBKOPLINO"; using Fn = Fn_BBBBKOPLINO; };
    ::System::Void BBBBKOPLINO(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::UnityEngine::Vector4>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFCMPKCMAF_BBBBKOPLINO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFCMPKCMAF_BBBBKOPLINO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LLDEGEGKJEB = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_LLDEGEGKJEB { static constexpr ::std::uintptr_t rva = 0xDB0DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLDEGEGKJEB"; using Fn = Fn_LLDEGEGKJEB; };
    ::System::Void LLDEGEGKJEB(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFCMPKCMAF_LLDEGEGKJEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFCMPKCMAF_LLDEGEGKJEB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HAAKAHDPNAL = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HAAKAHDPNAL { static constexpr ::std::uintptr_t rva = 0xDB0DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAAKAHDPNAL"; using Fn = Fn_HAAKAHDPNAL; };
    ::System::Single HAAKAHDPNAL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFCMPKCMAF_HAAKAHDPNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFCMPKCMAF_HAAKAHDPNAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELGPAFIMNDB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELGPAFIMNDB { static constexpr ::std::uintptr_t rva = 0xDB0DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELGPAFIMNDB"; using Fn = Fn_ELGPAFIMNDB; };
    ::System::Void ELGPAFIMNDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFCMPKCMAF_ELGPAFIMNDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFCMPKCMAF_ELGPAFIMNDB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFEFAEBGMCO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFEFAEBGMCO { static constexpr ::std::uintptr_t rva = 0xDB0DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFEFAEBGMCO"; using Fn = Fn_KFEFAEBGMCO; };
    ::System::Void KFEFAEBGMCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFCMPKCMAF_KFEFAEBGMCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFCMPKCMAF_KFEFAEBGMCO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEFCMPKCMAF) == 0x38, "CEFCMPKCMAF size mismatch");
static_assert(offsetof(CEFCMPKCMAF, CIHADONAEKO) == 0x10, "CEFCMPKCMAF.CIHADONAEKO offset mismatch");
static_assert(offsetof(CEFCMPKCMAF, COHNLCNKKND) == 0x18, "CEFCMPKCMAF.COHNLCNKKND offset mismatch");
static_assert(offsetof(CEFCMPKCMAF, m_Owner_k_u_BackingField) == 0x20, "CEFCMPKCMAF.m_Owner_k_u_BackingField offset mismatch");
static_assert(offsetof(CEFCMPKCMAF, MBBBHFDGJPN) == 0x28, "CEFCMPKCMAF.MBBBHFDGJPN offset mismatch");
static_assert(offsetof(CEFCMPKCMAF, NKABPKEKKEP) == 0x30, "CEFCMPKCMAF.NKABPKEKKEP offset mismatch");
static_assert(offsetof(CEFCMPKCMAF, DNJCFIPPBNG) == 0x34, "CEFCMPKCMAF.DNJCFIPPBNG offset mismatch");
UNITYSDK_DIAG_POP
