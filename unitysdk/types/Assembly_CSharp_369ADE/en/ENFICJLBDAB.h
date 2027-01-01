#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define ENFICJLBDAB_CTOR_OFFSET UNITYSDK_OFFSET(0x16F81D20)
#define ENFICJLBDAB_ONBIND_OFFSET UNITYSDK_OFFSET(0x16F81AD0)
#define ENFICJLBDAB_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x16F81B80)
#define ENFICJLBDAB_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0x16F81CD0)

namespace offsets {
struct ENFICJLBDAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75165u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x68u;
    static constexpr ::std::size_t kField_IAPJFCPEOBL = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F81D20u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x16F81AD0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x16F81B80u;
    static constexpr ::std::uintptr_t kRva_BIOBBNGDGDF = 0x16F81CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENFICJLBDAB_TypeDefinitionIndex = 75165u;
#pragma pack(push, 1)
class ENFICJLBDAB : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x68
    ::System::Boolean IAPJFCPEOBL; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F81D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENFICJLBDAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENFICJLBDAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x16F81AD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENFICJLBDAB_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENFICJLBDAB_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::Client::PhainonPowerNodeState, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x16F81B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::Client::PhainonPowerNodeState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENFICJLBDAB_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PhainonPowerNodeState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENFICJLBDAB_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIOBBNGDGDF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BIOBBNGDGDF { static constexpr ::std::uintptr_t rva = 0x16F81CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOBBNGDGDF"; using Fn = Fn_BIOBBNGDGDF; };
    ::System::Void BIOBBNGDGDF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENFICJLBDAB_BIOBBNGDGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENFICJLBDAB_BIOBBNGDGDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENFICJLBDAB) == 0x78, "ENFICJLBDAB size mismatch");
static_assert(offsetof(ENFICJLBDAB, JPHOOFFIAAH) == 0x68, "ENFICJLBDAB.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(ENFICJLBDAB, IAPJFCPEOBL) == 0x70, "ENFICJLBDAB.IAPJFCPEOBL offset mismatch");
UNITYSDK_DIAG_POP
