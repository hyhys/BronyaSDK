#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKICNHMIMAG_CTOR_OFFSET UNITYSDK_OFFSET(0x17816E00)
#define HKICNHMIMAG_GET_PLACEBANGBOOCOUNT_OFFSET UNITYSDK_OFFSET(0x17816CC0)
#define HKICNHMIMAG_GET_REMOVEBANGBOOCOUNT_OFFSET UNITYSDK_OFFSET(0x17816CD0)
#define HKICNHMIMAG_GET_COMBINEBANGBOOCOUNT_OFFSET UNITYSDK_OFFSET(0x17816CE0)
#define HKICNHMIMAG_GET_EVOLVEBANGBOOCOUNT_OFFSET UNITYSDK_OFFSET(0x17816CF0)
#define HKICNHMIMAG_GET_COSTPOWER_OFFSET UNITYSDK_OFFSET(0x17816D00)
#define HKICNHMIMAG_GET_BANGBOODAMAGE_OFFSET UNITYSDK_OFFSET(0x17816D10)
#define HKICNHMIMAG_GET_ENERGYFROMLEVEL_OFFSET UNITYSDK_OFFSET(0x17816D20)
#define HKICNHMIMAG_GET_ENERGYFROMBANGBOO_OFFSET UNITYSDK_OFFSET(0x17816D30)
#define HKICNHMIMAG_GDAADICJAOH_OFFSET UNITYSDK_OFFSET(0x17816D40)
#define HKICNHMIMAG_GET_COSTTIME_OFFSET UNITYSDK_OFFSET(0x17816D50)
#define HKICNHMIMAG_GET_ENERGYATEND_OFFSET UNITYSDK_OFFSET(0x17816D60)
#define HKICNHMIMAG_GET_BANGBOOTOTALVALUE_OFFSET UNITYSDK_OFFSET(0x17816D70)
#define HKICNHMIMAG_GET_MAXSIMULTANEOUSBANGBOOIDCOUNT_OFFSET UNITYSDK_OFFSET(0x17816D80)
#define HKICNHMIMAG_GET_CARTTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0x17816D90)
#define HKICNHMIMAG_GET_TACTICSBANGBOOKILLCOUNT_OFFSET UNITYSDK_OFFSET(0x17816DA0)
#define HKICNHMIMAG_GET_BANGBOOCOUNTATENDLIST_OFFSET UNITYSDK_OFFSET(0x17816DB0)
#define HKICNHMIMAG_GET_BANGBOOPLACECOUNTLIST_OFFSET UNITYSDK_OFFSET(0x17816DC0)
#define HKICNHMIMAG_GET_BANGBOODEATHCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x17816DD0)
#define HKICNHMIMAG_GET_BANGBOOCOMBINECOUNTLIST_OFFSET UNITYSDK_OFFSET(0x17816DE0)
#define HKICNHMIMAG_GET_STARTBANGBOOIDLIST_OFFSET UNITYSDK_OFFSET(0x17816DF0)

namespace offsets {
struct HKICNHMIMAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82753u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StartBangbooIdList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BangbooCountAtEndList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BangbooPlaceCountList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BangbooDamage_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_BangbooCombineCountList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_BangbooDeathCountList_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_EnergyFromLevel_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_MaxSimultaneousBangbooIdCount_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_EnergyAtEnd_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_EvolveBangbooCount_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_PlaceBangbooCount_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_CombineBangbooCount_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_CostTime_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_TacticsBangbooKillCount_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_RemoveBangbooCount_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_CartTriggerCount_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_EnergyFromBangboo_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_BangbooTotalValue_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_CostPower_k_u_BackingField = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17816E00u;
    static constexpr ::std::uintptr_t kRva_get_PlaceBangbooCount = 0x17816CC0u;
    static constexpr ::std::uintptr_t kRva_get_RemoveBangbooCount = 0x17816CD0u;
    static constexpr ::std::uintptr_t kRva_get_CombineBangbooCount = 0x17816CE0u;
    static constexpr ::std::uintptr_t kRva_get_EvolveBangbooCount = 0x17816CF0u;
    static constexpr ::std::uintptr_t kRva_get_CostPower = 0x17816D00u;
    static constexpr ::std::uintptr_t kRva_get_BangbooDamage = 0x17816D10u;
    static constexpr ::std::uintptr_t kRva_get_EnergyFromLevel = 0x17816D20u;
    static constexpr ::std::uintptr_t kRva_get_EnergyFromBangboo = 0x17816D30u;
    static constexpr ::std::uintptr_t kRva_GDAADICJAOH = 0x17816D40u;
    static constexpr ::std::uintptr_t kRva_get_CostTime = 0x17816D50u;
    static constexpr ::std::uintptr_t kRva_get_EnergyAtEnd = 0x17816D60u;
    static constexpr ::std::uintptr_t kRva_get_BangbooTotalValue = 0x17816D70u;
    static constexpr ::std::uintptr_t kRva_get_MaxSimultaneousBangbooIdCount = 0x17816D80u;
    static constexpr ::std::uintptr_t kRva_get_CartTriggerCount = 0x17816D90u;
    static constexpr ::std::uintptr_t kRva_get_TacticsBangbooKillCount = 0x17816DA0u;
    static constexpr ::std::uintptr_t kRva_get_BangbooCountAtEndList = 0x17816DB0u;
    static constexpr ::std::uintptr_t kRva_get_BangbooPlaceCountList = 0x17816DC0u;
    static constexpr ::std::uintptr_t kRva_get_BangbooDeathCountList = 0x17816DD0u;
    static constexpr ::std::uintptr_t kRva_get_BangbooCombineCountList = 0x17816DE0u;
    static constexpr ::std::uintptr_t kRva_get_StartBangbooIdList = 0x17816DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKICNHMIMAG_TypeDefinitionIndex = 82753u;
#pragma pack(push, 1)
class HKICNHMIMAG : public ::Il2CppObject {
public:
    ::Il2CppObject* m_StartBangbooIdList_k_u_BackingField; // 0x10
    ::Il2CppObject* m_BangbooCountAtEndList_k_u_BackingField; // 0x18
    ::Il2CppObject* m_BangbooPlaceCountList_k_u_BackingField; // 0x20
    ::Il2CppObject* m_BangbooDamage_k_u_BackingField; // 0x28
    ::Il2CppObject* m_BangbooCombineCountList_k_u_BackingField; // 0x30
    ::Il2CppObject* m_BangbooDeathCountList_k_u_BackingField; // 0x38
    ::System::UInt32 m_EnergyFromLevel_k_u_BackingField; // 0x40
    ::System::UInt32 m_MaxSimultaneousBangbooIdCount_k_u_BackingField; // 0x44
    ::System::UInt32 m_EnergyAtEnd_k_u_BackingField; // 0x48
    ::System::UInt32 m_EvolveBangbooCount_k_u_BackingField; // 0x4C
    ::System::UInt32 m_PlaceBangbooCount_k_u_BackingField; // 0x50
    ::System::UInt32 m_CombineBangbooCount_k_u_BackingField; // 0x54
    ::System::UInt32 m_CostTime_k_u_BackingField; // 0x58
    ::System::UInt32 m_TacticsBangbooKillCount_k_u_BackingField; // 0x5C
    ::System::UInt32 m_RemoveBangbooCount_k_u_BackingField; // 0x60
    ::System::UInt32 m_CartTriggerCount_k_u_BackingField; // 0x64
    ::System::UInt32 m_EnergyFromBangboo_k_u_BackingField; // 0x68
    ::System::UInt32 m_BangbooTotalValue_k_u_BackingField; // 0x6C
    ::System::UInt32 m_CostPower_k_u_BackingField; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17816E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::Il2CppObject* a6, ::System::UInt32 a7, ::System::UInt32 a8, ::System::UInt32 a9, ::System::UInt32 a10, ::System::UInt32 a11, ::System::UInt32 a12, ::System::UInt32 a13, ::System::UInt32 a14, ::Il2CppObject* a15, ::Il2CppObject* a16, ::Il2CppObject* a17, ::Il2CppObject* a18, ::Il2CppObject* a19, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKICNHMIMAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKICNHMIMAG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, sdk_method_info);
    }
    using Fn_get_PlaceBangbooCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlaceBangbooCount { static constexpr ::std::uintptr_t rva = 0x17816CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlaceBangbooCount"; using Fn = Fn_get_PlaceBangbooCount; };
    ::System::UInt32 get_PlaceBangbooCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKICNHMIMAG_GET_PLACEBANGBOOCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKICNHMIMAG_GET_PLACEBANGBOOCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemoveBangbooCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemoveBangbooCount { static constexpr ::std::uintptr_t rva = 0x17816CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemoveBangbooCount"; using Fn = Fn_get_RemoveBangbooCount; };
    ::System::UInt32 get_RemoveBangbooCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKICNHMIMAG_GET_REMOVEBANGBOOCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKICNHMIMAG_GET_REMOVEBANGBOOCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CombineBangbooCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CombineBangbooCount { static constexpr ::std::uintptr_t rva = 0x17816CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CombineBangbooCount"; using Fn = Fn_get_CombineBangbooCount; };
    ::System::UInt32 get_CombineBangbooCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKICNHMIMAG_GET_COMBINEBANGBOOCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKICNHMIMAG_GET_COMBINEBANGBOOCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EvolveBangbooCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EvolveBangbooCount { static constexpr ::std::uintptr_t rva = 0x17816CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EvolveBangbooCount"; using Fn = Fn_get_EvolveBangbooCount; };
    ::System::UInt32 get_EvolveBangbooCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKICNHMIMAG_GET_EVOLVEBANGBOOCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKICNHMIMAG_GET_EVOLVEBANGBOOCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CostPower = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostPower { static constexpr ::std::uintptr_t rva = 0x17816D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostPower"; using Fn = Fn_get_CostPower; };
    ::System::UInt32 get_CostPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKICNHMIMAG_GET_COSTPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKICNHMIMAG_GET_COSTPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BangbooDamage = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BangbooDamage { static constexpr ::std::uintptr_t rva = 0x17816D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BangbooDamage"; using Fn = Fn_get_BangbooDamage; };
    ::Il2CppObject* get_BangbooDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKICNHMIMAG_GET_BANGBOODAMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKICNHMIMAG_GET_BANGBOODAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnergyFromLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnergyFromLevel { static constexpr ::std::uintptr_t rva = 0x17816D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnergyFromLevel"; using Fn = Fn_get_EnergyFromLevel; };
    ::System::UInt32 get_EnergyFromLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKICNHMIMAG_GET_ENERGYFROMLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKICNHMIMAG_GET_ENERGYFROMLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnergyFromBangboo = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnergyFromBangboo { static constexpr ::std::uintptr_t rva = 0x17816D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnergyFromBangboo"; using Fn = Fn_get_EnergyFromBangboo; };
    ::System::UInt32 get_EnergyFromBangboo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKICNHMIMAG_GET_ENERGYFROMBANGBOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKICNHMIMAG_GET_ENERGYFROMBANGBOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GDAADICJAOH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GDAADICJAOH { static constexpr ::std::uintptr_t rva = 0x17816D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDAADICJAOH"; using Fn = Fn_GDAADICJAOH; };
    ::System::UInt32 GDAADICJAOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKICNHMIMAG_GDAADICJAOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKICNHMIMAG_GDAADICJAOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CostTime = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostTime { static constexpr ::std::uintptr_t rva = 0x17816D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostTime"; using Fn = Fn_get_CostTime; };
    ::System::UInt32 get_CostTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKICNHMIMAG_GET_COSTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKICNHMIMAG_GET_COSTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnergyAtEnd = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnergyAtEnd { static constexpr ::std::uintptr_t rva = 0x17816D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnergyAtEnd"; using Fn = Fn_get_EnergyAtEnd; };
    ::System::UInt32 get_EnergyAtEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKICNHMIMAG_GET_ENERGYATEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKICNHMIMAG_GET_ENERGYATEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BangbooTotalValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BangbooTotalValue { static constexpr ::std::uintptr_t rva = 0x17816D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BangbooTotalValue"; using Fn = Fn_get_BangbooTotalValue; };
    ::System::UInt32 get_BangbooTotalValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKICNHMIMAG_GET_BANGBOOTOTALVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKICNHMIMAG_GET_BANGBOOTOTALVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxSimultaneousBangbooIdCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSimultaneousBangbooIdCount { static constexpr ::std::uintptr_t rva = 0x17816D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxSimultaneousBangbooIdCount"; using Fn = Fn_get_MaxSimultaneousBangbooIdCount; };
    ::System::UInt32 get_MaxSimultaneousBangbooIdCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKICNHMIMAG_GET_MAXSIMULTANEOUSBANGBOOIDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKICNHMIMAG_GET_MAXSIMULTANEOUSBANGBOOIDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CartTriggerCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CartTriggerCount { static constexpr ::std::uintptr_t rva = 0x17816D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CartTriggerCount"; using Fn = Fn_get_CartTriggerCount; };
    ::System::UInt32 get_CartTriggerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKICNHMIMAG_GET_CARTTRIGGERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKICNHMIMAG_GET_CARTTRIGGERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TacticsBangbooKillCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TacticsBangbooKillCount { static constexpr ::std::uintptr_t rva = 0x17816DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TacticsBangbooKillCount"; using Fn = Fn_get_TacticsBangbooKillCount; };
    ::System::UInt32 get_TacticsBangbooKillCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKICNHMIMAG_GET_TACTICSBANGBOOKILLCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKICNHMIMAG_GET_TACTICSBANGBOOKILLCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BangbooCountAtEndList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BangbooCountAtEndList { static constexpr ::std::uintptr_t rva = 0x17816DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BangbooCountAtEndList"; using Fn = Fn_get_BangbooCountAtEndList; };
    ::Il2CppObject* get_BangbooCountAtEndList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKICNHMIMAG_GET_BANGBOOCOUNTATENDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKICNHMIMAG_GET_BANGBOOCOUNTATENDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BangbooPlaceCountList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BangbooPlaceCountList { static constexpr ::std::uintptr_t rva = 0x17816DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BangbooPlaceCountList"; using Fn = Fn_get_BangbooPlaceCountList; };
    ::Il2CppObject* get_BangbooPlaceCountList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKICNHMIMAG_GET_BANGBOOPLACECOUNTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKICNHMIMAG_GET_BANGBOOPLACECOUNTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BangbooDeathCountList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BangbooDeathCountList { static constexpr ::std::uintptr_t rva = 0x17816DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BangbooDeathCountList"; using Fn = Fn_get_BangbooDeathCountList; };
    ::Il2CppObject* get_BangbooDeathCountList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKICNHMIMAG_GET_BANGBOODEATHCOUNTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKICNHMIMAG_GET_BANGBOODEATHCOUNTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BangbooCombineCountList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BangbooCombineCountList { static constexpr ::std::uintptr_t rva = 0x17816DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BangbooCombineCountList"; using Fn = Fn_get_BangbooCombineCountList; };
    ::Il2CppObject* get_BangbooCombineCountList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKICNHMIMAG_GET_BANGBOOCOMBINECOUNTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKICNHMIMAG_GET_BANGBOOCOMBINECOUNTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartBangbooIdList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartBangbooIdList { static constexpr ::std::uintptr_t rva = 0x17816DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartBangbooIdList"; using Fn = Fn_get_StartBangbooIdList; };
    ::Il2CppObject* get_StartBangbooIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKICNHMIMAG_GET_STARTBANGBOOIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKICNHMIMAG_GET_STARTBANGBOOIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKICNHMIMAG) == 0x78, "HKICNHMIMAG size mismatch");
static_assert(offsetof(HKICNHMIMAG, m_StartBangbooIdList_k_u_BackingField) == 0x10, "HKICNHMIMAG.m_StartBangbooIdList_k_u_BackingField offset mismatch");
static_assert(offsetof(HKICNHMIMAG, m_BangbooCountAtEndList_k_u_BackingField) == 0x18, "HKICNHMIMAG.m_BangbooCountAtEndList_k_u_BackingField offset mismatch");
static_assert(offsetof(HKICNHMIMAG, m_BangbooPlaceCountList_k_u_BackingField) == 0x20, "HKICNHMIMAG.m_BangbooPlaceCountList_k_u_BackingField offset mismatch");
static_assert(offsetof(HKICNHMIMAG, m_BangbooDamage_k_u_BackingField) == 0x28, "HKICNHMIMAG.m_BangbooDamage_k_u_BackingField offset mismatch");
static_assert(offsetof(HKICNHMIMAG, m_BangbooCombineCountList_k_u_BackingField) == 0x30, "HKICNHMIMAG.m_BangbooCombineCountList_k_u_BackingField offset mismatch");
static_assert(offsetof(HKICNHMIMAG, m_BangbooDeathCountList_k_u_BackingField) == 0x38, "HKICNHMIMAG.m_BangbooDeathCountList_k_u_BackingField offset mismatch");
static_assert(offsetof(HKICNHMIMAG, m_EnergyFromLevel_k_u_BackingField) == 0x40, "HKICNHMIMAG.m_EnergyFromLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(HKICNHMIMAG, m_MaxSimultaneousBangbooIdCount_k_u_BackingField) == 0x44, "HKICNHMIMAG.m_MaxSimultaneousBangbooIdCount_k_u_BackingField offset mismatch");
static_assert(offsetof(HKICNHMIMAG, m_EnergyAtEnd_k_u_BackingField) == 0x48, "HKICNHMIMAG.m_EnergyAtEnd_k_u_BackingField offset mismatch");
static_assert(offsetof(HKICNHMIMAG, m_EvolveBangbooCount_k_u_BackingField) == 0x4C, "HKICNHMIMAG.m_EvolveBangbooCount_k_u_BackingField offset mismatch");
static_assert(offsetof(HKICNHMIMAG, m_PlaceBangbooCount_k_u_BackingField) == 0x50, "HKICNHMIMAG.m_PlaceBangbooCount_k_u_BackingField offset mismatch");
static_assert(offsetof(HKICNHMIMAG, m_CombineBangbooCount_k_u_BackingField) == 0x54, "HKICNHMIMAG.m_CombineBangbooCount_k_u_BackingField offset mismatch");
static_assert(offsetof(HKICNHMIMAG, m_CostTime_k_u_BackingField) == 0x58, "HKICNHMIMAG.m_CostTime_k_u_BackingField offset mismatch");
static_assert(offsetof(HKICNHMIMAG, m_TacticsBangbooKillCount_k_u_BackingField) == 0x5C, "HKICNHMIMAG.m_TacticsBangbooKillCount_k_u_BackingField offset mismatch");
static_assert(offsetof(HKICNHMIMAG, m_RemoveBangbooCount_k_u_BackingField) == 0x60, "HKICNHMIMAG.m_RemoveBangbooCount_k_u_BackingField offset mismatch");
static_assert(offsetof(HKICNHMIMAG, m_CartTriggerCount_k_u_BackingField) == 0x64, "HKICNHMIMAG.m_CartTriggerCount_k_u_BackingField offset mismatch");
static_assert(offsetof(HKICNHMIMAG, m_EnergyFromBangboo_k_u_BackingField) == 0x68, "HKICNHMIMAG.m_EnergyFromBangboo_k_u_BackingField offset mismatch");
static_assert(offsetof(HKICNHMIMAG, m_BangbooTotalValue_k_u_BackingField) == 0x6C, "HKICNHMIMAG.m_BangbooTotalValue_k_u_BackingField offset mismatch");
static_assert(offsetof(HKICNHMIMAG, m_CostPower_k_u_BackingField) == 0x70, "HKICNHMIMAG.m_CostPower_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
