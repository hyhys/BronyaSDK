#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DEAHBFLFLED_CTOR_OFFSET UNITYSDK_OFFSET(0x108E90)
#define DEAHBFLFLED_GET_ISPLAYERWIN_OFFSET UNITYSDK_OFFSET(0xC800)
#define DEAHBFLFLED_GET_CURRENTWAVE_OFFSET UNITYSDK_OFFSET(0xEE50)
#define DEAHBFLFLED_GET_PLACEBANGBOOCOUNT_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define DEAHBFLFLED_GET_REMOVEBANGBOOCOUNT_OFFSET UNITYSDK_OFFSET(0xEE60)
#define DEAHBFLFLED_GET_COMBINEBANGBOOCOUNT_OFFSET UNITYSDK_OFFSET(0x3260)
#define DEAHBFLFLED_GET_EVOLVEBANGBOOCOUNT_OFFSET UNITYSDK_OFFSET(0x15E20)
#define DEAHBFLFLED_GET_UPGRADESTARBANGBOOCOUNT_OFFSET UNITYSDK_OFFSET(0x15E30)
#define DEAHBFLFLED_GET_COSTPOWER_OFFSET UNITYSDK_OFFSET(0x15E40)
#define DEAHBFLFLED_GET_STATISTICS_OFFSET UNITYSDK_OFFSET(0xB300)
#define DEAHBFLFLED_GET_BANGBOODAMAGE_OFFSET UNITYSDK_OFFSET(0x2070)
#define DEAHBFLFLED_GET_SKIPSETTLEMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0x1E460)

namespace offsets {
struct DEAHBFLFLED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82781u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsPlayerWin_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_CurrentWave_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_PlaceBangbooCount_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_RemoveBangbooCount_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField_m_CombineBangbooCount_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EvolveBangbooCount_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_UpgradeStarBangbooCount_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CostPower_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Statistics_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BangbooDamage_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SkipSettlementPresentation_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x108E90u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayerWin = 0xC800u;
    static constexpr ::std::uintptr_t kRva_get_CurrentWave = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_PlaceBangbooCount = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_get_RemoveBangbooCount = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_get_CombineBangbooCount = 0x3260u;
    static constexpr ::std::uintptr_t kRva_get_EvolveBangbooCount = 0x15E20u;
    static constexpr ::std::uintptr_t kRva_get_UpgradeStarBangbooCount = 0x15E30u;
    static constexpr ::std::uintptr_t kRva_get_CostPower = 0x15E40u;
    static constexpr ::std::uintptr_t kRva_get_Statistics = 0xB300u;
    static constexpr ::std::uintptr_t kRva_get_BangbooDamage = 0x2070u;
    static constexpr ::std::uintptr_t kRva_get_SkipSettlementPresentation = 0x1E460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEAHBFLFLED_TypeDefinitionIndex = 82781u;
#pragma pack(push, 1)
struct DEAHBFLFLED {
    ::System::Boolean m_IsPlayerWin_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Int32 m_CurrentWave_k_u_BackingField; // 0x4
    ::System::UInt32 m_PlaceBangbooCount_k_u_BackingField; // 0x8
    ::System::UInt32 m_RemoveBangbooCount_k_u_BackingField; // 0xC
    ::System::UInt32 m_CombineBangbooCount_k_u_BackingField; // 0x10
    ::System::UInt32 m_EvolveBangbooCount_k_u_BackingField; // 0x14
    ::System::UInt32 m_UpgradeStarBangbooCount_k_u_BackingField; // 0x18
    ::System::UInt32 m_CostPower_k_u_BackingField; // 0x1C
    ::ECJCDMMAKAK* m_Statistics_k_u_BackingField; // 0x20
    ::Il2CppObject* m_BangbooDamage_k_u_BackingField; // 0x28
    ::System::Boolean m_SkipSettlementPresentation_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::ECJCDMMAKAK*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x108E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Int32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, ::System::UInt32 a7, ::System::UInt32 a8, ::ECJCDMMAKAK* a9, ::Il2CppObject* a10, ::System::Boolean a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAHBFLFLED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::ECJCDMMAKAK*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAHBFLFLED_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_get_IsPlayerWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayerWin { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayerWin"; using Fn = Fn_get_IsPlayerWin; };
    ::System::Boolean get_IsPlayerWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAHBFLFLED_GET_ISPLAYERWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAHBFLFLED_GET_ISPLAYERWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentWave = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentWave { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentWave"; using Fn = Fn_get_CurrentWave; };
    ::System::Int32 get_CurrentWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAHBFLFLED_GET_CURRENTWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAHBFLFLED_GET_CURRENTWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlaceBangbooCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlaceBangbooCount { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlaceBangbooCount"; using Fn = Fn_get_PlaceBangbooCount; };
    ::System::UInt32 get_PlaceBangbooCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAHBFLFLED_GET_PLACEBANGBOOCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAHBFLFLED_GET_PLACEBANGBOOCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemoveBangbooCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemoveBangbooCount { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemoveBangbooCount"; using Fn = Fn_get_RemoveBangbooCount; };
    ::System::UInt32 get_RemoveBangbooCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAHBFLFLED_GET_REMOVEBANGBOOCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAHBFLFLED_GET_REMOVEBANGBOOCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CombineBangbooCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CombineBangbooCount { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CombineBangbooCount"; using Fn = Fn_get_CombineBangbooCount; };
    ::System::UInt32 get_CombineBangbooCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAHBFLFLED_GET_COMBINEBANGBOOCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAHBFLFLED_GET_COMBINEBANGBOOCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EvolveBangbooCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EvolveBangbooCount { static constexpr ::std::uintptr_t rva = 0x15E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EvolveBangbooCount"; using Fn = Fn_get_EvolveBangbooCount; };
    ::System::UInt32 get_EvolveBangbooCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAHBFLFLED_GET_EVOLVEBANGBOOCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAHBFLFLED_GET_EVOLVEBANGBOOCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UpgradeStarBangbooCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpgradeStarBangbooCount { static constexpr ::std::uintptr_t rva = 0x15E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpgradeStarBangbooCount"; using Fn = Fn_get_UpgradeStarBangbooCount; };
    ::System::UInt32 get_UpgradeStarBangbooCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAHBFLFLED_GET_UPGRADESTARBANGBOOCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAHBFLFLED_GET_UPGRADESTARBANGBOOCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CostPower = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostPower { static constexpr ::std::uintptr_t rva = 0x15E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostPower"; using Fn = Fn_get_CostPower; };
    ::System::UInt32 get_CostPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAHBFLFLED_GET_COSTPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAHBFLFLED_GET_COSTPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Statistics = ::ECJCDMMAKAK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Statistics { static constexpr ::std::uintptr_t rva = 0xB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Statistics"; using Fn = Fn_get_Statistics; };
    ::ECJCDMMAKAK* get_Statistics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAHBFLFLED_GET_STATISTICS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECJCDMMAKAK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAHBFLFLED_GET_STATISTICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BangbooDamage = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BangbooDamage { static constexpr ::std::uintptr_t rva = 0x2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BangbooDamage"; using Fn = Fn_get_BangbooDamage; };
    ::Il2CppObject* get_BangbooDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAHBFLFLED_GET_BANGBOODAMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAHBFLFLED_GET_BANGBOODAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkipSettlementPresentation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkipSettlementPresentation { static constexpr ::std::uintptr_t rva = 0x1E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkipSettlementPresentation"; using Fn = Fn_get_SkipSettlementPresentation; };
    ::System::Boolean get_SkipSettlementPresentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEAHBFLFLED_GET_SKIPSETTLEMENTPRESENTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEAHBFLFLED_GET_SKIPSETTLEMENTPRESENTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEAHBFLFLED) == 0x38, "DEAHBFLFLED size mismatch");
static_assert(offsetof(DEAHBFLFLED, m_IsPlayerWin_k_u_BackingField) == 0x0, "DEAHBFLFLED.m_IsPlayerWin_k_u_BackingField offset mismatch");
static_assert(offsetof(DEAHBFLFLED, m_CurrentWave_k_u_BackingField) == 0x4, "DEAHBFLFLED.m_CurrentWave_k_u_BackingField offset mismatch");
static_assert(offsetof(DEAHBFLFLED, m_PlaceBangbooCount_k_u_BackingField) == 0x8, "DEAHBFLFLED.m_PlaceBangbooCount_k_u_BackingField offset mismatch");
static_assert(offsetof(DEAHBFLFLED, m_RemoveBangbooCount_k_u_BackingField) == 0xC, "DEAHBFLFLED.m_RemoveBangbooCount_k_u_BackingField offset mismatch");
static_assert(offsetof(DEAHBFLFLED, m_CombineBangbooCount_k_u_BackingField) == 0x10, "DEAHBFLFLED.m_CombineBangbooCount_k_u_BackingField offset mismatch");
static_assert(offsetof(DEAHBFLFLED, m_EvolveBangbooCount_k_u_BackingField) == 0x14, "DEAHBFLFLED.m_EvolveBangbooCount_k_u_BackingField offset mismatch");
static_assert(offsetof(DEAHBFLFLED, m_UpgradeStarBangbooCount_k_u_BackingField) == 0x18, "DEAHBFLFLED.m_UpgradeStarBangbooCount_k_u_BackingField offset mismatch");
static_assert(offsetof(DEAHBFLFLED, m_CostPower_k_u_BackingField) == 0x1C, "DEAHBFLFLED.m_CostPower_k_u_BackingField offset mismatch");
static_assert(offsetof(DEAHBFLFLED, m_Statistics_k_u_BackingField) == 0x20, "DEAHBFLFLED.m_Statistics_k_u_BackingField offset mismatch");
static_assert(offsetof(DEAHBFLFLED, m_BangbooDamage_k_u_BackingField) == 0x28, "DEAHBFLFLED.m_BangbooDamage_k_u_BackingField offset mismatch");
static_assert(offsetof(DEAHBFLFLED, m_SkipSettlementPresentation_k_u_BackingField) == 0x30, "DEAHBFLFLED.m_SkipSettlementPresentation_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
