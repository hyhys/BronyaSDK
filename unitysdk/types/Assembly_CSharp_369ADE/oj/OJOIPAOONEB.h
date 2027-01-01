#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oj/OJOIPAOONEB__DiffState.h"

#define OJOIPAOONEB_CTOR_OFFSET UNITYSDK_OFFSET(0xCFBDA00)
#define OJOIPAOONEB_ONBIND_OFFSET UNITYSDK_OFFSET(0xCFBCDC0)
#define OJOIPAOONEB_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xCFBCF80)
#define OJOIPAOONEB_HGLBOMOJOEA_OFFSET UNITYSDK_OFFSET(0xCFBD400)
#define OJOIPAOONEB_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0xCFBD510)
#define OJOIPAOONEB_KBCJLOGHIAP_OFFSET UNITYSDK_OFFSET(0xCFBD6A0)
#define OJOIPAOONEB_ONTICK_OFFSET UNITYSDK_OFFSET(0xCFBD6F0)
#define OJOIPAOONEB_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xCFBD870)
#define OJOIPAOONEB_HGOGGOKJNDB_OFFSET UNITYSDK_OFFSET(0xCFBD320)
#define OJOIPAOONEB_CKCNHDOJHOO_OFFSET UNITYSDK_OFFSET(0xCFBD4A0)
#define OJOIPAOONEB_LLFKDNEKBGF_OFFSET UNITYSDK_OFFSET(0xCFBD7C0)
#define OJOIPAOONEB_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0xCFBD390)
#define OJOIPAOONEB_FGAIMHMHNPI_OFFSET UNITYSDK_OFFSET(0xCFBD8C0)
#define OJOIPAOONEB_GET_ISDISABLED_OFFSET UNITYSDK_OFFSET(0xCFBD9A0)
#define OJOIPAOONEB_SET_ISDISABLED_OFFSET UNITYSDK_OFFSET(0xCFBD9B0)
#define OJOIPAOONEB_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xCFBD9C0)

namespace offsets {
struct OJOIPAOONEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74558u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPCAJDKDMEI = 0x68u;
    static constexpr ::std::size_t kField_APCDJBLBEAF = 0x70u;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x78u;
    static constexpr ::std::size_t kField_CPCCPIKCBAP = 0x80u;
    static constexpr ::std::size_t kField_HIIGOGNOKGD = 0x88u;
    static constexpr ::std::size_t kField_m_IsDisabled_k_u_BackingField = 0x8Cu;
    static constexpr ::std::size_t kField_IBPABMILPAC = 0x90u;
    static constexpr ::std::size_t kField_DFOMMCJLMMO = 0x94u;
    static constexpr ::std::size_t kField_OFEEMOCGHCA = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFBDA00u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCFBCDC0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xCFBCF80u;
    static constexpr ::std::uintptr_t kRva_HGLBOMOJOEA = 0xCFBD400u;
    static constexpr ::std::uintptr_t kRva_DHFBDMHFNIK = 0xCFBD510u;
    static constexpr ::std::uintptr_t kRva_KBCJLOGHIAP = 0xCFBD6A0u;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xCFBD6F0u;
    static constexpr int kSlot_m_OnTick = 14;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xCFBD870u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_HGOGGOKJNDB = 0xCFBD320u;
    static constexpr ::std::uintptr_t kRva_CKCNHDOJHOO = 0xCFBD4A0u;
    static constexpr ::std::uintptr_t kRva_LLFKDNEKBGF = 0xCFBD7C0u;
    static constexpr ::std::uintptr_t kRva_BIOBBNGDGDF = 0xCFBD390u;
    static constexpr ::std::uintptr_t kRva_FGAIMHMHNPI = 0xCFBD8C0u;
    static constexpr ::std::uintptr_t kRva_get_IsDisabled = 0xCFBD9A0u;
    static constexpr ::std::uintptr_t kRva_set_IsDisabled = 0xCFBD9B0u;
    static constexpr ::std::uintptr_t kRva_get_HasTick = 0xCFBD9C0u;
    static constexpr int kSlot_get_HasTick = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJOIPAOONEB_TypeDefinitionIndex = 74558u;
#pragma pack(push, 1)
class OJOIPAOONEB : public ::FMPCODLIOLG {
public:
    using DiffState = ::OJOIPAOONEB__DiffState;
    ::UnityEngine::UI::Image* HPCAJDKDMEI; // 0x68
    ::Il2CppObject* APCDJBLBEAF; // 0x70
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x78
    ::UnityEngine::UI::Text* CPCCPIKCBAP; // 0x80
    ::System::Single HIIGOGNOKGD; // 0x88
    ::System::Boolean m_IsDisabled_k_u_BackingField; // 0x8C
    ::std::uint8_t _pad_0x8D[0x3];
    ::OJOIPAOONEB__DiffState IBPABMILPAC; // 0x90
    ::System::UInt32 DFOMMCJLMMO; // 0x94
    ::System::UInt32 OFEEMOCGHCA; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFBDA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOIPAOONEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOIPAOONEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCFBCDC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOIPAOONEB_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOIPAOONEB_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::Client::ActivityElationAvatarData*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xCFBCF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::Client::ActivityElationAvatarData* a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOIPAOONEB_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityElationAvatarData*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOIPAOONEB_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HGLBOMOJOEA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HGLBOMOJOEA { static constexpr ::std::uintptr_t rva = 0xCFBD400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGLBOMOJOEA"; using Fn = Fn_HGLBOMOJOEA; };
    ::System::Void HGLBOMOJOEA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOIPAOONEB_HGLBOMOJOEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOIPAOONEB_HGLBOMOJOEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHFBDMHFNIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHFBDMHFNIK { static constexpr ::std::uintptr_t rva = 0xCFBD510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHFBDMHFNIK"; using Fn = Fn_DHFBDMHFNIK; };
    ::System::Void DHFBDMHFNIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOIPAOONEB_DHFBDMHFNIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOIPAOONEB_DHFBDMHFNIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBCJLOGHIAP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KBCJLOGHIAP { static constexpr ::std::uintptr_t rva = 0xCFBD6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBCJLOGHIAP"; using Fn = Fn_KBCJLOGHIAP; };
    ::System::Boolean KBCJLOGHIAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOIPAOONEB_KBCJLOGHIAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOIPAOONEB_KBCJLOGHIAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xCFBD6F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOIPAOONEB_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOIPAOONEB_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xCFBD870u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOIPAOONEB_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOIPAOONEB_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_HGOGGOKJNDB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGOGGOKJNDB { static constexpr ::std::uintptr_t rva = 0xCFBD320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGOGGOKJNDB"; using Fn = Fn_HGOGGOKJNDB; };
    ::System::Void HGOGGOKJNDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOIPAOONEB_HGOGGOKJNDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOIPAOONEB_HGOGGOKJNDB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKCNHDOJHOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKCNHDOJHOO { static constexpr ::std::uintptr_t rva = 0xCFBD4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKCNHDOJHOO"; using Fn = Fn_CKCNHDOJHOO; };
    ::System::Void CKCNHDOJHOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOIPAOONEB_CKCNHDOJHOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOIPAOONEB_CKCNHDOJHOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLFKDNEKBGF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LLFKDNEKBGF { static constexpr ::std::uintptr_t rva = 0xCFBD7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLFKDNEKBGF"; using Fn = Fn_LLFKDNEKBGF; };
    ::System::Void LLFKDNEKBGF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOIPAOONEB_LLFKDNEKBGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOIPAOONEB_LLFKDNEKBGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIOBBNGDGDF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BIOBBNGDGDF { static constexpr ::std::uintptr_t rva = 0xCFBD390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOBBNGDGDF"; using Fn = Fn_BIOBBNGDGDF; };
    ::System::Void BIOBBNGDGDF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOIPAOONEB_BIOBBNGDGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOIPAOONEB_BIOBBNGDGDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGAIMHMHNPI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGAIMHMHNPI { static constexpr ::std::uintptr_t rva = 0xCFBD8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGAIMHMHNPI"; using Fn = Fn_FGAIMHMHNPI; };
    ::System::Void FGAIMHMHNPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOIPAOONEB_FGAIMHMHNPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOIPAOONEB_FGAIMHMHNPI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDisabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisabled { static constexpr ::std::uintptr_t rva = 0xCFBD9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisabled"; using Fn = Fn_get_IsDisabled; };
    ::System::Boolean get_IsDisabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOIPAOONEB_GET_ISDISABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOIPAOONEB_GET_ISDISABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDisabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisabled { static constexpr ::std::uintptr_t rva = 0xCFBD9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisabled"; using Fn = Fn_set_IsDisabled; };
    ::System::Void set_IsDisabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOIPAOONEB_SET_ISDISABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOIPAOONEB_SET_ISDISABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTick { static constexpr ::std::uintptr_t rva = 0xCFBD9C0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_HasTick"; using Fn = Fn_get_HasTick; };
    ::System::Boolean get_HasTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOIPAOONEB_GET_HASTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOIPAOONEB_GET_HASTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJOIPAOONEB) == 0xA0, "OJOIPAOONEB size mismatch");
static_assert(offsetof(OJOIPAOONEB, HPCAJDKDMEI) == 0x68, "OJOIPAOONEB.HPCAJDKDMEI offset mismatch");
static_assert(offsetof(OJOIPAOONEB, APCDJBLBEAF) == 0x70, "OJOIPAOONEB.APCDJBLBEAF offset mismatch");
static_assert(offsetof(OJOIPAOONEB, JPHOOFFIAAH) == 0x78, "OJOIPAOONEB.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(OJOIPAOONEB, CPCCPIKCBAP) == 0x80, "OJOIPAOONEB.CPCCPIKCBAP offset mismatch");
static_assert(offsetof(OJOIPAOONEB, HIIGOGNOKGD) == 0x88, "OJOIPAOONEB.HIIGOGNOKGD offset mismatch");
static_assert(offsetof(OJOIPAOONEB, m_IsDisabled_k_u_BackingField) == 0x8C, "OJOIPAOONEB.m_IsDisabled_k_u_BackingField offset mismatch");
static_assert(offsetof(OJOIPAOONEB, IBPABMILPAC) == 0x90, "OJOIPAOONEB.IBPABMILPAC offset mismatch");
static_assert(offsetof(OJOIPAOONEB, DFOMMCJLMMO) == 0x94, "OJOIPAOONEB.DFOMMCJLMMO offset mismatch");
static_assert(offsetof(OJOIPAOONEB, OFEEMOCGHCA) == 0x98, "OJOIPAOONEB.OFEEMOCGHCA offset mismatch");
UNITYSDK_DIAG_POP
