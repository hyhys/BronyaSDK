#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleTargetStatus.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define HIMNNOODBEG_CTOR_OFFSET UNITYSDK_OFFSET(0x177C4310)
#define HIMNNOODBEG_ONBIND_OFFSET UNITYSDK_OFFSET(0x177C3FA0)
#define HIMNNOODBEG_INITVARONCE_OFFSET UNITYSDK_OFFSET(0x177C40C0)
#define HIMNNOODBEG_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x177C4100)
#define HIMNNOODBEG_EDIAINOHBOG_OFFSET UNITYSDK_OFFSET(0x177C42A0)

namespace offsets {
struct HIMNNOODBEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75078u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPNILHIOKLG = 0x68u;
    static constexpr ::std::size_t kField_HNALEMBOBFE = 0x70u;
    static constexpr ::std::size_t kField_LODNGAGNLCB = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177C4310u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x177C3FA0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0x177C40C0u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x177C4100u;
    static constexpr int kSlot_NKPPGDENJAE = 23;
    static constexpr ::std::uintptr_t kRva_EDIAINOHBOG = 0x177C42A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIMNNOODBEG_TypeDefinitionIndex = 75078u;
#pragma pack(push, 1)
class HIMNNOODBEG : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* OPNILHIOKLG; // 0x68
    ::UnityEngine::Transform* HNALEMBOBFE; // 0x70
    ::RPG::Client::BattleTargetStatus LODNGAGNLCB; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177C4310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIMNNOODBEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIMNNOODBEG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x177C3FA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIMNNOODBEG_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIMNNOODBEG_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0x177C40C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIMNNOODBEG_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIMNNOODBEG_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::Client::BattleTargetStatus, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x177C4100u; static constexpr int slot = 23; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::Client::BattleTargetStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIMNNOODBEG_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleTargetStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIMNNOODBEG_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NKPPGDENJAE(::RPG::Client::BattleTargetStatus a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_EDIAINOHBOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDIAINOHBOG { static constexpr ::std::uintptr_t rva = 0x177C42A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDIAINOHBOG"; using Fn = Fn_EDIAINOHBOG; };
    ::System::Void EDIAINOHBOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIMNNOODBEG_EDIAINOHBOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIMNNOODBEG_EDIAINOHBOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIMNNOODBEG) == 0x80, "HIMNNOODBEG size mismatch");
static_assert(offsetof(HIMNNOODBEG, OPNILHIOKLG) == 0x68, "HIMNNOODBEG.OPNILHIOKLG offset mismatch");
static_assert(offsetof(HIMNNOODBEG, HNALEMBOBFE) == 0x70, "HIMNNOODBEG.HNALEMBOBFE offset mismatch");
static_assert(offsetof(HIMNNOODBEG, LODNGAGNLCB) == 0x78, "HIMNNOODBEG.LODNGAGNLCB offset mismatch");
UNITYSDK_DIAG_POP
