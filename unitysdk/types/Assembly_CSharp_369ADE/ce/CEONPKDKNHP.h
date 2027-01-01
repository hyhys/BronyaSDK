#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActionBarItemUIStyle.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define CEONPKDKNHP_CTOR_OFFSET UNITYSDK_OFFSET(0xDD64560)
#define CEONPKDKNHP_ONBIND_OFFSET UNITYSDK_OFFSET(0xDD64050)
#define CEONPKDKNHP_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xDD640B0)
#define CEONPKDKNHP_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xDD64120)
#define CEONPKDKNHP_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xDD64170)
#define CEONPKDKNHP_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xDD642F0)
#define CEONPKDKNHP_PEGNJCBFPFB_OFFSET UNITYSDK_OFFSET(0xDD64330)
#define CEONPKDKNHP_MHLMDMKFOFG_OFFSET UNITYSDK_OFFSET(0xDD64400)
#define CEONPKDKNHP_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0xDD64210)
#define CEONPKDKNHP_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xDD64270)
#define CEONPKDKNHP_LACAPACNEPI_OFFSET UNITYSDK_OFFSET(0xDD64500)

namespace offsets {
struct CEONPKDKNHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74459u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPFKDKLCFKG = 0x68u;
    static constexpr ::std::size_t kField_ONHFOPOHPAP = 0x70u;
    static constexpr ::std::size_t kField_IDBHEIBEGBA = 0x78u;
    static constexpr ::std::size_t kField_IACCEDNBPJL = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD64560u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xDD64050u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xDD640B0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xDD64120u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xDD64170u;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xDD642F0u;
    static constexpr ::std::uintptr_t kRva_PEGNJCBFPFB = 0xDD64330u;
    static constexpr ::std::uintptr_t kRva_MHLMDMKFOFG = 0xDD64400u;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0xDD64210u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xDD64270u;
    static constexpr ::std::uintptr_t kRva_LACAPACNEPI = 0xDD64500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEONPKDKNHP_TypeDefinitionIndex = 74459u;
#pragma pack(push, 1)
class CEONPKDKNHP : public ::FMPCODLIOLG {
public:
    ::GEDMHFPPBHN* KPFKDKLCFKG; // 0x68
    ::Il2CppObject* ONHFOPOHPAP; // 0x70
    ::System::Boolean IDBHEIBEGBA; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::RPG::Client::ActionBarItemUIStyle IACCEDNBPJL; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD64560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEONPKDKNHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEONPKDKNHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xDD64050u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEONPKDKNHP_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEONPKDKNHP_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xDD640B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEONPKDKNHP_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEONPKDKNHP_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xDD64120u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEONPKDKNHP_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEONPKDKNHP_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xDD64170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::CAOEEDDAPIK__EKKMCPGLFAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEONPKDKNHP_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEONPKDKNHP_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xDD642F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEONPKDKNHP_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEONPKDKNHP_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEGNJCBFPFB = ::GJPBCNIIEOB__Mode (*)(void*, ::GAHPNAEGACM*, const ::MethodInfo*);
    struct Hook_PEGNJCBFPFB { static constexpr ::std::uintptr_t rva = 0xDD64330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEGNJCBFPFB"; using Fn = Fn_PEGNJCBFPFB; };
    ::GJPBCNIIEOB__Mode PEGNJCBFPFB(::GAHPNAEGACM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEONPKDKNHP_PEGNJCBFPFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GJPBCNIIEOB__Mode (*)(void*, ::GAHPNAEGACM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEONPKDKNHP_PEGNJCBFPFB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHLMDMKFOFG = ::System::Boolean (*)(void*, ::RPG::Client::ActionBarItemUIStyle, const ::MethodInfo*);
    struct Hook_MHLMDMKFOFG { static constexpr ::std::uintptr_t rva = 0xDD64400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHLMDMKFOFG"; using Fn = Fn_MHLMDMKFOFG; };
    ::System::Boolean MHLMDMKFOFG(::RPG::Client::ActionBarItemUIStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEONPKDKNHP_MHLMDMKFOFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActionBarItemUIStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEONPKDKNHP_MHLMDMKFOFG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0xDD64210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEONPKDKNHP_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEONPKDKNHP_BLILDBCEGFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xDD64270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::CAOEEDDAPIK__EKKMCPGLFAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEONPKDKNHP_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEONPKDKNHP_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LACAPACNEPI = ::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*);
    struct Hook_LACAPACNEPI { static constexpr ::std::uintptr_t rva = 0xDD64500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LACAPACNEPI"; using Fn = Fn_LACAPACNEPI; };
    ::System::Void LACAPACNEPI(::CAOEEDDAPIK__EKKMCPGLFAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEONPKDKNHP_LACAPACNEPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEONPKDKNHP_LACAPACNEPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEONPKDKNHP) == 0x80, "CEONPKDKNHP size mismatch");
static_assert(offsetof(CEONPKDKNHP, KPFKDKLCFKG) == 0x68, "CEONPKDKNHP.KPFKDKLCFKG offset mismatch");
static_assert(offsetof(CEONPKDKNHP, ONHFOPOHPAP) == 0x70, "CEONPKDKNHP.ONHFOPOHPAP offset mismatch");
static_assert(offsetof(CEONPKDKNHP, IDBHEIBEGBA) == 0x78, "CEONPKDKNHP.IDBHEIBEGBA offset mismatch");
static_assert(offsetof(CEONPKDKNHP, IACCEDNBPJL) == 0x7C, "CEONPKDKNHP.IACCEDNBPJL offset mismatch");
UNITYSDK_DIAG_POP
