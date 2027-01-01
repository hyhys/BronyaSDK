#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define POJNGHHJCNC_CTOR_OFFSET UNITYSDK_OFFSET(0xD4CCC40)
#define POJNGHHJCNC_GET_DESIGNLEVEL_OFFSET UNITYSDK_OFFSET(0xD4CC980)
#define POJNGHHJCNC_SET_DESIGNLEVEL_OFFSET UNITYSDK_OFFSET(0xD4CC990)
#define POJNGHHJCNC_GET_EARNINGS_OFFSET UNITYSDK_OFFSET(0xD4CC9A0)
#define POJNGHHJCNC_SET_EARNINGS_OFFSET UNITYSDK_OFFSET(0xD4CC9B0)
#define POJNGHHJCNC_GET_PRODUCT_OFFSET UNITYSDK_OFFSET(0xD4CC9C0)
#define POJNGHHJCNC_SET_PRODUCT_OFFSET UNITYSDK_OFFSET(0xD4CC9D0)
#define POJNGHHJCNC_GET_EARNINGITEMS_OFFSET UNITYSDK_OFFSET(0xD4CC9E0)
#define POJNGHHJCNC_SET_EARNINGITEMS_OFFSET UNITYSDK_OFFSET(0xD4CC9F0)
#define POJNGHHJCNC_GET_REVENUE_OFFSET UNITYSDK_OFFSET(0xD4CCA00)
#define POJNGHHJCNC_SET_REVENUE_OFFSET UNITYSDK_OFFSET(0xD4CCA10)
#define POJNGHHJCNC_GET_CUSTOMER_OFFSET UNITYSDK_OFFSET(0xD4CCA20)
#define POJNGHHJCNC_SET_CUSTOMER_OFFSET UNITYSDK_OFFSET(0xD4CCA30)
#define POJNGHHJCNC_GET_TALENTEFFECT_OFFSET UNITYSDK_OFFSET(0xD4CCA40)
#define POJNGHHJCNC_SET_TALENTEFFECT_OFFSET UNITYSDK_OFFSET(0xD4CCA50)
#define POJNGHHJCNC_GET_LEVELREWARD_OFFSET UNITYSDK_OFFSET(0xD4CCA60)
#define POJNGHHJCNC_SET_LEVELREWARD_OFFSET UNITYSDK_OFFSET(0xD4CCA70)
#define POJNGHHJCNC_GET_RUNNINGEXAMID_OFFSET UNITYSDK_OFFSET(0xD4CCA80)
#define POJNGHHJCNC_SET_RUNNINGEXAMID_OFFSET UNITYSDK_OFFSET(0xD4CCA90)
#define POJNGHHJCNC_GET_FINISHORDERID_OFFSET UNITYSDK_OFFSET(0xD4CCAA0)
#define POJNGHHJCNC_SET_FINISHORDERID_OFFSET UNITYSDK_OFFSET(0xD4CCAB0)
#define POJNGHHJCNC_GET_UNLOCKMECHIDS_OFFSET UNITYSDK_OFFSET(0xD4CCAC0)
#define POJNGHHJCNC_SET_UNLOCKMECHIDS_OFFSET UNITYSDK_OFFSET(0xD4CCAD0)
#define POJNGHHJCNC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD4CCAE0)

namespace offsets {
struct POJNGHHJCNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84866u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EarningItems_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TalentEffect_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Earnings_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UnlockMechIDs_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_DesignLevel_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LevelReward_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Customer_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Revenue_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Product_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_RunningExamID_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_FinishOrderID_k_u_BackingField = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4CCC40u;
    static constexpr ::std::uintptr_t kRva_get_DesignLevel = 0xD4CC980u;
    static constexpr ::std::uintptr_t kRva_set_DesignLevel = 0xD4CC990u;
    static constexpr ::std::uintptr_t kRva_get_Earnings = 0xD4CC9A0u;
    static constexpr ::std::uintptr_t kRva_set_Earnings = 0xD4CC9B0u;
    static constexpr ::std::uintptr_t kRva_get_Product = 0xD4CC9C0u;
    static constexpr ::std::uintptr_t kRva_set_Product = 0xD4CC9D0u;
    static constexpr ::std::uintptr_t kRva_get_EarningItems = 0xD4CC9E0u;
    static constexpr ::std::uintptr_t kRva_set_EarningItems = 0xD4CC9F0u;
    static constexpr ::std::uintptr_t kRva_get_Revenue = 0xD4CCA00u;
    static constexpr ::std::uintptr_t kRva_set_Revenue = 0xD4CCA10u;
    static constexpr ::std::uintptr_t kRva_get_Customer = 0xD4CCA20u;
    static constexpr ::std::uintptr_t kRva_set_Customer = 0xD4CCA30u;
    static constexpr ::std::uintptr_t kRva_get_TalentEffect = 0xD4CCA40u;
    static constexpr ::std::uintptr_t kRva_set_TalentEffect = 0xD4CCA50u;
    static constexpr ::std::uintptr_t kRva_get_LevelReward = 0xD4CCA60u;
    static constexpr ::std::uintptr_t kRva_set_LevelReward = 0xD4CCA70u;
    static constexpr ::std::uintptr_t kRva_get_RunningExamID = 0xD4CCA80u;
    static constexpr ::std::uintptr_t kRva_set_RunningExamID = 0xD4CCA90u;
    static constexpr ::std::uintptr_t kRva_get_FinishOrderID = 0xD4CCAA0u;
    static constexpr ::std::uintptr_t kRva_set_FinishOrderID = 0xD4CCAB0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockMechIDs = 0xD4CCAC0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockMechIDs = 0xD4CCAD0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD4CCAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POJNGHHJCNC_TypeDefinitionIndex = 84866u;
#pragma pack(push, 1)
class POJNGHHJCNC : public ::Il2CppObject {
public:
    ::Il2CppList<::LDPHPNIPBME*>* m_EarningItems_k_u_BackingField; // 0x10
    ::PMOMFDCLALP* m_TalentEffect_k_u_BackingField; // 0x18
    ::JJAMLPOHBIH* m_Earnings_k_u_BackingField; // 0x20
    ::Il2CppList<::System::UInt32>* m_UnlockMechIDs_k_u_BackingField; // 0x28
    ::GDCDKDFCOMF* m_DesignLevel_k_u_BackingField; // 0x30
    ::IHCMDBENEEC* m_LevelReward_k_u_BackingField; // 0x38
    ::DBJKPHOMIME* m_Customer_k_u_BackingField; // 0x40
    ::EBCAOIKOEPG* m_Revenue_k_u_BackingField; // 0x48
    ::ECCFPCCFGNG* m_Product_k_u_BackingField; // 0x50
    ::System::UInt32 m_RunningExamID_k_u_BackingField; // 0x58
    ::System::UInt32 m_FinishOrderID_k_u_BackingField; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GDCDKDFCOMF*, ::JJAMLPOHBIH*, ::ECCFPCCFGNG*, ::Il2CppList<::LDPHPNIPBME*>*, ::EBCAOIKOEPG*, ::DBJKPHOMIME*, ::PMOMFDCLALP*, ::IHCMDBENEEC*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4CCC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GDCDKDFCOMF* a1, ::JJAMLPOHBIH* a2, ::ECCFPCCFGNG* a3, ::Il2CppList<::LDPHPNIPBME*>* a4, ::EBCAOIKOEPG* a5, ::DBJKPHOMIME* a6, ::PMOMFDCLALP* a7, ::IHCMDBENEEC* a8, ::System::UInt32 a9, ::System::UInt32 a10, ::Il2CppList<::System::UInt32>* a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJNGHHJCNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GDCDKDFCOMF*, ::JJAMLPOHBIH*, ::ECCFPCCFGNG*, ::Il2CppList<::LDPHPNIPBME*>*, ::EBCAOIKOEPG*, ::DBJKPHOMIME*, ::PMOMFDCLALP*, ::IHCMDBENEEC*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJNGHHJCNC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_get_DesignLevel = ::GDCDKDFCOMF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DesignLevel { static constexpr ::std::uintptr_t rva = 0xD4CC980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DesignLevel"; using Fn = Fn_get_DesignLevel; };
    ::GDCDKDFCOMF* get_DesignLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJNGHHJCNC_GET_DESIGNLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GDCDKDFCOMF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJNGHHJCNC_GET_DESIGNLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DesignLevel = ::System::Void (*)(void*, ::GDCDKDFCOMF*, const ::MethodInfo*);
    struct Hook_set_DesignLevel { static constexpr ::std::uintptr_t rva = 0xD4CC990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DesignLevel"; using Fn = Fn_set_DesignLevel; };
    ::System::Void set_DesignLevel(::GDCDKDFCOMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJNGHHJCNC_SET_DESIGNLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GDCDKDFCOMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJNGHHJCNC_SET_DESIGNLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Earnings = ::JJAMLPOHBIH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Earnings { static constexpr ::std::uintptr_t rva = 0xD4CC9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Earnings"; using Fn = Fn_get_Earnings; };
    ::JJAMLPOHBIH* get_Earnings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJNGHHJCNC_GET_EARNINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JJAMLPOHBIH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJNGHHJCNC_GET_EARNINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Earnings = ::System::Void (*)(void*, ::JJAMLPOHBIH*, const ::MethodInfo*);
    struct Hook_set_Earnings { static constexpr ::std::uintptr_t rva = 0xD4CC9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Earnings"; using Fn = Fn_set_Earnings; };
    ::System::Void set_Earnings(::JJAMLPOHBIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJNGHHJCNC_SET_EARNINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJAMLPOHBIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJNGHHJCNC_SET_EARNINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Product = ::ECCFPCCFGNG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Product { static constexpr ::std::uintptr_t rva = 0xD4CC9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Product"; using Fn = Fn_get_Product; };
    ::ECCFPCCFGNG* get_Product(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJNGHHJCNC_GET_PRODUCT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECCFPCCFGNG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJNGHHJCNC_GET_PRODUCT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Product = ::System::Void (*)(void*, ::ECCFPCCFGNG*, const ::MethodInfo*);
    struct Hook_set_Product { static constexpr ::std::uintptr_t rva = 0xD4CC9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Product"; using Fn = Fn_set_Product; };
    ::System::Void set_Product(::ECCFPCCFGNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJNGHHJCNC_SET_PRODUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECCFPCCFGNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJNGHHJCNC_SET_PRODUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EarningItems = ::Il2CppList<::LDPHPNIPBME*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EarningItems { static constexpr ::std::uintptr_t rva = 0xD4CC9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EarningItems"; using Fn = Fn_get_EarningItems; };
    ::Il2CppList<::LDPHPNIPBME*>* get_EarningItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJNGHHJCNC_GET_EARNINGITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::LDPHPNIPBME*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJNGHHJCNC_GET_EARNINGITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EarningItems = ::System::Void (*)(void*, ::Il2CppList<::LDPHPNIPBME*>*, const ::MethodInfo*);
    struct Hook_set_EarningItems { static constexpr ::std::uintptr_t rva = 0xD4CC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EarningItems"; using Fn = Fn_set_EarningItems; };
    ::System::Void set_EarningItems(::Il2CppList<::LDPHPNIPBME*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJNGHHJCNC_SET_EARNINGITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::LDPHPNIPBME*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJNGHHJCNC_SET_EARNINGITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Revenue = ::EBCAOIKOEPG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Revenue { static constexpr ::std::uintptr_t rva = 0xD4CCA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Revenue"; using Fn = Fn_get_Revenue; };
    ::EBCAOIKOEPG* get_Revenue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJNGHHJCNC_GET_REVENUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EBCAOIKOEPG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJNGHHJCNC_GET_REVENUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Revenue = ::System::Void (*)(void*, ::EBCAOIKOEPG*, const ::MethodInfo*);
    struct Hook_set_Revenue { static constexpr ::std::uintptr_t rva = 0xD4CCA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Revenue"; using Fn = Fn_set_Revenue; };
    ::System::Void set_Revenue(::EBCAOIKOEPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJNGHHJCNC_SET_REVENUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBCAOIKOEPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJNGHHJCNC_SET_REVENUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Customer = ::DBJKPHOMIME* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Customer { static constexpr ::std::uintptr_t rva = 0xD4CCA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Customer"; using Fn = Fn_get_Customer; };
    ::DBJKPHOMIME* get_Customer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJNGHHJCNC_GET_CUSTOMER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBJKPHOMIME* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJNGHHJCNC_GET_CUSTOMER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Customer = ::System::Void (*)(void*, ::DBJKPHOMIME*, const ::MethodInfo*);
    struct Hook_set_Customer { static constexpr ::std::uintptr_t rva = 0xD4CCA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Customer"; using Fn = Fn_set_Customer; };
    ::System::Void set_Customer(::DBJKPHOMIME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJNGHHJCNC_SET_CUSTOMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBJKPHOMIME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJNGHHJCNC_SET_CUSTOMER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalentEffect = ::PMOMFDCLALP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentEffect { static constexpr ::std::uintptr_t rva = 0xD4CCA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentEffect"; using Fn = Fn_get_TalentEffect; };
    ::PMOMFDCLALP* get_TalentEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJNGHHJCNC_GET_TALENTEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMOMFDCLALP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJNGHHJCNC_GET_TALENTEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalentEffect = ::System::Void (*)(void*, ::PMOMFDCLALP*, const ::MethodInfo*);
    struct Hook_set_TalentEffect { static constexpr ::std::uintptr_t rva = 0xD4CCA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalentEffect"; using Fn = Fn_set_TalentEffect; };
    ::System::Void set_TalentEffect(::PMOMFDCLALP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJNGHHJCNC_SET_TALENTEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMOMFDCLALP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJNGHHJCNC_SET_TALENTEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelReward = ::IHCMDBENEEC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelReward { static constexpr ::std::uintptr_t rva = 0xD4CCA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelReward"; using Fn = Fn_get_LevelReward; };
    ::IHCMDBENEEC* get_LevelReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJNGHHJCNC_GET_LEVELREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IHCMDBENEEC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJNGHHJCNC_GET_LEVELREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelReward = ::System::Void (*)(void*, ::IHCMDBENEEC*, const ::MethodInfo*);
    struct Hook_set_LevelReward { static constexpr ::std::uintptr_t rva = 0xD4CCA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelReward"; using Fn = Fn_set_LevelReward; };
    ::System::Void set_LevelReward(::IHCMDBENEEC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJNGHHJCNC_SET_LEVELREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IHCMDBENEEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJNGHHJCNC_SET_LEVELREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RunningExamID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RunningExamID { static constexpr ::std::uintptr_t rva = 0xD4CCA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RunningExamID"; using Fn = Fn_get_RunningExamID; };
    ::System::UInt32 get_RunningExamID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJNGHHJCNC_GET_RUNNINGEXAMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJNGHHJCNC_GET_RUNNINGEXAMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RunningExamID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RunningExamID { static constexpr ::std::uintptr_t rva = 0xD4CCA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RunningExamID"; using Fn = Fn_set_RunningExamID; };
    ::System::Void set_RunningExamID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJNGHHJCNC_SET_RUNNINGEXAMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJNGHHJCNC_SET_RUNNINGEXAMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishOrderID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishOrderID { static constexpr ::std::uintptr_t rva = 0xD4CCAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishOrderID"; using Fn = Fn_get_FinishOrderID; };
    ::System::UInt32 get_FinishOrderID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJNGHHJCNC_GET_FINISHORDERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJNGHHJCNC_GET_FINISHORDERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishOrderID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinishOrderID { static constexpr ::std::uintptr_t rva = 0xD4CCAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishOrderID"; using Fn = Fn_set_FinishOrderID; };
    ::System::Void set_FinishOrderID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJNGHHJCNC_SET_FINISHORDERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJNGHHJCNC_SET_FINISHORDERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockMechIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockMechIDs { static constexpr ::std::uintptr_t rva = 0xD4CCAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockMechIDs"; using Fn = Fn_get_UnlockMechIDs; };
    ::Il2CppList<::System::UInt32>* get_UnlockMechIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJNGHHJCNC_GET_UNLOCKMECHIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJNGHHJCNC_GET_UNLOCKMECHIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockMechIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_UnlockMechIDs { static constexpr ::std::uintptr_t rva = 0xD4CCAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockMechIDs"; using Fn = Fn_set_UnlockMechIDs; };
    ::System::Void set_UnlockMechIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJNGHHJCNC_SET_UNLOCKMECHIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJNGHHJCNC_SET_UNLOCKMECHIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::POJNGHHJCNC* (*)(::GDCDKDFCOMF*, ::JJAMLPOHBIH*, ::ECCFPCCFGNG*, ::Il2CppList<::LDPHPNIPBME*>*, ::EBCAOIKOEPG*, ::DBJKPHOMIME*, ::PMOMFDCLALP*, ::IHCMDBENEEC*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD4CCAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::POJNGHHJCNC* BPLPBPMEODA(::GDCDKDFCOMF* a1, ::JJAMLPOHBIH* a2, ::ECCFPCCFGNG* a3, ::Il2CppList<::LDPHPNIPBME*>* a4, ::EBCAOIKOEPG* a5, ::DBJKPHOMIME* a6, ::PMOMFDCLALP* a7, ::IHCMDBENEEC* a8, ::System::UInt32 a9, ::System::UInt32 a10, ::Il2CppList<::System::UInt32>* a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POJNGHHJCNC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::POJNGHHJCNC* (*)(::GDCDKDFCOMF*, ::JJAMLPOHBIH*, ::ECCFPCCFGNG*, ::Il2CppList<::LDPHPNIPBME*>*, ::EBCAOIKOEPG*, ::DBJKPHOMIME*, ::PMOMFDCLALP*, ::IHCMDBENEEC*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POJNGHHJCNC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POJNGHHJCNC) == 0x60, "POJNGHHJCNC size mismatch");
static_assert(offsetof(POJNGHHJCNC, m_EarningItems_k_u_BackingField) == 0x10, "POJNGHHJCNC.m_EarningItems_k_u_BackingField offset mismatch");
static_assert(offsetof(POJNGHHJCNC, m_TalentEffect_k_u_BackingField) == 0x18, "POJNGHHJCNC.m_TalentEffect_k_u_BackingField offset mismatch");
static_assert(offsetof(POJNGHHJCNC, m_Earnings_k_u_BackingField) == 0x20, "POJNGHHJCNC.m_Earnings_k_u_BackingField offset mismatch");
static_assert(offsetof(POJNGHHJCNC, m_UnlockMechIDs_k_u_BackingField) == 0x28, "POJNGHHJCNC.m_UnlockMechIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(POJNGHHJCNC, m_DesignLevel_k_u_BackingField) == 0x30, "POJNGHHJCNC.m_DesignLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(POJNGHHJCNC, m_LevelReward_k_u_BackingField) == 0x38, "POJNGHHJCNC.m_LevelReward_k_u_BackingField offset mismatch");
static_assert(offsetof(POJNGHHJCNC, m_Customer_k_u_BackingField) == 0x40, "POJNGHHJCNC.m_Customer_k_u_BackingField offset mismatch");
static_assert(offsetof(POJNGHHJCNC, m_Revenue_k_u_BackingField) == 0x48, "POJNGHHJCNC.m_Revenue_k_u_BackingField offset mismatch");
static_assert(offsetof(POJNGHHJCNC, m_Product_k_u_BackingField) == 0x50, "POJNGHHJCNC.m_Product_k_u_BackingField offset mismatch");
static_assert(offsetof(POJNGHHJCNC, m_RunningExamID_k_u_BackingField) == 0x58, "POJNGHHJCNC.m_RunningExamID_k_u_BackingField offset mismatch");
static_assert(offsetof(POJNGHHJCNC, m_FinishOrderID_k_u_BackingField) == 0x5C, "POJNGHHJCNC.m_FinishOrderID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
