#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define AKGOAGMFOFF_CTOR_OFFSET UNITYSDK_OFFSET(0x16D2C030)
#define AKGOAGMFOFF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x16D2A820)
#define AKGOAGMFOFF_LAKMDBCPIPF_OFFSET UNITYSDK_OFFSET(0x16D2AC40)
#define AKGOAGMFOFF_HBAMMNHOAED_OFFSET UNITYSDK_OFFSET(0x16D2BEA0)
#define AKGOAGMFOFF_AFBHEPJCLBA_OFFSET UNITYSDK_OFFSET(0x16D2AEE0)
#define AKGOAGMFOFF_MDCKFHDAPOF_OFFSET UNITYSDK_OFFSET(0x16D2ADD0)
#define AKGOAGMFOFF_AMLPIFGDDKH_OFFSET UNITYSDK_OFFSET(0x16D2BFF0)
#define AKGOAGMFOFF_KNJOEMEFKMD_OFFSET UNITYSDK_OFFSET(0x16D2AA10)
#define AKGOAGMFOFF_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0x16D2ABF0)

namespace offsets {
struct AKGOAGMFOFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73990u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOGLPFOBMDG = 0x18u;
    static constexpr ::std::size_t kField_BHHLAMNIOOH = 0x20u;
    static constexpr ::std::size_t kField_DECKHIDFMNC = 0x28u;
    static constexpr ::std::size_t kField_BDPFHDBFIKL = 0x30u;
    static constexpr ::std::size_t kField_LFADEFIDHBO = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D2C030u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x16D2A820u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_LAKMDBCPIPF = 0x16D2AC40u;
    static constexpr ::std::uintptr_t kRva_HBAMMNHOAED = 0x16D2BEA0u;
    static constexpr ::std::uintptr_t kRva_AFBHEPJCLBA = 0x16D2AEE0u;
    static constexpr ::std::uintptr_t kRva_MDCKFHDAPOF = 0x16D2ADD0u;
    static constexpr ::std::uintptr_t kRva_AMLPIFGDDKH = 0x16D2BFF0u;
    static constexpr ::std::uintptr_t kRva_KNJOEMEFKMD = 0x16D2AA10u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0x16D2ABF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKGOAGMFOFF_TypeDefinitionIndex = 73990u;
#pragma pack(push, 1)
class AKGOAGMFOFF : public ::RPG::Client::BehaviorBase {
public:
    ::UnityEngine::Material* MOGLPFOBMDG; // 0x18
    ::RPG::CustomRP::FogVolume* BHHLAMNIOOH; // 0x20
    ::UnityEngine::MeshRenderer* DECKHIDFMNC; // 0x28
    ::System::Boolean BDPFHDBFIKL; // 0x30
    ::System::Boolean LFADEFIDHBO; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D2C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGOAGMFOFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGOAGMFOFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x16D2A820u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGOAGMFOFF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGOAGMFOFF_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LAKMDBCPIPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LAKMDBCPIPF { static constexpr ::std::uintptr_t rva = 0x16D2AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAKMDBCPIPF"; using Fn = Fn_LAKMDBCPIPF; };
    ::System::Void LAKMDBCPIPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGOAGMFOFF_LAKMDBCPIPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGOAGMFOFF_LAKMDBCPIPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBAMMNHOAED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBAMMNHOAED { static constexpr ::std::uintptr_t rva = 0x16D2BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBAMMNHOAED"; using Fn = Fn_HBAMMNHOAED; };
    ::System::Void HBAMMNHOAED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGOAGMFOFF_HBAMMNHOAED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGOAGMFOFF_HBAMMNHOAED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFBHEPJCLBA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AFBHEPJCLBA { static constexpr ::std::uintptr_t rva = 0x16D2AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFBHEPJCLBA"; using Fn = Fn_AFBHEPJCLBA; };
    ::System::Void AFBHEPJCLBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGOAGMFOFF_AFBHEPJCLBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGOAGMFOFF_AFBHEPJCLBA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MDCKFHDAPOF = ::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_MDCKFHDAPOF { static constexpr ::std::uintptr_t rva = 0x16D2ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDCKFHDAPOF"; using Fn = Fn_MDCKFHDAPOF; };
    ::UnityEngine::Material* MDCKFHDAPOF(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGOAGMFOFF_MDCKFHDAPOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGOAGMFOFF_MDCKFHDAPOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMLPIFGDDKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AMLPIFGDDKH { static constexpr ::std::uintptr_t rva = 0x16D2BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMLPIFGDDKH"; using Fn = Fn_AMLPIFGDDKH; };
    ::System::Void AMLPIFGDDKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGOAGMFOFF_AMLPIFGDDKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGOAGMFOFF_AMLPIFGDDKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KNJOEMEFKMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KNJOEMEFKMD { static constexpr ::std::uintptr_t rva = 0x16D2AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNJOEMEFKMD"; using Fn = Fn_KNJOEMEFKMD; };
    ::System::Void KNJOEMEFKMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGOAGMFOFF_KNJOEMEFKMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGOAGMFOFF_KNJOEMEFKMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoFogVolume* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0x16D2ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoFogVolume* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGOAGMFOFF_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoFogVolume* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGOAGMFOFF_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKGOAGMFOFF) == 0x38, "AKGOAGMFOFF size mismatch");
static_assert(offsetof(AKGOAGMFOFF, MOGLPFOBMDG) == 0x18, "AKGOAGMFOFF.MOGLPFOBMDG offset mismatch");
static_assert(offsetof(AKGOAGMFOFF, BHHLAMNIOOH) == 0x20, "AKGOAGMFOFF.BHHLAMNIOOH offset mismatch");
static_assert(offsetof(AKGOAGMFOFF, DECKHIDFMNC) == 0x28, "AKGOAGMFOFF.DECKHIDFMNC offset mismatch");
static_assert(offsetof(AKGOAGMFOFF, BDPFHDBFIKL) == 0x30, "AKGOAGMFOFF.BDPFHDBFIKL offset mismatch");
static_assert(offsetof(AKGOAGMFOFF, LFADEFIDHBO) == 0x31, "AKGOAGMFOFF.LFADEFIDHBO offset mismatch");
UNITYSDK_DIAG_POP
