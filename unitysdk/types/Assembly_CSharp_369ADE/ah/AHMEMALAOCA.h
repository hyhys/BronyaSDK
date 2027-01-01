#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AHMEMALAOCA_CTOR_OFFSET UNITYSDK_OFFSET(0xF590DD0)
#define AHMEMALAOCA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF590EC0)
#define AHMEMALAOCA_IOIMEFFNGDH_OFFSET UNITYSDK_OFFSET(0xF590F60)
#define AHMEMALAOCA_LGDKDHPDAEB_OFFSET UNITYSDK_OFFSET(0xF590FB0)
#define AHMEMALAOCA_CFBAIGBNLFP_OFFSET UNITYSDK_OFFSET(0xF590FF0)
#define AHMEMALAOCA_BJGCKGPEFMN_OFFSET UNITYSDK_OFFSET(0xF591240)
#define AHMEMALAOCA_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xF591360)
#define AHMEMALAOCA_GET_UNIQUENAME_OFFSET UNITYSDK_OFFSET(0xF591520)
#define AHMEMALAOCA_GET_FORWARD_OFFSET UNITYSDK_OFFSET(0xF591530)
#define AHMEMALAOCA_JBEAEAFCGKA_OFFSET UNITYSDK_OFFSET(0xF591550)
#define AHMEMALAOCA_AKOIHNHCOIA_OFFSET UNITYSDK_OFFSET(0xF591560)
#define AHMEMALAOCA_MHHABONOGGA_OFFSET UNITYSDK_OFFSET(0xF591570)
#define AHMEMALAOCA_LBNBOHLLCHA_OFFSET UNITYSDK_OFFSET(0xF591580)

namespace offsets {
struct AHMEMALAOCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59759u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEPGFGIOMDB = 0x10u;
    static constexpr ::std::size_t kField_JHFKOHNKLMH = 0x18u;
    static constexpr ::std::size_t kField_NFALPNEJCGP = 0x20u;
    static constexpr ::std::size_t kField_m_UniqueName_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_DODAGCBJHIK = 0x30u;
    static constexpr ::std::size_t kField_EJJJMLPECEJ = 0x38u;
    static constexpr ::std::size_t kField_GHABAAOGBNO = 0x40u;
    static constexpr ::std::size_t kField_HPCHCEFOKJB = 0x44u;
    static constexpr ::std::size_t kField_m_Forward_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_HKOPHLNFBIO = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF590DD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF590EC0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_IOIMEFFNGDH = 0xF590F60u;
    static constexpr int kSlot_IOIMEFFNGDH = 5;
    static constexpr ::std::uintptr_t kRva_LGDKDHPDAEB = 0xF590FB0u;
    static constexpr int kSlot_LGDKDHPDAEB = 6;
    static constexpr ::std::uintptr_t kRva_CFBAIGBNLFP = 0xF590FF0u;
    static constexpr int kSlot_CFBAIGBNLFP = 9;
    static constexpr ::std::uintptr_t kRva_BJGCKGPEFMN = 0xF591240u;
    static constexpr int kSlot_BJGCKGPEFMN = 10;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xF591360u;
    static constexpr int kSlot_JLANKNHFKCN = 7;
    static constexpr ::std::uintptr_t kRva_get_UniqueName = 0xF591520u;
    static constexpr int kSlot_get_UniqueName = 4;
    static constexpr ::std::uintptr_t kRva_get_Forward = 0xF591530u;
    static constexpr ::std::uintptr_t kRva_JBEAEAFCGKA = 0xF591550u;
    static constexpr ::std::uintptr_t kRva_AKOIHNHCOIA = 0xF591560u;
    static constexpr ::std::uintptr_t kRva_MHHABONOGGA = 0xF591570u;
    static constexpr ::std::uintptr_t kRva_LBNBOHLLCHA = 0xF591580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHMEMALAOCA_TypeDefinitionIndex = 59759u;
#pragma pack(push, 1)
class AHMEMALAOCA : public ::Il2CppObject {
public:
    ::RPG::Client::MonoEscalatorConfigure* CEPGFGIOMDB; // 0x10
    ::EDHPIGIAOLE* JHFKOHNKLMH; // 0x18
    ::BILEBDDBEOK* NFALPNEJCGP; // 0x20
    ::System::String* m_UniqueName_k_u_BackingField; // 0x28
    ::RPG::Client::PropInstanceManageMonoPlugin* DODAGCBJHIK; // 0x30
    ::Il2CppArray<::UnityEngine::Vector3>* EJJJMLPECEJ; // 0x38
    ::System::Single GHABAAOGBNO; // 0x40
    ::System::Single HPCHCEFOKJB; // 0x44
    ::UnityEngine::Vector3 m_Forward_k_u_BackingField; // 0x48
    ::System::Boolean HKOPHLNFBIO; // 0x54
    ::std::uint8_t _tail_pad_0x55[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::EDHPIGIAOLE*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF590DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::EDHPIGIAOLE* a2, ::Il2CppArray<::UnityEngine::Vector3>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMEMALAOCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::EDHPIGIAOLE*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMEMALAOCA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF590EC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMEMALAOCA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMEMALAOCA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IOIMEFFNGDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOIMEFFNGDH { static constexpr ::std::uintptr_t rva = 0xF590F60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IOIMEFFNGDH"; using Fn = Fn_IOIMEFFNGDH; };
    ::System::Void IOIMEFFNGDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMEMALAOCA_IOIMEFFNGDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMEMALAOCA_IOIMEFFNGDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IOIMEFFNGDH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LGDKDHPDAEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGDKDHPDAEB { static constexpr ::std::uintptr_t rva = 0xF590FB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LGDKDHPDAEB"; using Fn = Fn_LGDKDHPDAEB; };
    ::System::Void LGDKDHPDAEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMEMALAOCA_LGDKDHPDAEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMEMALAOCA_LGDKDHPDAEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LGDKDHPDAEB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CFBAIGBNLFP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFBAIGBNLFP { static constexpr ::std::uintptr_t rva = 0xF590FF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CFBAIGBNLFP"; using Fn = Fn_CFBAIGBNLFP; };
    ::System::Void CFBAIGBNLFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMEMALAOCA_CFBAIGBNLFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMEMALAOCA_CFBAIGBNLFP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CFBAIGBNLFP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_BJGCKGPEFMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJGCKGPEFMN { static constexpr ::std::uintptr_t rva = 0xF591240u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BJGCKGPEFMN"; using Fn = Fn_BJGCKGPEFMN; };
    ::System::Void BJGCKGPEFMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMEMALAOCA_BJGCKGPEFMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMEMALAOCA_BJGCKGPEFMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BJGCKGPEFMN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xF591360u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMEMALAOCA_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMEMALAOCA_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_UniqueName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueName { static constexpr ::std::uintptr_t rva = 0xF591520u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_UniqueName"; using Fn = Fn_get_UniqueName; };
    ::System::String* get_UniqueName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMEMALAOCA_GET_UNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMEMALAOCA_GET_UNIQUENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UniqueName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Forward = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Forward { static constexpr ::std::uintptr_t rva = 0xF591530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Forward"; using Fn = Fn_get_Forward; };
    ::UnityEngine::Vector3 get_Forward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMEMALAOCA_GET_FORWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMEMALAOCA_GET_FORWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JBEAEAFCGKA = ::EDHPIGIAOLE* (*)(void*, const ::MethodInfo*);
    struct Hook_JBEAEAFCGKA { static constexpr ::std::uintptr_t rva = 0xF591550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBEAEAFCGKA"; using Fn = Fn_JBEAEAFCGKA; };
    ::EDHPIGIAOLE* JBEAEAFCGKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMEMALAOCA_JBEAEAFCGKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EDHPIGIAOLE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMEMALAOCA_JBEAEAFCGKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AKOIHNHCOIA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AKOIHNHCOIA { static constexpr ::std::uintptr_t rva = 0xF591560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKOIHNHCOIA"; using Fn = Fn_AKOIHNHCOIA; };
    ::System::Boolean AKOIHNHCOIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMEMALAOCA_AKOIHNHCOIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMEMALAOCA_AKOIHNHCOIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MHHABONOGGA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MHHABONOGGA { static constexpr ::std::uintptr_t rva = 0xF591570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHHABONOGGA"; using Fn = Fn_MHHABONOGGA; };
    ::System::Single MHHABONOGGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMEMALAOCA_MHHABONOGGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMEMALAOCA_MHHABONOGGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LBNBOHLLCHA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LBNBOHLLCHA { static constexpr ::std::uintptr_t rva = 0xF591580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBNBOHLLCHA"; using Fn = Fn_LBNBOHLLCHA; };
    ::System::Void LBNBOHLLCHA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMEMALAOCA_LBNBOHLLCHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMEMALAOCA_LBNBOHLLCHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHMEMALAOCA) == 0x58, "AHMEMALAOCA size mismatch");
static_assert(offsetof(AHMEMALAOCA, CEPGFGIOMDB) == 0x10, "AHMEMALAOCA.CEPGFGIOMDB offset mismatch");
static_assert(offsetof(AHMEMALAOCA, JHFKOHNKLMH) == 0x18, "AHMEMALAOCA.JHFKOHNKLMH offset mismatch");
static_assert(offsetof(AHMEMALAOCA, NFALPNEJCGP) == 0x20, "AHMEMALAOCA.NFALPNEJCGP offset mismatch");
static_assert(offsetof(AHMEMALAOCA, m_UniqueName_k_u_BackingField) == 0x28, "AHMEMALAOCA.m_UniqueName_k_u_BackingField offset mismatch");
static_assert(offsetof(AHMEMALAOCA, DODAGCBJHIK) == 0x30, "AHMEMALAOCA.DODAGCBJHIK offset mismatch");
static_assert(offsetof(AHMEMALAOCA, EJJJMLPECEJ) == 0x38, "AHMEMALAOCA.EJJJMLPECEJ offset mismatch");
static_assert(offsetof(AHMEMALAOCA, GHABAAOGBNO) == 0x40, "AHMEMALAOCA.GHABAAOGBNO offset mismatch");
static_assert(offsetof(AHMEMALAOCA, HPCHCEFOKJB) == 0x44, "AHMEMALAOCA.HPCHCEFOKJB offset mismatch");
static_assert(offsetof(AHMEMALAOCA, m_Forward_k_u_BackingField) == 0x48, "AHMEMALAOCA.m_Forward_k_u_BackingField offset mismatch");
static_assert(offsetof(AHMEMALAOCA, HKOPHLNFBIO) == 0x54, "AHMEMALAOCA.HKOPHLNFBIO offset mismatch");
UNITYSDK_DIAG_POP
