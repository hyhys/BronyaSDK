#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define NLLBGAGPPCO_CTOR_OFFSET UNITYSDK_OFFSET(0xCD0A2B0)
#define NLLBGAGPPCO_ONBIND_OFFSET UNITYSDK_OFFSET(0xCD09B20)
#define NLLBGAGPPCO_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xCD09D10)
#define NLLBGAGPPCO_FAFJMNNJCNM_OFFSET UNITYSDK_OFFSET(0xCD09EB0)
#define NLLBGAGPPCO_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0xCD0A0A0)
#define NLLBGAGPPCO_HFIKOLCJEOE_OFFSET UNITYSDK_OFFSET(0xCD0A150)

namespace offsets {
struct NLLBGAGPPCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75632u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPICPMEANJJ = 0x68u;
    static constexpr ::std::size_t kField_LKAOENJHMHA = 0x70u;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x78u;
    static constexpr ::std::size_t kField_KMEPHECNFDK = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD0A2B0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCD09B20u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xCD09D10u;
    static constexpr int kSlot_NKPPGDENJAE = 23;
    static constexpr ::std::uintptr_t kRva_FAFJMNNJCNM = 0xCD09EB0u;
    static constexpr ::std::uintptr_t kRva_BIOBBNGDGDF = 0xCD0A0A0u;
    static constexpr ::std::uintptr_t kRva_HFIKOLCJEOE = 0xCD0A150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLLBGAGPPCO_TypeDefinitionIndex = 75632u;
#pragma pack(push, 1)
class NLLBGAGPPCO : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Text* KPICPMEANJJ; // 0x68
    ::UnityEngine::UI::Image* LKAOENJHMHA; // 0x70
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x78
    ::System::Int32 KMEPHECNFDK; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD0A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLBGAGPPCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLBGAGPPCO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCD09B20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLBGAGPPCO_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLBGAGPPCO_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::GameCore::JsonConfig*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xCD09D10u; static constexpr int slot = 23; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::RPG::GameCore::JsonConfig* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLBGAGPPCO_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::GameCore::JsonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLBGAGPPCO_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_NKPPGDENJAE(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::RPG::GameCore::JsonConfig* a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2, a3, a4, a5);
    }
    using Fn_FAFJMNNJCNM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FAFJMNNJCNM { static constexpr ::std::uintptr_t rva = 0xCD09EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAFJMNNJCNM"; using Fn = Fn_FAFJMNNJCNM; };
    ::System::Void FAFJMNNJCNM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLBGAGPPCO_FAFJMNNJCNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLBGAGPPCO_FAFJMNNJCNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIOBBNGDGDF = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BIOBBNGDGDF { static constexpr ::std::uintptr_t rva = 0xCD0A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOBBNGDGDF"; using Fn = Fn_BIOBBNGDGDF; };
    ::System::Void BIOBBNGDGDF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLBGAGPPCO_BIOBBNGDGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLBGAGPPCO_BIOBBNGDGDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFIKOLCJEOE = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HFIKOLCJEOE { static constexpr ::std::uintptr_t rva = 0xCD0A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFIKOLCJEOE"; using Fn = Fn_HFIKOLCJEOE; };
    ::System::Void HFIKOLCJEOE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLBGAGPPCO_HFIKOLCJEOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLBGAGPPCO_HFIKOLCJEOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLLBGAGPPCO) == 0x88, "NLLBGAGPPCO size mismatch");
static_assert(offsetof(NLLBGAGPPCO, KPICPMEANJJ) == 0x68, "NLLBGAGPPCO.KPICPMEANJJ offset mismatch");
static_assert(offsetof(NLLBGAGPPCO, LKAOENJHMHA) == 0x70, "NLLBGAGPPCO.LKAOENJHMHA offset mismatch");
static_assert(offsetof(NLLBGAGPPCO, JPHOOFFIAAH) == 0x78, "NLLBGAGPPCO.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(NLLBGAGPPCO, KMEPHECNFDK) == 0x80, "NLLBGAGPPCO.KMEPHECNFDK offset mismatch");
UNITYSDK_DIAG_POP
