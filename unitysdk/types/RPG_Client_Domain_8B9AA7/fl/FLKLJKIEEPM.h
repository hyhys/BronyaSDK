#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLKLJKIEEPM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E518AD0)
#define FLKLJKIEEPM_GET_WORKSHOPLEVELCONFIG_OFFSET UNITYSDK_OFFSET(0x1E518930)
#define FLKLJKIEEPM_SET_WORKSHOPLEVELCONFIG_OFFSET UNITYSDK_OFFSET(0x1E518940)
#define FLKLJKIEEPM_GET_DESIGNLEVELCONFIG_OFFSET UNITYSDK_OFFSET(0x1E518950)
#define FLKLJKIEEPM_SET_DESIGNLEVELCONFIG_OFFSET UNITYSDK_OFFSET(0x1E518960)
#define FLKLJKIEEPM_GET_TOTALDESIGNEXP_OFFSET UNITYSDK_OFFSET(0x1E518970)
#define FLKLJKIEEPM_SET_TOTALDESIGNEXP_OFFSET UNITYSDK_OFFSET(0x1E518980)
#define FLKLJKIEEPM_GET_CURRENTDESIGNEXP_OFFSET UNITYSDK_OFFSET(0x1E518990)
#define FLKLJKIEEPM_SET_CURRENTDESIGNEXP_OFFSET UNITYSDK_OFFSET(0x1E5189A0)
#define FLKLJKIEEPM_GET_DESIGNLEVEL_OFFSET UNITYSDK_OFFSET(0x1E5189B0)
#define FLKLJKIEEPM_SET_DESIGNLEVEL_OFFSET UNITYSDK_OFFSET(0x1E5189C0)
#define FLKLJKIEEPM_GET_COIN_OFFSET UNITYSDK_OFFSET(0x1E5189D0)
#define FLKLJKIEEPM_SET_COIN_OFFSET UNITYSDK_OFFSET(0x1E5189E0)
#define FLKLJKIEEPM_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x1E5189F0)
#define FLKLJKIEEPM_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x1E518A00)
#define FLKLJKIEEPM_GET_REVENUE_OFFSET UNITYSDK_OFFSET(0x1E518A10)
#define FLKLJKIEEPM_SET_REVENUE_OFFSET UNITYSDK_OFFSET(0x1E518A20)
#define FLKLJKIEEPM_GET_AVAILABLECHIPIDS_OFFSET UNITYSDK_OFFSET(0x1E518A30)
#define FLKLJKIEEPM_SET_AVAILABLECHIPIDS_OFFSET UNITYSDK_OFFSET(0x1E518A40)
#define FLKLJKIEEPM_GET_AVAILABLEORDERIDS_OFFSET UNITYSDK_OFFSET(0x1E518A50)
#define FLKLJKIEEPM_SET_AVAILABLEORDERIDS_OFFSET UNITYSDK_OFFSET(0x1E518A60)
#define FLKLJKIEEPM_GET_AVAILABLEMECHIDS_OFFSET UNITYSDK_OFFSET(0x1E518A70)
#define FLKLJKIEEPM_SET_AVAILABLEMECHIDS_OFFSET UNITYSDK_OFFSET(0x1E518A80)
#define FLKLJKIEEPM_GET_RUNNINGEXAMID_OFFSET UNITYSDK_OFFSET(0x1E518A90)
#define FLKLJKIEEPM_SET_RUNNINGEXAMID_OFFSET UNITYSDK_OFFSET(0x1E518AA0)
#define FLKLJKIEEPM_GET_FINISHEDREPORTIDS_OFFSET UNITYSDK_OFFSET(0x1E518AB0)
#define FLKLJKIEEPM_SET_FINISHEDREPORTIDS_OFFSET UNITYSDK_OFFSET(0x1E518AC0)

namespace offsets {
struct FLKLJKIEEPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43504u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WorkshopLevelConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DesignLevelConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AvailableOrderIDs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_FinishedReportIDs_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AvailableMechIDs_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_AvailableChipIDs_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Revenue_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_RunningExamID_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Coin_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_DesignLevel_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_TotalDesignExp_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_CurrentDesignExp_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E518AD0u;
    static constexpr ::std::uintptr_t kRva_get_WorkshopLevelConfig = 0x1E518930u;
    static constexpr ::std::uintptr_t kRva_set_WorkshopLevelConfig = 0x1E518940u;
    static constexpr ::std::uintptr_t kRva_get_DesignLevelConfig = 0x1E518950u;
    static constexpr ::std::uintptr_t kRva_set_DesignLevelConfig = 0x1E518960u;
    static constexpr ::std::uintptr_t kRva_get_TotalDesignExp = 0x1E518970u;
    static constexpr ::std::uintptr_t kRva_set_TotalDesignExp = 0x1E518980u;
    static constexpr ::std::uintptr_t kRva_get_CurrentDesignExp = 0x1E518990u;
    static constexpr ::std::uintptr_t kRva_set_CurrentDesignExp = 0x1E5189A0u;
    static constexpr ::std::uintptr_t kRva_get_DesignLevel = 0x1E5189B0u;
    static constexpr ::std::uintptr_t kRva_set_DesignLevel = 0x1E5189C0u;
    static constexpr ::std::uintptr_t kRva_get_Coin = 0x1E5189D0u;
    static constexpr ::std::uintptr_t kRva_set_Coin = 0x1E5189E0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0x1E5189F0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0x1E518A00u;
    static constexpr ::std::uintptr_t kRva_get_Revenue = 0x1E518A10u;
    static constexpr ::std::uintptr_t kRva_set_Revenue = 0x1E518A20u;
    static constexpr ::std::uintptr_t kRva_get_AvailableChipIDs = 0x1E518A30u;
    static constexpr ::std::uintptr_t kRva_set_AvailableChipIDs = 0x1E518A40u;
    static constexpr ::std::uintptr_t kRva_get_AvailableOrderIDs = 0x1E518A50u;
    static constexpr ::std::uintptr_t kRva_set_AvailableOrderIDs = 0x1E518A60u;
    static constexpr ::std::uintptr_t kRva_get_AvailableMechIDs = 0x1E518A70u;
    static constexpr ::std::uintptr_t kRva_set_AvailableMechIDs = 0x1E518A80u;
    static constexpr ::std::uintptr_t kRva_get_RunningExamID = 0x1E518A90u;
    static constexpr ::std::uintptr_t kRva_set_RunningExamID = 0x1E518AA0u;
    static constexpr ::std::uintptr_t kRva_get_FinishedReportIDs = 0x1E518AB0u;
    static constexpr ::std::uintptr_t kRva_set_FinishedReportIDs = 0x1E518AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLKLJKIEEPM_TypeDefinitionIndex = 43504u;
#pragma pack(push, 1)
class FLKLJKIEEPM : public ::Il2CppObject {
public:
    ::EGBIFFCBKEH* m_WorkshopLevelConfig_k_u_BackingField; // 0x10
    ::EKFKFEBANDA* m_DesignLevelConfig_k_u_BackingField; // 0x18
    ::Il2CppList<::System::UInt32>* m_AvailableOrderIDs_k_u_BackingField; // 0x20
    ::Il2CppList<::System::UInt32>* m_FinishedReportIDs_k_u_BackingField; // 0x28
    ::Il2CppList<::System::UInt32>* m_AvailableMechIDs_k_u_BackingField; // 0x30
    ::Il2CppList<::System::UInt32>* m_AvailableChipIDs_k_u_BackingField; // 0x38
    ::System::UInt32 m_Revenue_k_u_BackingField; // 0x40
    ::System::UInt32 m_RunningExamID_k_u_BackingField; // 0x44
    ::System::UInt32 m_Level_k_u_BackingField; // 0x48
    ::System::UInt32 m_Coin_k_u_BackingField; // 0x4C
    ::System::UInt32 m_DesignLevel_k_u_BackingField; // 0x50
    ::System::UInt32 m_TotalDesignExp_k_u_BackingField; // 0x54
    ::System::UInt32 m_CurrentDesignExp_k_u_BackingField; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E518AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorkshopLevelConfig = ::EGBIFFCBKEH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkshopLevelConfig { static constexpr ::std::uintptr_t rva = 0x1E518930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkshopLevelConfig"; using Fn = Fn_get_WorkshopLevelConfig; };
    ::EGBIFFCBKEH* get_WorkshopLevelConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_GET_WORKSHOPLEVELCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EGBIFFCBKEH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_GET_WORKSHOPLEVELCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkshopLevelConfig = ::System::Void (*)(void*, ::EGBIFFCBKEH*, const ::MethodInfo*);
    struct Hook_set_WorkshopLevelConfig { static constexpr ::std::uintptr_t rva = 0x1E518940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkshopLevelConfig"; using Fn = Fn_set_WorkshopLevelConfig; };
    ::System::Void set_WorkshopLevelConfig(::EGBIFFCBKEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_SET_WORKSHOPLEVELCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EGBIFFCBKEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_SET_WORKSHOPLEVELCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DesignLevelConfig = ::EKFKFEBANDA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DesignLevelConfig { static constexpr ::std::uintptr_t rva = 0x1E518950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DesignLevelConfig"; using Fn = Fn_get_DesignLevelConfig; };
    ::EKFKFEBANDA* get_DesignLevelConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_GET_DESIGNLEVELCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EKFKFEBANDA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_GET_DESIGNLEVELCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DesignLevelConfig = ::System::Void (*)(void*, ::EKFKFEBANDA*, const ::MethodInfo*);
    struct Hook_set_DesignLevelConfig { static constexpr ::std::uintptr_t rva = 0x1E518960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DesignLevelConfig"; using Fn = Fn_set_DesignLevelConfig; };
    ::System::Void set_DesignLevelConfig(::EKFKFEBANDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_SET_DESIGNLEVELCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFKFEBANDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_SET_DESIGNLEVELCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalDesignExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalDesignExp { static constexpr ::std::uintptr_t rva = 0x1E518970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalDesignExp"; using Fn = Fn_get_TotalDesignExp; };
    ::System::UInt32 get_TotalDesignExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_GET_TOTALDESIGNEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_GET_TOTALDESIGNEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalDesignExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalDesignExp { static constexpr ::std::uintptr_t rva = 0x1E518980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalDesignExp"; using Fn = Fn_set_TotalDesignExp; };
    ::System::Void set_TotalDesignExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_SET_TOTALDESIGNEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_SET_TOTALDESIGNEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentDesignExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentDesignExp { static constexpr ::std::uintptr_t rva = 0x1E518990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentDesignExp"; using Fn = Fn_get_CurrentDesignExp; };
    ::System::UInt32 get_CurrentDesignExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_GET_CURRENTDESIGNEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_GET_CURRENTDESIGNEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentDesignExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentDesignExp { static constexpr ::std::uintptr_t rva = 0x1E5189A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentDesignExp"; using Fn = Fn_set_CurrentDesignExp; };
    ::System::Void set_CurrentDesignExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_SET_CURRENTDESIGNEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_SET_CURRENTDESIGNEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DesignLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DesignLevel { static constexpr ::std::uintptr_t rva = 0x1E5189B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DesignLevel"; using Fn = Fn_get_DesignLevel; };
    ::System::UInt32 get_DesignLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_GET_DESIGNLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_GET_DESIGNLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DesignLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DesignLevel { static constexpr ::std::uintptr_t rva = 0x1E5189C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DesignLevel"; using Fn = Fn_set_DesignLevel; };
    ::System::Void set_DesignLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_SET_DESIGNLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_SET_DESIGNLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Coin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Coin { static constexpr ::std::uintptr_t rva = 0x1E5189D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Coin"; using Fn = Fn_get_Coin; };
    ::System::UInt32 get_Coin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_GET_COIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_GET_COIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Coin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Coin { static constexpr ::std::uintptr_t rva = 0x1E5189E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Coin"; using Fn = Fn_set_Coin; };
    ::System::Void set_Coin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_SET_COIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_SET_COIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0x1E5189F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0x1E518A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Revenue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Revenue { static constexpr ::std::uintptr_t rva = 0x1E518A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Revenue"; using Fn = Fn_get_Revenue; };
    ::System::UInt32 get_Revenue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_GET_REVENUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_GET_REVENUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Revenue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Revenue { static constexpr ::std::uintptr_t rva = 0x1E518A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Revenue"; using Fn = Fn_set_Revenue; };
    ::System::Void set_Revenue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_SET_REVENUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_SET_REVENUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvailableChipIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvailableChipIDs { static constexpr ::std::uintptr_t rva = 0x1E518A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvailableChipIDs"; using Fn = Fn_get_AvailableChipIDs; };
    ::Il2CppList<::System::UInt32>* get_AvailableChipIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_GET_AVAILABLECHIPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_GET_AVAILABLECHIPIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvailableChipIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AvailableChipIDs { static constexpr ::std::uintptr_t rva = 0x1E518A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvailableChipIDs"; using Fn = Fn_set_AvailableChipIDs; };
    ::System::Void set_AvailableChipIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_SET_AVAILABLECHIPIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_SET_AVAILABLECHIPIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvailableOrderIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvailableOrderIDs { static constexpr ::std::uintptr_t rva = 0x1E518A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvailableOrderIDs"; using Fn = Fn_get_AvailableOrderIDs; };
    ::Il2CppList<::System::UInt32>* get_AvailableOrderIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_GET_AVAILABLEORDERIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_GET_AVAILABLEORDERIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvailableOrderIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AvailableOrderIDs { static constexpr ::std::uintptr_t rva = 0x1E518A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvailableOrderIDs"; using Fn = Fn_set_AvailableOrderIDs; };
    ::System::Void set_AvailableOrderIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_SET_AVAILABLEORDERIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_SET_AVAILABLEORDERIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvailableMechIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvailableMechIDs { static constexpr ::std::uintptr_t rva = 0x1E518A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvailableMechIDs"; using Fn = Fn_get_AvailableMechIDs; };
    ::Il2CppList<::System::UInt32>* get_AvailableMechIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_GET_AVAILABLEMECHIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_GET_AVAILABLEMECHIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvailableMechIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AvailableMechIDs { static constexpr ::std::uintptr_t rva = 0x1E518A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvailableMechIDs"; using Fn = Fn_set_AvailableMechIDs; };
    ::System::Void set_AvailableMechIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_SET_AVAILABLEMECHIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_SET_AVAILABLEMECHIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RunningExamID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RunningExamID { static constexpr ::std::uintptr_t rva = 0x1E518A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RunningExamID"; using Fn = Fn_get_RunningExamID; };
    ::System::UInt32 get_RunningExamID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_GET_RUNNINGEXAMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_GET_RUNNINGEXAMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RunningExamID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RunningExamID { static constexpr ::std::uintptr_t rva = 0x1E518AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RunningExamID"; using Fn = Fn_set_RunningExamID; };
    ::System::Void set_RunningExamID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_SET_RUNNINGEXAMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_SET_RUNNINGEXAMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishedReportIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedReportIDs { static constexpr ::std::uintptr_t rva = 0x1E518AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedReportIDs"; using Fn = Fn_get_FinishedReportIDs; };
    ::Il2CppList<::System::UInt32>* get_FinishedReportIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_GET_FINISHEDREPORTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_GET_FINISHEDREPORTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishedReportIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_FinishedReportIDs { static constexpr ::std::uintptr_t rva = 0x1E518AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishedReportIDs"; using Fn = Fn_set_FinishedReportIDs; };
    ::System::Void set_FinishedReportIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLJKIEEPM_SET_FINISHEDREPORTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLJKIEEPM_SET_FINISHEDREPORTIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLKLJKIEEPM) == 0x60, "FLKLJKIEEPM size mismatch");
static_assert(offsetof(FLKLJKIEEPM, m_WorkshopLevelConfig_k_u_BackingField) == 0x10, "FLKLJKIEEPM.m_WorkshopLevelConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(FLKLJKIEEPM, m_DesignLevelConfig_k_u_BackingField) == 0x18, "FLKLJKIEEPM.m_DesignLevelConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(FLKLJKIEEPM, m_AvailableOrderIDs_k_u_BackingField) == 0x20, "FLKLJKIEEPM.m_AvailableOrderIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(FLKLJKIEEPM, m_FinishedReportIDs_k_u_BackingField) == 0x28, "FLKLJKIEEPM.m_FinishedReportIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(FLKLJKIEEPM, m_AvailableMechIDs_k_u_BackingField) == 0x30, "FLKLJKIEEPM.m_AvailableMechIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(FLKLJKIEEPM, m_AvailableChipIDs_k_u_BackingField) == 0x38, "FLKLJKIEEPM.m_AvailableChipIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(FLKLJKIEEPM, m_Revenue_k_u_BackingField) == 0x40, "FLKLJKIEEPM.m_Revenue_k_u_BackingField offset mismatch");
static_assert(offsetof(FLKLJKIEEPM, m_RunningExamID_k_u_BackingField) == 0x44, "FLKLJKIEEPM.m_RunningExamID_k_u_BackingField offset mismatch");
static_assert(offsetof(FLKLJKIEEPM, m_Level_k_u_BackingField) == 0x48, "FLKLJKIEEPM.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(FLKLJKIEEPM, m_Coin_k_u_BackingField) == 0x4C, "FLKLJKIEEPM.m_Coin_k_u_BackingField offset mismatch");
static_assert(offsetof(FLKLJKIEEPM, m_DesignLevel_k_u_BackingField) == 0x50, "FLKLJKIEEPM.m_DesignLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(FLKLJKIEEPM, m_TotalDesignExp_k_u_BackingField) == 0x54, "FLKLJKIEEPM.m_TotalDesignExp_k_u_BackingField offset mismatch");
static_assert(offsetof(FLKLJKIEEPM, m_CurrentDesignExp_k_u_BackingField) == 0x58, "FLKLJKIEEPM.m_CurrentDesignExp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
