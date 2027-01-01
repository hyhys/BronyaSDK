#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dm/DMPMGGKKIBH__FMNPPGNLKLL.h"

#define PPIPKECHKJC_CTOR_OFFSET UNITYSDK_OFFSET(0xD4EE100)
#define PPIPKECHKJC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD4EE290)
#define PPIPKECHKJC_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xD4EE2E0)
#define PPIPKECHKJC_MPLPCDODCKA_OFFSET UNITYSDK_OFFSET(0xD4EEC90)
#define PPIPKECHKJC_BHEPDKPEPNO_OFFSET UNITYSDK_OFFSET(0xD4EEE70)
#define PPIPKECHKJC_BHEPDKPEPNO_OFFSET_2 UNITYSDK_OFFSET(0xD4EE710)
#define PPIPKECHKJC_BGOCAHEDJBJ_OFFSET UNITYSDK_OFFSET(0xD4EE9F0)
#define PPIPKECHKJC_GGPHIEAHMNB_OFFSET UNITYSDK_OFFSET(0xD4EEE00)
#define PPIPKECHKJC_GFGJJOODPAE_OFFSET UNITYSDK_OFFSET(0xD4EEF90)
#define PPIPKECHKJC_GET_ROADSECTION_OFFSET UNITYSDK_OFFSET(0xD4EF010)
#define PPIPKECHKJC_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xD4EF020)
#define PPIPKECHKJC_GET_STARTDISTANCE_OFFSET UNITYSDK_OFFSET(0xD4EF030)
#define PPIPKECHKJC_GET_ENDDISTANCE_OFFSET UNITYSDK_OFFSET(0xD4EF040)

namespace offsets {
struct PPIPKECHKJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77617u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIFGDMNDGDI = 0x10u;
    static constexpr ::std::size_t kField_LGEGKIKIPOB = 0x18u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_StartDistance_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RoadSection_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_EndDistance_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_CCMMAOKLGCA = 0x34u;
    static constexpr ::std::size_t kField_MKCKAAKKMKH = 0x35u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4EE100u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD4EE290u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xD4EE2E0u;
    static constexpr ::std::uintptr_t kRva_MPLPCDODCKA = 0xD4EEC90u;
    static constexpr ::std::uintptr_t kRva_BHEPDKPEPNO = 0xD4EEE70u;
    static constexpr ::std::uintptr_t kRva_BHEPDKPEPNO_2 = 0xD4EE710u;
    static constexpr ::std::uintptr_t kRva_BGOCAHEDJBJ = 0xD4EE9F0u;
    static constexpr ::std::uintptr_t kRva_GGPHIEAHMNB = 0xD4EEE00u;
    static constexpr ::std::uintptr_t kRva_GFGJJOODPAE = 0xD4EEF90u;
    static constexpr ::std::uintptr_t kRva_get_RoadSection = 0xD4EF010u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xD4EF020u;
    static constexpr ::std::uintptr_t kRva_get_StartDistance = 0xD4EF030u;
    static constexpr ::std::uintptr_t kRva_get_EndDistance = 0xD4EF040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPIPKECHKJC_TypeDefinitionIndex = 77617u;
#pragma pack(push, 1)
class PPIPKECHKJC : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Boolean>* OIFGDMNDGDI; // 0x10
    ::DMPMGGKKIBH* LGEGKIKIPOB; // 0x18
    ::RPG::Client::ParkourGame::MonoParkourRoad__RoadTrigger* m_Config_k_u_BackingField; // 0x20
    ::System::Single m_StartDistance_k_u_BackingField; // 0x28
    ::System::Int32 m_RoadSection_k_u_BackingField; // 0x2C
    ::System::Single m_EndDistance_k_u_BackingField; // 0x30
    ::System::Boolean CCMMAOKLGCA; // 0x34
    ::System::Boolean MKCKAAKKMKH; // 0x35
    ::std::uint8_t _tail_pad_0x36[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::ParkourGame::MonoParkourRoad__RoadTrigger*, ::DMPMGGKKIBH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4EE100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::Client::ParkourGame::MonoParkourRoad__RoadTrigger* a2, ::DMPMGGKKIBH* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPKECHKJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::ParkourGame::MonoParkourRoad__RoadTrigger*, ::DMPMGGKKIBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPKECHKJC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD4EE290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPKECHKJC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPKECHKJC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::CFALFIPEHJH*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xD4EE2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::CFALFIPEHJH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPKECHKJC_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFALFIPEHJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPKECHKJC_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MPLPCDODCKA = ::System::Boolean (*)(void*, ::DMPMGGKKIBH__FMNPPGNLKLL, ::DMPMGGKKIBH__FMNPPGNLKLL, const ::MethodInfo*);
    struct Hook_MPLPCDODCKA { static constexpr ::std::uintptr_t rva = 0xD4EEC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPLPCDODCKA"; using Fn = Fn_MPLPCDODCKA; };
    ::System::Boolean MPLPCDODCKA(::DMPMGGKKIBH__FMNPPGNLKLL a1, ::DMPMGGKKIBH__FMNPPGNLKLL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPKECHKJC_MPLPCDODCKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DMPMGGKKIBH__FMNPPGNLKLL, ::DMPMGGKKIBH__FMNPPGNLKLL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPKECHKJC_MPLPCDODCKA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BHEPDKPEPNO = ::System::Boolean (*)(void*, ::DMPMGGKKIBH__FMNPPGNLKLL, const ::MethodInfo*);
    struct Hook_BHEPDKPEPNO { static constexpr ::std::uintptr_t rva = 0xD4EEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHEPDKPEPNO"; using Fn = Fn_BHEPDKPEPNO; };
    ::System::Boolean BHEPDKPEPNO(::DMPMGGKKIBH__FMNPPGNLKLL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPKECHKJC_BHEPDKPEPNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DMPMGGKKIBH__FMNPPGNLKLL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPKECHKJC_BHEPDKPEPNO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHEPDKPEPNO_2 = ::System::Boolean (*)(void*, ::CFALFIPEHJH*, const ::MethodInfo*);
    struct Hook_BHEPDKPEPNO_2 { static constexpr ::std::uintptr_t rva = 0xD4EE710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHEPDKPEPNO"; using Fn = Fn_BHEPDKPEPNO_2; };
    ::System::Boolean BHEPDKPEPNO_2(::CFALFIPEHJH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPKECHKJC_BHEPDKPEPNO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CFALFIPEHJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPKECHKJC_BHEPDKPEPNO_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGOCAHEDJBJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BGOCAHEDJBJ { static constexpr ::std::uintptr_t rva = 0xD4EE9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGOCAHEDJBJ"; using Fn = Fn_BGOCAHEDJBJ; };
    ::System::Boolean BGOCAHEDJBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPKECHKJC_BGOCAHEDJBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPKECHKJC_BGOCAHEDJBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GGPHIEAHMNB = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GGPHIEAHMNB { static constexpr ::std::uintptr_t rva = 0xD4EEE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGPHIEAHMNB"; using Fn = Fn_GGPHIEAHMNB; };
    ::System::Boolean GGPHIEAHMNB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPKECHKJC_GGPHIEAHMNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPKECHKJC_GGPHIEAHMNB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFGJJOODPAE = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GFGJJOODPAE { static constexpr ::std::uintptr_t rva = 0xD4EEF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFGJJOODPAE"; using Fn = Fn_GFGJJOODPAE; };
    ::System::Boolean GFGJJOODPAE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPKECHKJC_GFGJJOODPAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPKECHKJC_GFGJJOODPAE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoadSection = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoadSection { static constexpr ::std::uintptr_t rva = 0xD4EF010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoadSection"; using Fn = Fn_get_RoadSection; };
    ::System::Int32 get_RoadSection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPKECHKJC_GET_ROADSECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPKECHKJC_GET_ROADSECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::Client::ParkourGame::MonoParkourRoad__RoadTrigger* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xD4EF020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::Client::ParkourGame::MonoParkourRoad__RoadTrigger* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPKECHKJC_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourGame::MonoParkourRoad__RoadTrigger* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPKECHKJC_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartDistance { static constexpr ::std::uintptr_t rva = 0xD4EF030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartDistance"; using Fn = Fn_get_StartDistance; };
    ::System::Single get_StartDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPKECHKJC_GET_STARTDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPKECHKJC_GET_STARTDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndDistance { static constexpr ::std::uintptr_t rva = 0xD4EF040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndDistance"; using Fn = Fn_get_EndDistance; };
    ::System::Single get_EndDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPKECHKJC_GET_ENDDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPKECHKJC_GET_ENDDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPIPKECHKJC) == 0x38, "PPIPKECHKJC size mismatch");
static_assert(offsetof(PPIPKECHKJC, OIFGDMNDGDI) == 0x10, "PPIPKECHKJC.OIFGDMNDGDI offset mismatch");
static_assert(offsetof(PPIPKECHKJC, LGEGKIKIPOB) == 0x18, "PPIPKECHKJC.LGEGKIKIPOB offset mismatch");
static_assert(offsetof(PPIPKECHKJC, m_Config_k_u_BackingField) == 0x20, "PPIPKECHKJC.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(PPIPKECHKJC, m_StartDistance_k_u_BackingField) == 0x28, "PPIPKECHKJC.m_StartDistance_k_u_BackingField offset mismatch");
static_assert(offsetof(PPIPKECHKJC, m_RoadSection_k_u_BackingField) == 0x2C, "PPIPKECHKJC.m_RoadSection_k_u_BackingField offset mismatch");
static_assert(offsetof(PPIPKECHKJC, m_EndDistance_k_u_BackingField) == 0x30, "PPIPKECHKJC.m_EndDistance_k_u_BackingField offset mismatch");
static_assert(offsetof(PPIPKECHKJC, CCMMAOKLGCA) == 0x34, "PPIPKECHKJC.CCMMAOKLGCA offset mismatch");
static_assert(offsetof(PPIPKECHKJC, MKCKAAKKMKH) == 0x35, "PPIPKECHKJC.MKCKAAKKMKH offset mismatch");
UNITYSDK_DIAG_POP
