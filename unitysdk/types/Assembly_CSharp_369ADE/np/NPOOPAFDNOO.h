#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PAOIIOIGCOJ.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gb/GBEMLLGNHMP.h"

#define NPOOPAFDNOO_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC3AA0)
#define NPOOPAFDNOO_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCDC3C90)
#define NPOOPAFDNOO_ABLCDCMMNEO_OFFSET UNITYSDK_OFFSET(0xCDC3E10)
#define NPOOPAFDNOO_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCDC3F40)
#define NPOOPAFDNOO_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xCDC3F80)
#define NPOOPAFDNOO_KHOIGCJODNJ_OFFSET UNITYSDK_OFFSET(0xCDC3FC0)
#define NPOOPAFDNOO_CAHPEKCIIOI_OFFSET UNITYSDK_OFFSET(0xCDC48F0)
#define NPOOPAFDNOO_GET_REFRESHMDV_OFFSET UNITYSDK_OFFSET(0xCDC4A70)
#define NPOOPAFDNOO_SET_REFRESHMDV_OFFSET UNITYSDK_OFFSET(0xCDC4A80)

namespace offsets {
struct NPOOPAFDNOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77203u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOMEOLCMMOH = 0x18u;
    static constexpr ::std::size_t kField_IJBCEOGJOPM = 0x20u;
    static constexpr ::std::size_t kField_m_RefreshMDV_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDC3AA0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCDC3C90u;
    static constexpr ::std::uintptr_t kRva_ABLCDCMMNEO = 0xCDC3E10u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCDC3F40u;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xCDC3F80u;
    static constexpr ::std::uintptr_t kRva_KHOIGCJODNJ = 0xCDC3FC0u;
    static constexpr ::std::uintptr_t kRva_CAHPEKCIIOI = 0xCDC48F0u;
    static constexpr ::std::uintptr_t kRva_get_RefreshMDV = 0xCDC4A70u;
    static constexpr ::std::uintptr_t kRva_set_RefreshMDV = 0xCDC4A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPOOPAFDNOO_TypeDefinitionIndex = 77203u;
#pragma pack(push, 1)
class NPOOPAFDNOO : public ::PAOIIOIGCOJ {
public:
    ::Il2CppList<::LJMGOKAIPGN*>* OOMEOLCMMOH; // 0x18
    ::Il2CppDictionary<::RPG::Client::OpenWorld::StreamingItemData*, ::KJNNFEKEANF*>* IJBCEOGJOPM; // 0x20
    ::System::Boolean m_RefreshMDV_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LJFHKAJPFNE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDC3AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LJFHKAJPFNE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOOPAFDNOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJFHKAJPFNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOOPAFDNOO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCDC3C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOOPAFDNOO_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOOPAFDNOO_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABLCDCMMNEO = ::System::Void (*)(void*, ::KGDADKNPPOL*, ::KGDADKNPPOL*, const ::MethodInfo*);
    struct Hook_ABLCDCMMNEO { static constexpr ::std::uintptr_t rva = 0xCDC3E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABLCDCMMNEO"; using Fn = Fn_ABLCDCMMNEO; };
    ::System::Void ABLCDCMMNEO(::KGDADKNPPOL* a1, ::KGDADKNPPOL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOOPAFDNOO_ABLCDCMMNEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGDADKNPPOL*, ::KGDADKNPPOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOOPAFDNOO_ABLCDCMMNEO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCDC3F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOOPAFDNOO_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOOPAFDNOO_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xCDC3F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOOPAFDNOO_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOOPAFDNOO_DFFCHNLKELO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHOIGCJODNJ = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::GBEMLLGNHMP, const ::MethodInfo*);
    struct Hook_KHOIGCJODNJ { static constexpr ::std::uintptr_t rva = 0xCDC3FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHOIGCJODNJ"; using Fn = Fn_KHOIGCJODNJ; };
    ::System::Void KHOIGCJODNJ(::RPG::Client::OpenWorld::StreamingItemData* a1, ::GBEMLLGNHMP a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOOPAFDNOO_KHOIGCJODNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::GBEMLLGNHMP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOOPAFDNOO_KHOIGCJODNJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CAHPEKCIIOI = ::FCFKPLDONLO* (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::RPG::GameCore::HoyoTag*, const ::MethodInfo*);
    struct Hook_CAHPEKCIIOI { static constexpr ::std::uintptr_t rva = 0xCDC48F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAHPEKCIIOI"; using Fn = Fn_CAHPEKCIIOI; };
    ::FCFKPLDONLO* CAHPEKCIIOI(::RPG::Client::OpenWorld::StreamingItemData* a1, ::RPG::GameCore::HoyoTag* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOOPAFDNOO_CAHPEKCIIOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCFKPLDONLO* (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::RPG::GameCore::HoyoTag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOOPAFDNOO_CAHPEKCIIOI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RefreshMDV = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefreshMDV { static constexpr ::std::uintptr_t rva = 0xCDC4A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefreshMDV"; using Fn = Fn_get_RefreshMDV; };
    ::System::Boolean get_RefreshMDV(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOOPAFDNOO_GET_REFRESHMDV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOOPAFDNOO_GET_REFRESHMDV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RefreshMDV = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_RefreshMDV { static constexpr ::std::uintptr_t rva = 0xCDC4A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RefreshMDV"; using Fn = Fn_set_RefreshMDV; };
    ::System::Void set_RefreshMDV(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOOPAFDNOO_SET_REFRESHMDV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOOPAFDNOO_SET_REFRESHMDV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPOOPAFDNOO) == 0x30, "NPOOPAFDNOO size mismatch");
static_assert(offsetof(NPOOPAFDNOO, OOMEOLCMMOH) == 0x18, "NPOOPAFDNOO.OOMEOLCMMOH offset mismatch");
static_assert(offsetof(NPOOPAFDNOO, IJBCEOGJOPM) == 0x20, "NPOOPAFDNOO.IJBCEOGJOPM offset mismatch");
static_assert(offsetof(NPOOPAFDNOO, m_RefreshMDV_k_u_BackingField) == 0x28, "NPOOPAFDNOO.m_RefreshMDV_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
