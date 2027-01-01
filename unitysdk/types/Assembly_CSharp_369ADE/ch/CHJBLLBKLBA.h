#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHJBLLBKLBA_CTOR_OFFSET UNITYSDK_OFFSET(0xE2AA2E0)
#define CHJBLLBKLBA_ECLJEIOLMND_OFFSET UNITYSDK_OFFSET(0xE2A99F0)
#define CHJBLLBKLBA_PDJIOGFEPLI_OFFSET UNITYSDK_OFFSET(0xE2A9A30)
#define CHJBLLBKLBA_IFNOFKAIFGB_OFFSET UNITYSDK_OFFSET(0xE2A9B80)
#define CHJBLLBKLBA_OLMBPFCOLFK_OFFSET UNITYSDK_OFFSET(0xE2A9BC0)
#define CHJBLLBKLBA_GET_PLAYSTARUPAPPEAR_OFFSET UNITYSDK_OFFSET(0xE2A9C40)
#define CHJBLLBKLBA_SET_PLAYSTARUPAPPEAR_OFFSET UNITYSDK_OFFSET(0xE2A9C50)
#define CHJBLLBKLBA_EHICOCENCBL_OFFSET UNITYSDK_OFFSET(0xE2A9C60)
#define CHJBLLBKLBA_IPDDFKFOIOG_OFFSET UNITYSDK_OFFSET(0xE2A9AB0)
#define CHJBLLBKLBA_EDFBPKPDJKK_OFFSET UNITYSDK_OFFSET(0xE2A9CA0)
#define CHJBLLBKLBA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE2AA150)

namespace offsets {
struct CHJBLLBKLBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88018u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCIKKMGIPIO = 0x10u;
    static constexpr ::std::size_t kField_FHBNNGCEPFD = 0x18u;
    static constexpr ::std::size_t kField_OLLDBODDMIN = 0x20u;
    static constexpr ::std::size_t kField_CLPLIBODOGC = 0x28u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x30u;
    static constexpr ::std::size_t kField_FILDLOJEDEL = 0x31u;
    static constexpr ::std::size_t kField_FOILIBIHMCM = 0x32u;
    static constexpr ::std::size_t kField_PMJHMBPEDEP = 0x33u;
    static constexpr ::std::size_t kField_m_PlayStarUpAppear_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_GOKLOHALOKN = 0x35u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2AA2E0u;
    static constexpr ::std::uintptr_t kRva_ECLJEIOLMND = 0xE2A99F0u;
    static constexpr int kSlot_ECLJEIOLMND = 4;
    static constexpr ::std::uintptr_t kRva_PDJIOGFEPLI = 0xE2A9A30u;
    static constexpr ::std::uintptr_t kRva_IFNOFKAIFGB = 0xE2A9B80u;
    static constexpr int kSlot_IFNOFKAIFGB = 5;
    static constexpr ::std::uintptr_t kRva_OLMBPFCOLFK = 0xE2A9BC0u;
    static constexpr ::std::uintptr_t kRva_get_PlayStarUpAppear = 0xE2A9C40u;
    static constexpr ::std::uintptr_t kRva_set_PlayStarUpAppear = 0xE2A9C50u;
    static constexpr ::std::uintptr_t kRva_EHICOCENCBL = 0xE2A9C60u;
    static constexpr int kSlot_EHICOCENCBL = 6;
    static constexpr ::std::uintptr_t kRva_IPDDFKFOIOG = 0xE2A9AB0u;
    static constexpr ::std::uintptr_t kRva_EDFBPKPDJKK = 0xE2A9CA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE2AA150u;
    static constexpr int kSlot_Dispose = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHJBLLBKLBA_TypeDefinitionIndex = 88018u;
#pragma pack(push, 1)
class CHJBLLBKLBA : public ::Il2CppObject {
public:
    ::Il2CppObject* GCIKKMGIPIO; // 0x10
    ::Il2CppObject* FHBNNGCEPFD; // 0x18
    ::System::IDisposable* OLLDBODDMIN; // 0x20
    ::Il2CppObject* CLPLIBODOGC; // 0x28
    ::System::Boolean GFAMGLFOMGI; // 0x30
    ::System::Boolean FILDLOJEDEL; // 0x31
    ::System::Boolean FOILIBIHMCM; // 0x32
    ::System::Boolean PMJHMBPEDEP; // 0x33
    ::System::Boolean m_PlayStarUpAppear_k_u_BackingField; // 0x34
    ::System::Boolean GOKLOHALOKN; // 0x35
    ::std::uint8_t _tail_pad_0x36[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2AA2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHJBLLBKLBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHJBLLBKLBA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ECLJEIOLMND = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ECLJEIOLMND { static constexpr ::std::uintptr_t rva = 0xE2A99F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ECLJEIOLMND"; using Fn = Fn_ECLJEIOLMND; };
    ::Il2CppObject* ECLJEIOLMND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHJBLLBKLBA_ECLJEIOLMND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHJBLLBKLBA_ECLJEIOLMND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ECLJEIOLMND() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PDJIOGFEPLI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PDJIOGFEPLI { static constexpr ::std::uintptr_t rva = 0xE2A9A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDJIOGFEPLI"; using Fn = Fn_PDJIOGFEPLI; };
    ::System::Void PDJIOGFEPLI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHJBLLBKLBA_PDJIOGFEPLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHJBLLBKLBA_PDJIOGFEPLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFNOFKAIFGB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IFNOFKAIFGB { static constexpr ::std::uintptr_t rva = 0xE2A9B80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IFNOFKAIFGB"; using Fn = Fn_IFNOFKAIFGB; };
    ::Il2CppObject* IFNOFKAIFGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHJBLLBKLBA_IFNOFKAIFGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHJBLLBKLBA_IFNOFKAIFGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IFNOFKAIFGB() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OLMBPFCOLFK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OLMBPFCOLFK { static constexpr ::std::uintptr_t rva = 0xE2A9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLMBPFCOLFK"; using Fn = Fn_OLMBPFCOLFK; };
    ::System::Void OLMBPFCOLFK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHJBLLBKLBA_OLMBPFCOLFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHJBLLBKLBA_OLMBPFCOLFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayStarUpAppear = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayStarUpAppear { static constexpr ::std::uintptr_t rva = 0xE2A9C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayStarUpAppear"; using Fn = Fn_get_PlayStarUpAppear; };
    ::System::Boolean get_PlayStarUpAppear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHJBLLBKLBA_GET_PLAYSTARUPAPPEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHJBLLBKLBA_GET_PLAYSTARUPAPPEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayStarUpAppear = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PlayStarUpAppear { static constexpr ::std::uintptr_t rva = 0xE2A9C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayStarUpAppear"; using Fn = Fn_set_PlayStarUpAppear; };
    ::System::Void set_PlayStarUpAppear(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHJBLLBKLBA_SET_PLAYSTARUPAPPEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHJBLLBKLBA_SET_PLAYSTARUPAPPEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHICOCENCBL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EHICOCENCBL { static constexpr ::std::uintptr_t rva = 0xE2A9C60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EHICOCENCBL"; using Fn = Fn_EHICOCENCBL; };
    ::Il2CppObject* EHICOCENCBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHJBLLBKLBA_EHICOCENCBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHJBLLBKLBA_EHICOCENCBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_EHICOCENCBL() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IPDDFKFOIOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPDDFKFOIOG { static constexpr ::std::uintptr_t rva = 0xE2A9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPDDFKFOIOG"; using Fn = Fn_IPDDFKFOIOG; };
    ::System::Void IPDDFKFOIOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHJBLLBKLBA_IPDDFKFOIOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHJBLLBKLBA_IPDDFKFOIOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EDFBPKPDJKK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EDFBPKPDJKK { static constexpr ::std::uintptr_t rva = 0xE2A9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDFBPKPDJKK"; using Fn = Fn_EDFBPKPDJKK; };
    ::System::Void EDFBPKPDJKK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHJBLLBKLBA_EDFBPKPDJKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHJBLLBKLBA_EDFBPKPDJKK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE2AA150u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHJBLLBKLBA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHJBLLBKLBA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHJBLLBKLBA) == 0x38, "CHJBLLBKLBA size mismatch");
static_assert(offsetof(CHJBLLBKLBA, GCIKKMGIPIO) == 0x10, "CHJBLLBKLBA.GCIKKMGIPIO offset mismatch");
static_assert(offsetof(CHJBLLBKLBA, FHBNNGCEPFD) == 0x18, "CHJBLLBKLBA.FHBNNGCEPFD offset mismatch");
static_assert(offsetof(CHJBLLBKLBA, OLLDBODDMIN) == 0x20, "CHJBLLBKLBA.OLLDBODDMIN offset mismatch");
static_assert(offsetof(CHJBLLBKLBA, CLPLIBODOGC) == 0x28, "CHJBLLBKLBA.CLPLIBODOGC offset mismatch");
static_assert(offsetof(CHJBLLBKLBA, GFAMGLFOMGI) == 0x30, "CHJBLLBKLBA.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(CHJBLLBKLBA, FILDLOJEDEL) == 0x31, "CHJBLLBKLBA.FILDLOJEDEL offset mismatch");
static_assert(offsetof(CHJBLLBKLBA, FOILIBIHMCM) == 0x32, "CHJBLLBKLBA.FOILIBIHMCM offset mismatch");
static_assert(offsetof(CHJBLLBKLBA, PMJHMBPEDEP) == 0x33, "CHJBLLBKLBA.PMJHMBPEDEP offset mismatch");
static_assert(offsetof(CHJBLLBKLBA, m_PlayStarUpAppear_k_u_BackingField) == 0x34, "CHJBLLBKLBA.m_PlayStarUpAppear_k_u_BackingField offset mismatch");
static_assert(offsetof(CHJBLLBKLBA, GOKLOHALOKN) == 0x35, "CHJBLLBKLBA.GOKLOHALOKN offset mismatch");
UNITYSDK_DIAG_POP
