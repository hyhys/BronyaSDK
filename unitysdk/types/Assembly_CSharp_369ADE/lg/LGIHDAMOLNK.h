#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lg/LGIHDAMOLNK__DiffState.h"

#define LGIHDAMOLNK_CTOR_OFFSET UNITYSDK_OFFSET(0xC68DD70)
#define LGIHDAMOLNK_ONBIND_OFFSET UNITYSDK_OFFSET(0xC68D1F0)
#define LGIHDAMOLNK_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC68D400)
#define LGIHDAMOLNK_HGLBOMOJOEA_OFFSET UNITYSDK_OFFSET(0xC68D6E0)
#define LGIHDAMOLNK_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0xC68D860)
#define LGIHDAMOLNK_KBCJLOGHIAP_OFFSET UNITYSDK_OFFSET(0xC68D9E0)
#define LGIHDAMOLNK_ONTICK_OFFSET UNITYSDK_OFFSET(0xC68DA30)
#define LGIHDAMOLNK_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xC68DB80)
#define LGIHDAMOLNK_HGOGGOKJNDB_OFFSET UNITYSDK_OFFSET(0xC68D620)
#define LGIHDAMOLNK_CKCNHDOJHOO_OFFSET UNITYSDK_OFFSET(0xC68D7F0)
#define LGIHDAMOLNK_LLFKDNEKBGF_OFFSET UNITYSDK_OFFSET(0xC68DA90)
#define LGIHDAMOLNK_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0xC68D690)
#define LGIHDAMOLNK_FGAIMHMHNPI_OFFSET UNITYSDK_OFFSET(0xC68DC30)
#define LGIHDAMOLNK_CFCPFFMJMAB_OFFSET UNITYSDK_OFFSET(0xC68DBD0)
#define LGIHDAMOLNK_GET_ISDISABLED_OFFSET UNITYSDK_OFFSET(0xC68DD10)
#define LGIHDAMOLNK_SET_ISDISABLED_OFFSET UNITYSDK_OFFSET(0xC68DD20)
#define LGIHDAMOLNK_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xC68DD30)

namespace offsets {
struct LGIHDAMOLNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75430u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILEBMCNOKBC = 0x68u;
    static constexpr ::std::size_t kField_CPCCPIKCBAP = 0x70u;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x78u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x80u;
    static constexpr ::std::size_t kField_APCDJBLBEAF = 0x88u;
    static constexpr ::std::size_t kField_HPCAJDKDMEI = 0x90u;
    static constexpr ::std::size_t kField_IBPABMILPAC = 0x98u;
    static constexpr ::std::size_t kField_DFOMMCJLMMO = 0x9Cu;
    static constexpr ::std::size_t kField_m_IsDisabled_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_HIIGOGNOKGD = 0xA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC68DD70u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC68D1F0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC68D400u;
    static constexpr ::std::uintptr_t kRva_HGLBOMOJOEA = 0xC68D6E0u;
    static constexpr ::std::uintptr_t kRva_DHFBDMHFNIK = 0xC68D860u;
    static constexpr ::std::uintptr_t kRva_KBCJLOGHIAP = 0xC68D9E0u;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xC68DA30u;
    static constexpr int kSlot_m_OnTick = 14;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xC68DB80u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_HGOGGOKJNDB = 0xC68D620u;
    static constexpr ::std::uintptr_t kRva_CKCNHDOJHOO = 0xC68D7F0u;
    static constexpr ::std::uintptr_t kRva_LLFKDNEKBGF = 0xC68DA90u;
    static constexpr ::std::uintptr_t kRva_BIOBBNGDGDF = 0xC68D690u;
    static constexpr ::std::uintptr_t kRva_FGAIMHMHNPI = 0xC68DC30u;
    static constexpr ::std::uintptr_t kRva_CFCPFFMJMAB = 0xC68DBD0u;
    static constexpr ::std::uintptr_t kRva_get_IsDisabled = 0xC68DD10u;
    static constexpr ::std::uintptr_t kRva_set_IsDisabled = 0xC68DD20u;
    static constexpr ::std::uintptr_t kRva_get_HasTick = 0xC68DD30u;
    static constexpr int kSlot_get_HasTick = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGIHDAMOLNK_TypeDefinitionIndex = 75430u;
#pragma pack(push, 1)
class LGIHDAMOLNK : public ::FMPCODLIOLG {
public:
    using DiffState = ::LGIHDAMOLNK__DiffState;
    ::UnityEngine::Transform* ILEBMCNOKBC; // 0x68
    ::UnityEngine::UI::Text* CPCCPIKCBAP; // 0x70
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x78
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x80
    ::Il2CppObject* APCDJBLBEAF; // 0x88
    ::UnityEngine::UI::Image* HPCAJDKDMEI; // 0x90
    ::LGIHDAMOLNK__DiffState IBPABMILPAC; // 0x98
    ::System::Int32 DFOMMCJLMMO; // 0x9C
    ::System::Boolean m_IsDisabled_k_u_BackingField; // 0xA0
    ::std::uint8_t _pad_0xA1[0x3];
    ::System::Single HIIGOGNOKGD; // 0xA4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC68DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGIHDAMOLNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGIHDAMOLNK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC68D1F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGIHDAMOLNK_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGIHDAMOLNK_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC68D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGIHDAMOLNK_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGIHDAMOLNK_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HGLBOMOJOEA = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HGLBOMOJOEA { static constexpr ::std::uintptr_t rva = 0xC68D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGLBOMOJOEA"; using Fn = Fn_HGLBOMOJOEA; };
    ::System::Void HGLBOMOJOEA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGIHDAMOLNK_HGLBOMOJOEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGIHDAMOLNK_HGLBOMOJOEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHFBDMHFNIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHFBDMHFNIK { static constexpr ::std::uintptr_t rva = 0xC68D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHFBDMHFNIK"; using Fn = Fn_DHFBDMHFNIK; };
    ::System::Void DHFBDMHFNIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGIHDAMOLNK_DHFBDMHFNIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGIHDAMOLNK_DHFBDMHFNIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBCJLOGHIAP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KBCJLOGHIAP { static constexpr ::std::uintptr_t rva = 0xC68D9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBCJLOGHIAP"; using Fn = Fn_KBCJLOGHIAP; };
    ::System::Boolean KBCJLOGHIAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGIHDAMOLNK_KBCJLOGHIAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGIHDAMOLNK_KBCJLOGHIAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xC68DA30u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGIHDAMOLNK_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGIHDAMOLNK_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xC68DB80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGIHDAMOLNK_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGIHDAMOLNK_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_HGOGGOKJNDB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGOGGOKJNDB { static constexpr ::std::uintptr_t rva = 0xC68D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGOGGOKJNDB"; using Fn = Fn_HGOGGOKJNDB; };
    ::System::Void HGOGGOKJNDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGIHDAMOLNK_HGOGGOKJNDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGIHDAMOLNK_HGOGGOKJNDB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKCNHDOJHOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKCNHDOJHOO { static constexpr ::std::uintptr_t rva = 0xC68D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKCNHDOJHOO"; using Fn = Fn_CKCNHDOJHOO; };
    ::System::Void CKCNHDOJHOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGIHDAMOLNK_CKCNHDOJHOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGIHDAMOLNK_CKCNHDOJHOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLFKDNEKBGF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LLFKDNEKBGF { static constexpr ::std::uintptr_t rva = 0xC68DA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLFKDNEKBGF"; using Fn = Fn_LLFKDNEKBGF; };
    ::System::Void LLFKDNEKBGF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGIHDAMOLNK_LLFKDNEKBGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGIHDAMOLNK_LLFKDNEKBGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIOBBNGDGDF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BIOBBNGDGDF { static constexpr ::std::uintptr_t rva = 0xC68D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOBBNGDGDF"; using Fn = Fn_BIOBBNGDGDF; };
    ::System::Void BIOBBNGDGDF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGIHDAMOLNK_BIOBBNGDGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGIHDAMOLNK_BIOBBNGDGDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGAIMHMHNPI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGAIMHMHNPI { static constexpr ::std::uintptr_t rva = 0xC68DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGAIMHMHNPI"; using Fn = Fn_FGAIMHMHNPI; };
    ::System::Void FGAIMHMHNPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGIHDAMOLNK_FGAIMHMHNPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGIHDAMOLNK_FGAIMHMHNPI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFCPFFMJMAB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CFCPFFMJMAB { static constexpr ::std::uintptr_t rva = 0xC68DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFCPFFMJMAB"; using Fn = Fn_CFCPFFMJMAB; };
    ::System::UInt32 CFCPFFMJMAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGIHDAMOLNK_CFCPFFMJMAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGIHDAMOLNK_CFCPFFMJMAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDisabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisabled { static constexpr ::std::uintptr_t rva = 0xC68DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisabled"; using Fn = Fn_get_IsDisabled; };
    ::System::Boolean get_IsDisabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGIHDAMOLNK_GET_ISDISABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGIHDAMOLNK_GET_ISDISABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDisabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisabled { static constexpr ::std::uintptr_t rva = 0xC68DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisabled"; using Fn = Fn_set_IsDisabled; };
    ::System::Void set_IsDisabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGIHDAMOLNK_SET_ISDISABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGIHDAMOLNK_SET_ISDISABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTick { static constexpr ::std::uintptr_t rva = 0xC68DD30u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_HasTick"; using Fn = Fn_get_HasTick; };
    ::System::Boolean get_HasTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGIHDAMOLNK_GET_HASTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGIHDAMOLNK_GET_HASTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGIHDAMOLNK) == 0xA8, "LGIHDAMOLNK size mismatch");
static_assert(offsetof(LGIHDAMOLNK, ILEBMCNOKBC) == 0x68, "LGIHDAMOLNK.ILEBMCNOKBC offset mismatch");
static_assert(offsetof(LGIHDAMOLNK, CPCCPIKCBAP) == 0x70, "LGIHDAMOLNK.CPCCPIKCBAP offset mismatch");
static_assert(offsetof(LGIHDAMOLNK, JPHOOFFIAAH) == 0x78, "LGIHDAMOLNK.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(LGIHDAMOLNK, KAKEIDJDNHJ) == 0x80, "LGIHDAMOLNK.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(LGIHDAMOLNK, APCDJBLBEAF) == 0x88, "LGIHDAMOLNK.APCDJBLBEAF offset mismatch");
static_assert(offsetof(LGIHDAMOLNK, HPCAJDKDMEI) == 0x90, "LGIHDAMOLNK.HPCAJDKDMEI offset mismatch");
static_assert(offsetof(LGIHDAMOLNK, IBPABMILPAC) == 0x98, "LGIHDAMOLNK.IBPABMILPAC offset mismatch");
static_assert(offsetof(LGIHDAMOLNK, DFOMMCJLMMO) == 0x9C, "LGIHDAMOLNK.DFOMMCJLMMO offset mismatch");
static_assert(offsetof(LGIHDAMOLNK, m_IsDisabled_k_u_BackingField) == 0xA0, "LGIHDAMOLNK.m_IsDisabled_k_u_BackingField offset mismatch");
static_assert(offsetof(LGIHDAMOLNK, HIIGOGNOKGD) == 0xA4, "LGIHDAMOLNK.HIIGOGNOKGD offset mismatch");
UNITYSDK_DIAG_POP
