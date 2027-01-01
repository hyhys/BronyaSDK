#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/co/ComicDessertDropZoneKind.h"

#define GJHDNDBFKCO_KCJLDOILGAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x307B100)
#define GJHDNDBFKCO_KCJLDOILGAJ_GET_HASTARGET_OFFSET UNITYSDK_OFFSET(0xC800)
#define GJHDNDBFKCO_KCJLDOILGAJ_GET_KIND_OFFSET UNITYSDK_OFFSET(0xEE50)
#define GJHDNDBFKCO_KCJLDOILGAJ_GET_SLOT_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define GJHDNDBFKCO_KCJLDOILGAJ_CKKLGBJNNBJ_OFFSET UNITYSDK_OFFSET(0x174FFBC0)

namespace offsets {
struct GJHDNDBFKCO__KCJLDOILGAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81584u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HasTarget_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Kind_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_Slot_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x307B100u;
    static constexpr ::std::uintptr_t kRva_get_HasTarget = 0xC800u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_Slot = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_CKKLGBJNNBJ = 0x174FFBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJHDNDBFKCO__KCJLDOILGAJ_TypeDefinitionIndex = 81584u;
#pragma pack(push, 1)
struct GJHDNDBFKCO__KCJLDOILGAJ {
    ::System::Boolean m_HasTarget_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind m_Kind_k_u_BackingField; // 0x4
    ::System::Int32 m_Slot_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x307B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJHDNDBFKCO_KCJLDOILGAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJHDNDBFKCO_KCJLDOILGAJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_HasTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTarget { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasTarget"; using Fn = Fn_get_HasTarget; };
    ::System::Boolean get_HasTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJHDNDBFKCO_KCJLDOILGAJ_GET_HASTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJHDNDBFKCO_KCJLDOILGAJ_GET_HASTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Kind = ::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJHDNDBFKCO_KCJLDOILGAJ_GET_KIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJHDNDBFKCO_KCJLDOILGAJ_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Slot = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Slot { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Slot"; using Fn = Fn_get_Slot; };
    ::System::Int32 get_Slot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJHDNDBFKCO_KCJLDOILGAJ_GET_SLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJHDNDBFKCO_KCJLDOILGAJ_GET_SLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CKKLGBJNNBJ = ::GJHDNDBFKCO__KCJLDOILGAJ (*)(const ::MethodInfo*);
    struct Hook_CKKLGBJNNBJ { static constexpr ::std::uintptr_t rva = 0x174FFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKKLGBJNNBJ"; using Fn = Fn_CKKLGBJNNBJ; };
    static ::GJHDNDBFKCO__KCJLDOILGAJ CKKLGBJNNBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJHDNDBFKCO_KCJLDOILGAJ_CKKLGBJNNBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GJHDNDBFKCO__KCJLDOILGAJ (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJHDNDBFKCO_KCJLDOILGAJ_CKKLGBJNNBJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJHDNDBFKCO__KCJLDOILGAJ) == 0xC, "GJHDNDBFKCO__KCJLDOILGAJ size mismatch");
static_assert(offsetof(GJHDNDBFKCO__KCJLDOILGAJ, m_HasTarget_k_u_BackingField) == 0x0, "GJHDNDBFKCO__KCJLDOILGAJ.m_HasTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(GJHDNDBFKCO__KCJLDOILGAJ, m_Kind_k_u_BackingField) == 0x4, "GJHDNDBFKCO__KCJLDOILGAJ.m_Kind_k_u_BackingField offset mismatch");
static_assert(offsetof(GJHDNDBFKCO__KCJLDOILGAJ, m_Slot_k_u_BackingField) == 0x8, "GJHDNDBFKCO__KCJLDOILGAJ.m_Slot_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
