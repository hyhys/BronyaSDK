#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECJCDMMAKAK_CTOR_OFFSET UNITYSDK_OFFSET(0x15229660)
#define ECJCDMMAKAK_GET_COSTTIME_OFFSET UNITYSDK_OFFSET(0x15229540)
#define ECJCDMMAKAK_SET_COSTTIME_OFFSET UNITYSDK_OFFSET(0x15229550)
#define ECJCDMMAKAK_GET_COSTPOWER_OFFSET UNITYSDK_OFFSET(0x15229560)
#define ECJCDMMAKAK_SET_COSTPOWER_OFFSET UNITYSDK_OFFSET(0x15229570)
#define ECJCDMMAKAK_GET_PLACEBANGBOOCOUNT_OFFSET UNITYSDK_OFFSET(0x15229580)
#define ECJCDMMAKAK_SET_PLACEBANGBOOCOUNT_OFFSET UNITYSDK_OFFSET(0x15229590)
#define ECJCDMMAKAK_GET_NORMALCOMBINECOUNT_OFFSET UNITYSDK_OFFSET(0x152295A0)
#define ECJCDMMAKAK_SET_NORMALCOMBINECOUNT_OFFSET UNITYSDK_OFFSET(0x152295B0)
#define ECJCDMMAKAK_GET_SPECIALCOMBINECOUNT_OFFSET UNITYSDK_OFFSET(0x152295C0)
#define ECJCDMMAKAK_SET_SPECIALCOMBINECOUNT_OFFSET UNITYSDK_OFFSET(0x152295D0)
#define ECJCDMMAKAK_GET_ENERGYFROMLEVEL_OFFSET UNITYSDK_OFFSET(0x152295E0)
#define ECJCDMMAKAK_SET_ENERGYFROMLEVEL_OFFSET UNITYSDK_OFFSET(0x152295F0)
#define ECJCDMMAKAK_GET_ENERGYFROMBANGBOO_OFFSET UNITYSDK_OFFSET(0x15229600)
#define ECJCDMMAKAK_SET_ENERGYFROMBANGBOO_OFFSET UNITYSDK_OFFSET(0x15229610)
#define ECJCDMMAKAK_GET_CARTUSECOUNT_OFFSET UNITYSDK_OFFSET(0x15229620)
#define ECJCDMMAKAK_SET_CARTUSECOUNT_OFFSET UNITYSDK_OFFSET(0x15229630)
#define ECJCDMMAKAK_GET_BANGBOODESTROYEDLIST_OFFSET UNITYSDK_OFFSET(0x15229640)
#define ECJCDMMAKAK_SET_BANGBOODESTROYEDLIST_OFFSET UNITYSDK_OFFSET(0x15229650)

namespace offsets {
struct ECJCDMMAKAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82513u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BangbooDestroyedList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EnergyFromBangboo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CostTime_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SpecialCombineCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EnergyFromLevel_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_CartUseCount_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_PlaceBangbooCount_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_NormalCombineCount_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_CostPower_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15229660u;
    static constexpr ::std::uintptr_t kRva_get_CostTime = 0x15229540u;
    static constexpr ::std::uintptr_t kRva_set_CostTime = 0x15229550u;
    static constexpr ::std::uintptr_t kRva_get_CostPower = 0x15229560u;
    static constexpr ::std::uintptr_t kRva_set_CostPower = 0x15229570u;
    static constexpr ::std::uintptr_t kRva_get_PlaceBangbooCount = 0x15229580u;
    static constexpr ::std::uintptr_t kRva_set_PlaceBangbooCount = 0x15229590u;
    static constexpr ::std::uintptr_t kRva_get_NormalCombineCount = 0x152295A0u;
    static constexpr ::std::uintptr_t kRva_set_NormalCombineCount = 0x152295B0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialCombineCount = 0x152295C0u;
    static constexpr ::std::uintptr_t kRva_set_SpecialCombineCount = 0x152295D0u;
    static constexpr ::std::uintptr_t kRva_get_EnergyFromLevel = 0x152295E0u;
    static constexpr ::std::uintptr_t kRva_set_EnergyFromLevel = 0x152295F0u;
    static constexpr ::std::uintptr_t kRva_get_EnergyFromBangboo = 0x15229600u;
    static constexpr ::std::uintptr_t kRva_set_EnergyFromBangboo = 0x15229610u;
    static constexpr ::std::uintptr_t kRva_get_CartUseCount = 0x15229620u;
    static constexpr ::std::uintptr_t kRva_set_CartUseCount = 0x15229630u;
    static constexpr ::std::uintptr_t kRva_get_BangbooDestroyedList = 0x15229640u;
    static constexpr ::std::uintptr_t kRva_set_BangbooDestroyedList = 0x15229650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECJCDMMAKAK_TypeDefinitionIndex = 82513u;
#pragma pack(push, 1)
class ECJCDMMAKAK : public ::Il2CppObject {
public:
    ::Il2CppObject* m_BangbooDestroyedList_k_u_BackingField; // 0x10
    ::System::UInt32 m_EnergyFromBangboo_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::Double m_CostTime_k_u_BackingField; // 0x20
    ::System::UInt32 m_SpecialCombineCount_k_u_BackingField; // 0x28
    ::System::UInt32 m_EnergyFromLevel_k_u_BackingField; // 0x2C
    ::System::UInt32 m_CartUseCount_k_u_BackingField; // 0x30
    ::System::UInt32 m_PlaceBangbooCount_k_u_BackingField; // 0x34
    ::System::UInt32 m_NormalCombineCount_k_u_BackingField; // 0x38
    ::System::UInt32 m_CostPower_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15229660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCDMMAKAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCDMMAKAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CostTime = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostTime { static constexpr ::std::uintptr_t rva = 0x15229540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostTime"; using Fn = Fn_get_CostTime; };
    ::System::Double get_CostTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCDMMAKAK_GET_COSTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCDMMAKAK_GET_COSTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CostTime = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_CostTime { static constexpr ::std::uintptr_t rva = 0x15229550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CostTime"; using Fn = Fn_set_CostTime; };
    ::System::Void set_CostTime(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCDMMAKAK_SET_COSTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCDMMAKAK_SET_COSTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CostPower = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostPower { static constexpr ::std::uintptr_t rva = 0x15229560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostPower"; using Fn = Fn_get_CostPower; };
    ::System::UInt32 get_CostPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCDMMAKAK_GET_COSTPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCDMMAKAK_GET_COSTPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CostPower = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CostPower { static constexpr ::std::uintptr_t rva = 0x15229570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CostPower"; using Fn = Fn_set_CostPower; };
    ::System::Void set_CostPower(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCDMMAKAK_SET_COSTPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCDMMAKAK_SET_COSTPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlaceBangbooCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlaceBangbooCount { static constexpr ::std::uintptr_t rva = 0x15229580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlaceBangbooCount"; using Fn = Fn_get_PlaceBangbooCount; };
    ::System::UInt32 get_PlaceBangbooCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCDMMAKAK_GET_PLACEBANGBOOCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCDMMAKAK_GET_PLACEBANGBOOCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlaceBangbooCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlaceBangbooCount { static constexpr ::std::uintptr_t rva = 0x15229590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlaceBangbooCount"; using Fn = Fn_set_PlaceBangbooCount; };
    ::System::Void set_PlaceBangbooCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCDMMAKAK_SET_PLACEBANGBOOCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCDMMAKAK_SET_PLACEBANGBOOCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NormalCombineCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormalCombineCount { static constexpr ::std::uintptr_t rva = 0x152295A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalCombineCount"; using Fn = Fn_get_NormalCombineCount; };
    ::System::UInt32 get_NormalCombineCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCDMMAKAK_GET_NORMALCOMBINECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCDMMAKAK_GET_NORMALCOMBINECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NormalCombineCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NormalCombineCount { static constexpr ::std::uintptr_t rva = 0x152295B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NormalCombineCount"; using Fn = Fn_set_NormalCombineCount; };
    ::System::Void set_NormalCombineCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCDMMAKAK_SET_NORMALCOMBINECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCDMMAKAK_SET_NORMALCOMBINECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialCombineCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialCombineCount { static constexpr ::std::uintptr_t rva = 0x152295C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialCombineCount"; using Fn = Fn_get_SpecialCombineCount; };
    ::System::UInt32 get_SpecialCombineCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCDMMAKAK_GET_SPECIALCOMBINECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCDMMAKAK_GET_SPECIALCOMBINECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialCombineCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SpecialCombineCount { static constexpr ::std::uintptr_t rva = 0x152295D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialCombineCount"; using Fn = Fn_set_SpecialCombineCount; };
    ::System::Void set_SpecialCombineCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCDMMAKAK_SET_SPECIALCOMBINECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCDMMAKAK_SET_SPECIALCOMBINECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnergyFromLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnergyFromLevel { static constexpr ::std::uintptr_t rva = 0x152295E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnergyFromLevel"; using Fn = Fn_get_EnergyFromLevel; };
    ::System::UInt32 get_EnergyFromLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCDMMAKAK_GET_ENERGYFROMLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCDMMAKAK_GET_ENERGYFROMLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnergyFromLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EnergyFromLevel { static constexpr ::std::uintptr_t rva = 0x152295F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnergyFromLevel"; using Fn = Fn_set_EnergyFromLevel; };
    ::System::Void set_EnergyFromLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCDMMAKAK_SET_ENERGYFROMLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCDMMAKAK_SET_ENERGYFROMLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnergyFromBangboo = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnergyFromBangboo { static constexpr ::std::uintptr_t rva = 0x15229600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnergyFromBangboo"; using Fn = Fn_get_EnergyFromBangboo; };
    ::System::UInt32 get_EnergyFromBangboo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCDMMAKAK_GET_ENERGYFROMBANGBOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCDMMAKAK_GET_ENERGYFROMBANGBOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnergyFromBangboo = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EnergyFromBangboo { static constexpr ::std::uintptr_t rva = 0x15229610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnergyFromBangboo"; using Fn = Fn_set_EnergyFromBangboo; };
    ::System::Void set_EnergyFromBangboo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCDMMAKAK_SET_ENERGYFROMBANGBOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCDMMAKAK_SET_ENERGYFROMBANGBOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CartUseCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CartUseCount { static constexpr ::std::uintptr_t rva = 0x15229620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CartUseCount"; using Fn = Fn_get_CartUseCount; };
    ::System::UInt32 get_CartUseCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCDMMAKAK_GET_CARTUSECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCDMMAKAK_GET_CARTUSECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CartUseCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CartUseCount { static constexpr ::std::uintptr_t rva = 0x15229630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CartUseCount"; using Fn = Fn_set_CartUseCount; };
    ::System::Void set_CartUseCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCDMMAKAK_SET_CARTUSECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCDMMAKAK_SET_CARTUSECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BangbooDestroyedList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BangbooDestroyedList { static constexpr ::std::uintptr_t rva = 0x15229640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BangbooDestroyedList"; using Fn = Fn_get_BangbooDestroyedList; };
    ::Il2CppObject* get_BangbooDestroyedList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCDMMAKAK_GET_BANGBOODESTROYEDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCDMMAKAK_GET_BANGBOODESTROYEDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BangbooDestroyedList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_BangbooDestroyedList { static constexpr ::std::uintptr_t rva = 0x15229650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BangbooDestroyedList"; using Fn = Fn_set_BangbooDestroyedList; };
    ::System::Void set_BangbooDestroyedList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCDMMAKAK_SET_BANGBOODESTROYEDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCDMMAKAK_SET_BANGBOODESTROYEDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECJCDMMAKAK) == 0x40, "ECJCDMMAKAK size mismatch");
static_assert(offsetof(ECJCDMMAKAK, m_BangbooDestroyedList_k_u_BackingField) == 0x10, "ECJCDMMAKAK.m_BangbooDestroyedList_k_u_BackingField offset mismatch");
static_assert(offsetof(ECJCDMMAKAK, m_EnergyFromBangboo_k_u_BackingField) == 0x18, "ECJCDMMAKAK.m_EnergyFromBangboo_k_u_BackingField offset mismatch");
static_assert(offsetof(ECJCDMMAKAK, m_CostTime_k_u_BackingField) == 0x20, "ECJCDMMAKAK.m_CostTime_k_u_BackingField offset mismatch");
static_assert(offsetof(ECJCDMMAKAK, m_SpecialCombineCount_k_u_BackingField) == 0x28, "ECJCDMMAKAK.m_SpecialCombineCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ECJCDMMAKAK, m_EnergyFromLevel_k_u_BackingField) == 0x2C, "ECJCDMMAKAK.m_EnergyFromLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(ECJCDMMAKAK, m_CartUseCount_k_u_BackingField) == 0x30, "ECJCDMMAKAK.m_CartUseCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ECJCDMMAKAK, m_PlaceBangbooCount_k_u_BackingField) == 0x34, "ECJCDMMAKAK.m_PlaceBangbooCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ECJCDMMAKAK, m_NormalCombineCount_k_u_BackingField) == 0x38, "ECJCDMMAKAK.m_NormalCombineCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ECJCDMMAKAK, m_CostPower_k_u_BackingField) == 0x3C, "ECJCDMMAKAK.m_CostPower_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
