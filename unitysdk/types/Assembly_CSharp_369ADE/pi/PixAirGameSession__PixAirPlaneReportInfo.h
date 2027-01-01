#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_SET_PLANEID_OFFSET UNITYSDK_OFFSET(0xB540)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_GET_HP_OFFSET UNITYSDK_OFFSET(0xEE50)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_SET_HP_OFFSET UNITYSDK_OFFSET(0xFF70)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_GET_LIFE_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_SET_LIFE_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_GET_SLOTNUM_OFFSET UNITYSDK_OFFSET(0xEE60)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_SET_SLOTNUM_OFFSET UNITYSDK_OFFSET(0x24930)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_GET_COIN_OFFSET UNITYSDK_OFFSET(0x3260)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_SET_COIN_OFFSET UNITYSDK_OFFSET(0x2E6A0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_GET_COREID_OFFSET UNITYSDK_OFFSET(0x15E20)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_SET_COREID_OFFSET UNITYSDK_OFFSET(0xF38D0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirGameSession__PixAirPlaneReportInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84040u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlaneID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_HP_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_Life_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_SlotNum_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField_m_Coin_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CoreID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva_get_PlaneID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_PlaneID = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_HP = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_HP = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_get_Life = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_Life = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_get_SlotNum = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_set_SlotNum = 0x24930u;
    static constexpr ::std::uintptr_t kRva_get_Coin = 0x3260u;
    static constexpr ::std::uintptr_t kRva_set_Coin = 0x2E6A0u;
    static constexpr ::std::uintptr_t kRva_get_CoreID = 0x15E20u;
    static constexpr ::std::uintptr_t kRva_set_CoreID = 0xF38D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirGameSession__PixAirPlaneReportInfo_TypeDefinitionIndex = 84040u;
#pragma pack(push, 1)
struct PixAirGameSession__PixAirPlaneReportInfo {
    ::System::Int32 m_PlaneID_k_u_BackingField; // 0x0
    ::System::Int32 m_HP_k_u_BackingField; // 0x4
    ::System::Int32 m_Life_k_u_BackingField; // 0x8
    ::System::Int32 m_SlotNum_k_u_BackingField; // 0xC
    ::System::Int32 m_Coin_k_u_BackingField; // 0x10
    ::System::Int32 m_CoreID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_PlaneID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlaneID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlaneID"; using Fn = Fn_get_PlaneID; };
    ::System::Int32 get_PlaneID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_GET_PLANEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_GET_PLANEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlaneID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PlaneID { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlaneID"; using Fn = Fn_set_PlaneID; };
    ::System::Void set_PlaneID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_SET_PLANEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_SET_PLANEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HP { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HP"; using Fn = Fn_get_HP; };
    ::System::Int32 get_HP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_GET_HP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_GET_HP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_HP { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HP"; using Fn = Fn_set_HP; };
    ::System::Void set_HP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_SET_HP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_SET_HP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Life = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Life { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Life"; using Fn = Fn_get_Life; };
    ::System::Int32 get_Life(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_GET_LIFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_GET_LIFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Life = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Life { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Life"; using Fn = Fn_set_Life; };
    ::System::Void set_Life(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_SET_LIFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_SET_LIFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SlotNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotNum { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotNum"; using Fn = Fn_get_SlotNum; };
    ::System::Int32 get_SlotNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_GET_SLOTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_GET_SLOTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlotNum = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SlotNum { static constexpr ::std::uintptr_t rva = 0x24930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotNum"; using Fn = Fn_set_SlotNum; };
    ::System::Void set_SlotNum(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_SET_SLOTNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_SET_SLOTNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Coin = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Coin { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Coin"; using Fn = Fn_get_Coin; };
    ::System::Int32 get_Coin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_GET_COIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_GET_COIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Coin = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Coin { static constexpr ::std::uintptr_t rva = 0x2E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Coin"; using Fn = Fn_set_Coin; };
    ::System::Void set_Coin(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_SET_COIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_SET_COIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoreID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoreID { static constexpr ::std::uintptr_t rva = 0x15E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoreID"; using Fn = Fn_get_CoreID; };
    ::System::Int32 get_CoreID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_GET_COREID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_GET_COREID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoreID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CoreID { static constexpr ::std::uintptr_t rva = 0xF38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoreID"; using Fn = Fn_set_CoreID; };
    ::System::Void set_CoreID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_SET_COREID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESESSION_PIXAIRPLANEREPORTINFO_SET_COREID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirGameSession__PixAirPlaneReportInfo) == 0x18, "PixAirGameSession__PixAirPlaneReportInfo size mismatch");
static_assert(offsetof(PixAirGameSession__PixAirPlaneReportInfo, m_PlaneID_k_u_BackingField) == 0x0, "PixAirGameSession__PixAirPlaneReportInfo.m_PlaneID_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameSession__PixAirPlaneReportInfo, m_HP_k_u_BackingField) == 0x4, "PixAirGameSession__PixAirPlaneReportInfo.m_HP_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameSession__PixAirPlaneReportInfo, m_Life_k_u_BackingField) == 0x8, "PixAirGameSession__PixAirPlaneReportInfo.m_Life_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameSession__PixAirPlaneReportInfo, m_SlotNum_k_u_BackingField) == 0xC, "PixAirGameSession__PixAirPlaneReportInfo.m_SlotNum_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameSession__PixAirPlaneReportInfo, m_Coin_k_u_BackingField) == 0x10, "PixAirGameSession__PixAirPlaneReportInfo.m_Coin_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameSession__PixAirPlaneReportInfo, m_CoreID_k_u_BackingField) == 0x14, "PixAirGameSession__PixAirPlaneReportInfo.m_CoreID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
