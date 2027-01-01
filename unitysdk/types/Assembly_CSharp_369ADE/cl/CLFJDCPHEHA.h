#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define CLFJDCPHEHA_CTOR_OFFSET UNITYSDK_OFFSET(0xED4C1C0)
#define CLFJDCPHEHA_ONBIND_OFFSET UNITYSDK_OFFSET(0xED4B960)
#define CLFJDCPHEHA_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xED4BC60)
#define CLFJDCPHEHA_FKBJFOJGHHF_OFFSET UNITYSDK_OFFSET(0xED4C160)
#define CLFJDCPHEHA_FAFJMNNJCNM_OFFSET UNITYSDK_OFFSET(0xED4BDE0)
#define CLFJDCPHEHA_IGAMEPKGCFM_OFFSET UNITYSDK_OFFSET(0xED4C060)

namespace offsets {
struct CLFJDCPHEHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75627u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLJDAEMEBFJ = 0x68u;
    static constexpr ::std::size_t kField_LNDMFBFLHGK = 0x70u;
    static constexpr ::std::size_t kField_PPBKHNLDGEP = 0x78u;
    static constexpr ::std::size_t kField_NENDKIOBLMO = 0x80u;
    static constexpr ::std::size_t kField_DLJDAMGNOIM = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED4C1C0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xED4B960u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xED4BC60u;
    static constexpr int kSlot_NKPPGDENJAE = 23;
    static constexpr ::std::uintptr_t kRva_FKBJFOJGHHF = 0xED4C160u;
    static constexpr ::std::uintptr_t kRva_FAFJMNNJCNM = 0xED4BDE0u;
    static constexpr ::std::uintptr_t kRva_IGAMEPKGCFM = 0xED4C060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLFJDCPHEHA_TypeDefinitionIndex = 75627u;
#pragma pack(push, 1)
class CLFJDCPHEHA : public ::FMPCODLIOLG {
public:
    ::Il2CppList<::LBGDOLIKLJH*>* MLJDAEMEBFJ; // 0x68
    ::System::String* LNDMFBFLHGK; // 0x70
    ::Il2CppArray<::UnityEngine::Transform*>* PPBKHNLDGEP; // 0x78
    ::Il2CppArray<::System::String*>* NENDKIOBLMO; // 0x80
    ::System::String* DLJDAMGNOIM; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED4C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFJDCPHEHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFJDCPHEHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xED4B960u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFJDCPHEHA_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFJDCPHEHA_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::GameCore::JsonConfig*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xED4BC60u; static constexpr int slot = 23; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::RPG::GameCore::JsonConfig* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFJDCPHEHA_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::GameCore::JsonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFJDCPHEHA_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_NKPPGDENJAE(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::RPG::GameCore::JsonConfig* a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2, a3, a4, a5);
    }
    using Fn_FKBJFOJGHHF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FKBJFOJGHHF { static constexpr ::std::uintptr_t rva = 0xED4C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKBJFOJGHHF"; using Fn = Fn_FKBJFOJGHHF; };
    ::System::Void FKBJFOJGHHF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFJDCPHEHA_FKBJFOJGHHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFJDCPHEHA_FKBJFOJGHHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAFJMNNJCNM = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FAFJMNNJCNM { static constexpr ::std::uintptr_t rva = 0xED4BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAFJMNNJCNM"; using Fn = Fn_FAFJMNNJCNM; };
    ::System::Void FAFJMNNJCNM(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFJDCPHEHA_FAFJMNNJCNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFJDCPHEHA_FAFJMNNJCNM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IGAMEPKGCFM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IGAMEPKGCFM { static constexpr ::std::uintptr_t rva = 0xED4C060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGAMEPKGCFM"; using Fn = Fn_IGAMEPKGCFM; };
    ::System::Void IGAMEPKGCFM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFJDCPHEHA_IGAMEPKGCFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFJDCPHEHA_IGAMEPKGCFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLFJDCPHEHA) == 0x90, "CLFJDCPHEHA size mismatch");
static_assert(offsetof(CLFJDCPHEHA, MLJDAEMEBFJ) == 0x68, "CLFJDCPHEHA.MLJDAEMEBFJ offset mismatch");
static_assert(offsetof(CLFJDCPHEHA, LNDMFBFLHGK) == 0x70, "CLFJDCPHEHA.LNDMFBFLHGK offset mismatch");
static_assert(offsetof(CLFJDCPHEHA, PPBKHNLDGEP) == 0x78, "CLFJDCPHEHA.PPBKHNLDGEP offset mismatch");
static_assert(offsetof(CLFJDCPHEHA, NENDKIOBLMO) == 0x80, "CLFJDCPHEHA.NENDKIOBLMO offset mismatch");
static_assert(offsetof(CLFJDCPHEHA, DLJDAMGNOIM) == 0x88, "CLFJDCPHEHA.DLJDAMGNOIM offset mismatch");
UNITYSDK_DIAG_POP
