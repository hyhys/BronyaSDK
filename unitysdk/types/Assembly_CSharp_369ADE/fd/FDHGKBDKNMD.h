#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/an/AnchorType.h"

#define FDHGKBDKNMD_CTOR_OFFSET UNITYSDK_OFFSET(0x3073050)
#define FDHGKBDKNMD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3073080)
#define FDHGKBDKNMD_GET_ANCHORID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define FDHGKBDKNMD_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEE50)
#define FDHGKBDKNMD_GET_ISOCCUPIED_OFFSET UNITYSDK_OFFSET(0x2A380)
#define FDHGKBDKNMD_GET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0x2CD30)
#define FDHGKBDKNMD_GET_ISUSED_OFFSET UNITYSDK_OFFSET(0x30730B0)
#define FDHGKBDKNMD_GET_ISREADY_OFFSET UNITYSDK_OFFSET(0x30730C0)

namespace offsets {
struct FDHGKBDKNMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81383u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AnchorID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_IsOccupied_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_IsLocked_k_u_BackingField = 0x9u;
    static constexpr ::std::size_t kField_m_IsUsed_k_u_BackingField = 0xAu;
    static constexpr ::std::size_t kField_m_IsReady_k_u_BackingField = 0xBu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3073050u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3073080u;
    static constexpr ::std::uintptr_t kRva_get_AnchorID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_IsOccupied = 0x2A380u;
    static constexpr ::std::uintptr_t kRva_get_IsLocked = 0x2CD30u;
    static constexpr ::std::uintptr_t kRva_get_IsUsed = 0x30730B0u;
    static constexpr ::std::uintptr_t kRva_get_IsReady = 0x30730C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDHGKBDKNMD_TypeDefinitionIndex = 81383u;
#pragma pack(push, 1)
struct FDHGKBDKNMD {
    ::System::UInt32 m_AnchorID_k_u_BackingField; // 0x0
    ::RPG::Client::LittleGame::ComicDessert::AnchorType m_Type_k_u_BackingField; // 0x4
    ::System::Boolean m_IsOccupied_k_u_BackingField; // 0x8
    ::System::Boolean m_IsLocked_k_u_BackingField; // 0x9
    ::System::Boolean m_IsUsed_k_u_BackingField; // 0xA
    ::System::Boolean m_IsReady_k_u_BackingField; // 0xB
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3073050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::LittleGame::ComicDessert::AnchorType a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHGKBDKNMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHGKBDKNMD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3073080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::RPG::Client::LittleGame::ComicDessert::AnchorType a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHGKBDKNMD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHGKBDKNMD_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_AnchorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnchorID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnchorID"; using Fn = Fn_get_AnchorID; };
    ::System::UInt32 get_AnchorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHGKBDKNMD_GET_ANCHORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHGKBDKNMD_GET_ANCHORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::LittleGame::ComicDessert::AnchorType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::LittleGame::ComicDessert::AnchorType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHGKBDKNMD_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::AnchorType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHGKBDKNMD_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOccupied = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOccupied { static constexpr ::std::uintptr_t rva = 0x2A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOccupied"; using Fn = Fn_get_IsOccupied; };
    ::System::Boolean get_IsOccupied(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHGKBDKNMD_GET_ISOCCUPIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHGKBDKNMD_GET_ISOCCUPIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocked { static constexpr ::std::uintptr_t rva = 0x2CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocked"; using Fn = Fn_get_IsLocked; };
    ::System::Boolean get_IsLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHGKBDKNMD_GET_ISLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHGKBDKNMD_GET_ISLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUsed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUsed { static constexpr ::std::uintptr_t rva = 0x30730B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUsed"; using Fn = Fn_get_IsUsed; };
    ::System::Boolean get_IsUsed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHGKBDKNMD_GET_ISUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHGKBDKNMD_GET_ISUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReady { static constexpr ::std::uintptr_t rva = 0x30730C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReady"; using Fn = Fn_get_IsReady; };
    ::System::Boolean get_IsReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHGKBDKNMD_GET_ISREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHGKBDKNMD_GET_ISREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDHGKBDKNMD) == 0xC, "FDHGKBDKNMD size mismatch");
static_assert(offsetof(FDHGKBDKNMD, m_AnchorID_k_u_BackingField) == 0x0, "FDHGKBDKNMD.m_AnchorID_k_u_BackingField offset mismatch");
static_assert(offsetof(FDHGKBDKNMD, m_Type_k_u_BackingField) == 0x4, "FDHGKBDKNMD.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(FDHGKBDKNMD, m_IsOccupied_k_u_BackingField) == 0x8, "FDHGKBDKNMD.m_IsOccupied_k_u_BackingField offset mismatch");
static_assert(offsetof(FDHGKBDKNMD, m_IsLocked_k_u_BackingField) == 0x9, "FDHGKBDKNMD.m_IsLocked_k_u_BackingField offset mismatch");
static_assert(offsetof(FDHGKBDKNMD, m_IsUsed_k_u_BackingField) == 0xA, "FDHGKBDKNMD.m_IsUsed_k_u_BackingField offset mismatch");
static_assert(offsetof(FDHGKBDKNMD, m_IsReady_k_u_BackingField) == 0xB, "FDHGKBDKNMD.m_IsReady_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
