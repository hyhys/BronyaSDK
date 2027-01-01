#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooVsChenlingRoutineContinuation.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LMINKLCAGBL_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90)
#define LMINKLCAGBL_GET_SCHEDULE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define LMINKLCAGBL_GET_DUETIME_OFFSET UNITYSDK_OFFSET(0x1D40)
#define LMINKLCAGBL_FJBCCFKOHPM_OFFSET UNITYSDK_OFFSET(0xC792C50)
#define LMINKLCAGBL_BIAANNPJPNP_OFFSET UNITYSDK_OFFSET(0xC792CB0)
#define LMINKLCAGBL_NCGPGGFFFBN_OFFSET UNITYSDK_OFFSET(0xC792D10)
#define LMINKLCAGBL_DDKJIMBJBMH_OFFSET UNITYSDK_OFFSET(0xC792D70)

namespace offsets {
struct LMINKLCAGBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82684u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Schedule_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_DueTime_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB90u;
    static constexpr ::std::uintptr_t kRva_get_Schedule = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_DueTime = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_FJBCCFKOHPM = 0xC792C50u;
    static constexpr ::std::uintptr_t kRva_BIAANNPJPNP = 0xC792CB0u;
    static constexpr ::std::uintptr_t kRva_NCGPGGFFFBN = 0xC792D10u;
    static constexpr ::std::uintptr_t kRva_DDKJIMBJBMH = 0xC792D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMINKLCAGBL_TypeDefinitionIndex = 82684u;
#pragma pack(push, 1)
struct LMINKLCAGBL {
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineContinuation m_Schedule_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::GameCore::FixPoint m_DueTime_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineContinuation, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineContinuation a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMINKLCAGBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineContinuation, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMINKLCAGBL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Schedule = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineContinuation (*)(void*, const ::MethodInfo*);
    struct Hook_get_Schedule { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Schedule"; using Fn = Fn_get_Schedule; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineContinuation get_Schedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMINKLCAGBL_GET_SCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineContinuation (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMINKLCAGBL_GET_SCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DueTime = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DueTime { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DueTime"; using Fn = Fn_get_DueTime; };
    ::RPG::GameCore::FixPoint get_DueTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMINKLCAGBL_GET_DUETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMINKLCAGBL_GET_DUETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FJBCCFKOHPM = ::LMINKLCAGBL (*)(const ::MethodInfo*);
    struct Hook_FJBCCFKOHPM { static constexpr ::std::uintptr_t rva = 0xC792C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJBCCFKOHPM"; using Fn = Fn_FJBCCFKOHPM; };
    static ::LMINKLCAGBL FJBCCFKOHPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMINKLCAGBL_FJBCCFKOHPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LMINKLCAGBL (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMINKLCAGBL_FJBCCFKOHPM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BIAANNPJPNP = ::LMINKLCAGBL (*)(const ::MethodInfo*);
    struct Hook_BIAANNPJPNP { static constexpr ::std::uintptr_t rva = 0xC792CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIAANNPJPNP"; using Fn = Fn_BIAANNPJPNP; };
    static ::LMINKLCAGBL BIAANNPJPNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMINKLCAGBL_BIAANNPJPNP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LMINKLCAGBL (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMINKLCAGBL_BIAANNPJPNP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NCGPGGFFFBN = ::LMINKLCAGBL (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_NCGPGGFFFBN { static constexpr ::std::uintptr_t rva = 0xC792D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCGPGGFFFBN"; using Fn = Fn_NCGPGGFFFBN; };
    static ::LMINKLCAGBL NCGPGGFFFBN(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMINKLCAGBL_NCGPGGFFFBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LMINKLCAGBL (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMINKLCAGBL_NCGPGGFFFBN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DDKJIMBJBMH = ::LMINKLCAGBL (*)(const ::MethodInfo*);
    struct Hook_DDKJIMBJBMH { static constexpr ::std::uintptr_t rva = 0xC792D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDKJIMBJBMH"; using Fn = Fn_DDKJIMBJBMH; };
    static ::LMINKLCAGBL DDKJIMBJBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMINKLCAGBL_DDKJIMBJBMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LMINKLCAGBL (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMINKLCAGBL_DDKJIMBJBMH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMINKLCAGBL) == 0x10, "LMINKLCAGBL size mismatch");
static_assert(offsetof(LMINKLCAGBL, m_Schedule_k_u_BackingField) == 0x0, "LMINKLCAGBL.m_Schedule_k_u_BackingField offset mismatch");
static_assert(offsetof(LMINKLCAGBL, m_DueTime_k_u_BackingField) == 0x8, "LMINKLCAGBL.m_DueTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
