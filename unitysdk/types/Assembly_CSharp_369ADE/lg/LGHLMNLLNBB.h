#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define LGHLMNLLNBB_CTOR_OFFSET UNITYSDK_OFFSET(0xC68C4A0)
#define LGHLMNLLNBB_ONBIND_OFFSET UNITYSDK_OFFSET(0xC68C170)
#define LGHLMNLLNBB_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC68C2F0)
#define LGHLMNLLNBB_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0xC68C450)

namespace offsets {
struct LGHLMNLLNBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75093u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GHGAKNDLKGM = 0x68u;
    static constexpr ::std::size_t kField_CBFEKJKIHLN = 0x70u;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x78u;
    static constexpr ::std::size_t kField_IAPJFCPEOBL = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC68C4A0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC68C170u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC68C2F0u;
    static constexpr ::std::uintptr_t kRva_BIOBBNGDGDF = 0xC68C450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGHLMNLLNBB_TypeDefinitionIndex = 75093u;
#pragma pack(push, 1)
class LGHLMNLLNBB : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* GHGAKNDLKGM; // 0x68
    ::UnityEngine::Transform* CBFEKJKIHLN; // 0x70
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x78
    ::System::Boolean IAPJFCPEOBL; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC68C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGHLMNLLNBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGHLMNLLNBB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC68C170u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGHLMNLLNBB_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGHLMNLLNBB_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::Client::AcheronPowerNodeState, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC68C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::Client::AcheronPowerNodeState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGHLMNLLNBB_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AcheronPowerNodeState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGHLMNLLNBB_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIOBBNGDGDF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BIOBBNGDGDF { static constexpr ::std::uintptr_t rva = 0xC68C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOBBNGDGDF"; using Fn = Fn_BIOBBNGDGDF; };
    ::System::Void BIOBBNGDGDF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGHLMNLLNBB_BIOBBNGDGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGHLMNLLNBB_BIOBBNGDGDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGHLMNLLNBB) == 0x88, "LGHLMNLLNBB size mismatch");
static_assert(offsetof(LGHLMNLLNBB, GHGAKNDLKGM) == 0x68, "LGHLMNLLNBB.GHGAKNDLKGM offset mismatch");
static_assert(offsetof(LGHLMNLLNBB, CBFEKJKIHLN) == 0x70, "LGHLMNLLNBB.CBFEKJKIHLN offset mismatch");
static_assert(offsetof(LGHLMNLLNBB, JPHOOFFIAAH) == 0x78, "LGHLMNLLNBB.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(LGHLMNLLNBB, IAPJFCPEOBL) == 0x80, "LGHLMNLLNBB.IAPJFCPEOBL offset mismatch");
UNITYSDK_DIAG_POP
