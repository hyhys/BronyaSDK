#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fe/FeverCookingDecisionKind.h"

#define PPPJEIACOLG_CTOR_OFFSET UNITYSDK_OFFSET(0xEF790)
#define PPPJEIACOLG_GET_KIND_OFFSET UNITYSDK_OFFSET(0xEC20)
#define PPPJEIACOLG_GET_GOAL_OFFSET UNITYSDK_OFFSET(0x1D40)
#define PPPJEIACOLG_GET_DISHID_OFFSET UNITYSDK_OFFSET(0x3260)
#define PPPJEIACOLG_HMOGOHOFPFG_OFFSET UNITYSDK_OFFSET(0xD4FE160)
#define PPPJEIACOLG_DJGFJGNIAON_OFFSET UNITYSDK_OFFSET(0xD4FE1E0)
#define PPPJEIACOLG_KDNFFFLAAMM_OFFSET UNITYSDK_OFFSET(0xD4FE250)

namespace offsets {
struct PPPJEIACOLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81545u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Kind_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Goal_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_DishID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF790u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Goal = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_get_DishID = 0x3260u;
    static constexpr ::std::uintptr_t kRva_HMOGOHOFPFG = 0xD4FE160u;
    static constexpr ::std::uintptr_t kRva_DJGFJGNIAON = 0xD4FE1E0u;
    static constexpr ::std::uintptr_t kRva_KDNFFFLAAMM = 0xD4FE250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPPJEIACOLG_TypeDefinitionIndex = 81545u;
#pragma pack(push, 1)
struct PPPJEIACOLG {
    ::RPG::Client::LittleGame::ComicDessert::FeverCookingDecisionKind m_Kind_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::IFKJDMIGAMG* m_Goal_k_u_BackingField; // 0x8
    ::System::UInt32 m_DishID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::FeverCookingDecisionKind, ::IFKJDMIGAMG*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::ComicDessert::FeverCookingDecisionKind a1, ::IFKJDMIGAMG* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPJEIACOLG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::FeverCookingDecisionKind, ::IFKJDMIGAMG*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPJEIACOLG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Kind = ::RPG::Client::LittleGame::ComicDessert::FeverCookingDecisionKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::RPG::Client::LittleGame::ComicDessert::FeverCookingDecisionKind get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPJEIACOLG_GET_KIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::FeverCookingDecisionKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPJEIACOLG_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Goal = ::IFKJDMIGAMG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Goal { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Goal"; using Fn = Fn_get_Goal; };
    ::IFKJDMIGAMG* get_Goal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPJEIACOLG_GET_GOAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFKJDMIGAMG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPJEIACOLG_GET_GOAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DishID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DishID { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DishID"; using Fn = Fn_get_DishID; };
    ::System::UInt32 get_DishID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPJEIACOLG_GET_DISHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPJEIACOLG_GET_DISHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMOGOHOFPFG = ::PPPJEIACOLG (*)(::IFKJDMIGAMG*, const ::MethodInfo*);
    struct Hook_HMOGOHOFPFG { static constexpr ::std::uintptr_t rva = 0xD4FE160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMOGOHOFPFG"; using Fn = Fn_HMOGOHOFPFG; };
    static ::PPPJEIACOLG HMOGOHOFPFG(::IFKJDMIGAMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPJEIACOLG_HMOGOHOFPFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PPPJEIACOLG (*)(::IFKJDMIGAMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPJEIACOLG_HMOGOHOFPFG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DJGFJGNIAON = ::PPPJEIACOLG (*)(const ::MethodInfo*);
    struct Hook_DJGFJGNIAON { static constexpr ::std::uintptr_t rva = 0xD4FE1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJGFJGNIAON"; using Fn = Fn_DJGFJGNIAON; };
    static ::PPPJEIACOLG DJGFJGNIAON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPJEIACOLG_DJGFJGNIAON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PPPJEIACOLG (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPJEIACOLG_DJGFJGNIAON_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KDNFFFLAAMM = ::PPPJEIACOLG (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_KDNFFFLAAMM { static constexpr ::std::uintptr_t rva = 0xD4FE250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDNFFFLAAMM"; using Fn = Fn_KDNFFFLAAMM; };
    static ::PPPJEIACOLG KDNFFFLAAMM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPPJEIACOLG_KDNFFFLAAMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PPPJEIACOLG (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPPJEIACOLG_KDNFFFLAAMM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPPJEIACOLG) == 0x18, "PPPJEIACOLG size mismatch");
static_assert(offsetof(PPPJEIACOLG, m_Kind_k_u_BackingField) == 0x0, "PPPJEIACOLG.m_Kind_k_u_BackingField offset mismatch");
static_assert(offsetof(PPPJEIACOLG, m_Goal_k_u_BackingField) == 0x8, "PPPJEIACOLG.m_Goal_k_u_BackingField offset mismatch");
static_assert(offsetof(PPPJEIACOLG, m_DishID_k_u_BackingField) == 0x10, "PPPJEIACOLG.m_DishID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
