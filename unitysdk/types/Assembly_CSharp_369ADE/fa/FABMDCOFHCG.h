#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hp/HPICNGFLLCA.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FABMDCOFHCG_CTOR_OFFSET UNITYSDK_OFFSET(0x170518A0)
#define FABMDCOFHCG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17051990)
#define FABMDCOFHCG_OMFLDIGGPHC_OFFSET UNITYSDK_OFFSET(0x17051A10)
#define FABMDCOFHCG_CPBNNPDAKCO_OFFSET UNITYSDK_OFFSET(0x17051A80)
#define FABMDCOFHCG_GET_PARENTPARALLELTASKLIST_OFFSET UNITYSDK_OFFSET(0x17051AD0)
#define FABMDCOFHCG_SET_PARENTPARALLELTASKLIST_OFFSET UNITYSDK_OFFSET(0x17051AE0)
#define FABMDCOFHCG_GET_PARALLELROOT_OFFSET UNITYSDK_OFFSET(0x17051AF0)
#define FABMDCOFHCG_SET_PARALLELROOT_OFFSET UNITYSDK_OFFSET(0x17051B00)
#define FABMDCOFHCG_GET_TARGETTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x17051B10)
#define FABMDCOFHCG_SET_TARGETTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x17051B20)
#define FABMDCOFHCG_KPGKHDDJDHI_OFFSET UNITYSDK_OFFSET(0x17051B30)
#define FABMDCOFHCG_GET_PARALLELLOCALTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x17051B80)
#define FABMDCOFHCG_SET_PARALLELLOCALTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x17051B90)
#define FABMDCOFHCG_GET_PARALLELDELAYTIME_OFFSET UNITYSDK_OFFSET(0x17051BA0)
#define FABMDCOFHCG_SET_PARALLELDELAYTIME_OFFSET UNITYSDK_OFFSET(0x17051BB0)
#define FABMDCOFHCG_GET_CURRENTABILITYTARGETGROUPLEADER_OFFSET UNITYSDK_OFFSET(0x17051BC0)
#define FABMDCOFHCG_SET_CURRENTABILITYTARGETGROUPLEADER_OFFSET UNITYSDK_OFFSET(0x17051BD0)
#define FABMDCOFHCG_LNIMDPPAHJO_OFFSET UNITYSDK_OFFSET(0x17051BE0)

namespace offsets {
struct FABMDCOFHCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58156u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentAbilityTargetGroupLeader_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x98u;
    static constexpr ::std::size_t kField_HBKFLPIHGLL = 0xA0u;
    static constexpr ::std::size_t kField_GEIKINNJCBD = 0xA8u;
    static constexpr ::std::size_t kField_m_ParentParallelTaskList_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_ParallelRoot_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_ParallelDelayTime_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_ParallelLocalTimeStamp_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_m_TargetTimeStamp_k_u_BackingField = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170518A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17051990u;
    static constexpr int kSlot_Dispose = 31;
    static constexpr ::std::uintptr_t kRva_OMFLDIGGPHC = 0x17051A10u;
    static constexpr ::std::uintptr_t kRva_CPBNNPDAKCO = 0x17051A80u;
    static constexpr int kSlot_CPBNNPDAKCO = 51;
    static constexpr ::std::uintptr_t kRva_get_ParentParallelTaskList = 0x17051AD0u;
    static constexpr int kSlot_get_ParentParallelTaskList = 49;
    static constexpr ::std::uintptr_t kRva_set_ParentParallelTaskList = 0x17051AE0u;
    static constexpr int kSlot_set_ParentParallelTaskList = 50;
    static constexpr ::std::uintptr_t kRva_get_ParallelRoot = 0x17051AF0u;
    static constexpr int kSlot_get_ParallelRoot = 41;
    static constexpr ::std::uintptr_t kRva_set_ParallelRoot = 0x17051B00u;
    static constexpr int kSlot_set_ParallelRoot = 42;
    static constexpr ::std::uintptr_t kRva_get_TargetTimeStamp = 0x17051B10u;
    static constexpr int kSlot_get_TargetTimeStamp = 43;
    static constexpr ::std::uintptr_t kRva_set_TargetTimeStamp = 0x17051B20u;
    static constexpr ::std::uintptr_t kRva_KPGKHDDJDHI = 0x17051B30u;
    static constexpr int kSlot_KPGKHDDJDHI = 44;
    static constexpr ::std::uintptr_t kRva_get_ParallelLocalTimeStamp = 0x17051B80u;
    static constexpr int kSlot_get_ParallelLocalTimeStamp = 45;
    static constexpr ::std::uintptr_t kRva_set_ParallelLocalTimeStamp = 0x17051B90u;
    static constexpr int kSlot_set_ParallelLocalTimeStamp = 46;
    static constexpr ::std::uintptr_t kRva_get_ParallelDelayTime = 0x17051BA0u;
    static constexpr int kSlot_get_ParallelDelayTime = 47;
    static constexpr ::std::uintptr_t kRva_set_ParallelDelayTime = 0x17051BB0u;
    static constexpr int kSlot_set_ParallelDelayTime = 48;
    static constexpr ::std::uintptr_t kRva_get_CurrentAbilityTargetGroupLeader = 0x17051BC0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentAbilityTargetGroupLeader = 0x17051BD0u;
    static constexpr ::std::uintptr_t kRva_LNIMDPPAHJO = 0x17051BE0u;
    static constexpr int kSlot_LNIMDPPAHJO = 39;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FABMDCOFHCG_TypeDefinitionIndex = 58156u;
#pragma pack(push, 1)
class FABMDCOFHCG : public ::HPICNGFLLCA {
public:
    ::RPG::GameCore::GameEntity* m_CurrentAbilityTargetGroupLeader_k_u_BackingField; // 0x90
    ::RPG::GameCore::TurnBasedAbilityConfig* EABKOHGCHFP; // 0x98
    ::Il2CppList<::RPG::GameCore::GameEntity*>* HBKFLPIHGLL; // 0xA0
    ::KFELGAIGHAP* GEIKINNJCBD; // 0xA8
    ::MEALFBJIJGC* m_ParentParallelTaskList_k_u_BackingField; // 0xB0
    ::BNBNHLHIJAJ* m_ParallelRoot_k_u_BackingField; // 0xB8
    ::RPG::GameCore::FixPoint m_ParallelDelayTime_k_u_BackingField; // 0xC0
    ::RPG::GameCore::FixPoint m_ParallelLocalTimeStamp_k_u_BackingField; // 0xC8
    ::RPG::GameCore::FixPoint m_TargetTimeStamp_k_u_BackingField; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AbilityComponent*, ::RPG::GameCore::TurnBasedAbilityConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170518A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AbilityComponent* a1, ::RPG::GameCore::TurnBasedAbilityConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABMDCOFHCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityComponent*, ::RPG::GameCore::TurnBasedAbilityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABMDCOFHCG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17051990u; static constexpr int slot = 31; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABMDCOFHCG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABMDCOFHCG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_OMFLDIGGPHC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OMFLDIGGPHC { static constexpr ::std::uintptr_t rva = 0x17051A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMFLDIGGPHC"; using Fn = Fn_OMFLDIGGPHC; };
    ::System::Void OMFLDIGGPHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABMDCOFHCG_OMFLDIGGPHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABMDCOFHCG_OMFLDIGGPHC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPBNNPDAKCO = ::System::Void (*)(void*, ::MEALFBJIJGC*, const ::MethodInfo*);
    struct Hook_CPBNNPDAKCO { static constexpr ::std::uintptr_t rva = 0x17051A80u; static constexpr int slot = 51; static constexpr ::std::string_view name = "CPBNNPDAKCO"; using Fn = Fn_CPBNNPDAKCO; };
    ::System::Void CPBNNPDAKCO(::MEALFBJIJGC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABMDCOFHCG_CPBNNPDAKCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEALFBJIJGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABMDCOFHCG_CPBNNPDAKCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CPBNNPDAKCO(::MEALFBJIJGC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51, a1);
    }
    using Fn_get_ParentParallelTaskList = ::MEALFBJIJGC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentParallelTaskList { static constexpr ::std::uintptr_t rva = 0x17051AD0u; static constexpr int slot = 49; static constexpr ::std::string_view name = "get_ParentParallelTaskList"; using Fn = Fn_get_ParentParallelTaskList; };
    ::MEALFBJIJGC* get_ParentParallelTaskList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABMDCOFHCG_GET_PARENTPARALLELTASKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MEALFBJIJGC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABMDCOFHCG_GET_PARENTPARALLELTASKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MEALFBJIJGC* CallVirtual_get_ParentParallelTaskList() {
        return ::unitysdk::invoke_virtual<::MEALFBJIJGC*>(reinterpret_cast<::Il2CppObject*>(this), 49);
    }
    using Fn_set_ParentParallelTaskList = ::System::Void (*)(void*, ::MEALFBJIJGC*, const ::MethodInfo*);
    struct Hook_set_ParentParallelTaskList { static constexpr ::std::uintptr_t rva = 0x17051AE0u; static constexpr int slot = 50; static constexpr ::std::string_view name = "set_ParentParallelTaskList"; using Fn = Fn_set_ParentParallelTaskList; };
    ::System::Void set_ParentParallelTaskList(::MEALFBJIJGC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABMDCOFHCG_SET_PARENTPARALLELTASKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEALFBJIJGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABMDCOFHCG_SET_PARENTPARALLELTASKLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ParentParallelTaskList(::MEALFBJIJGC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 50, a1);
    }
    using Fn_get_ParallelRoot = ::BNBNHLHIJAJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParallelRoot { static constexpr ::std::uintptr_t rva = 0x17051AF0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "get_ParallelRoot"; using Fn = Fn_get_ParallelRoot; };
    ::BNBNHLHIJAJ* get_ParallelRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABMDCOFHCG_GET_PARALLELROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BNBNHLHIJAJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABMDCOFHCG_GET_PARALLELROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BNBNHLHIJAJ* CallVirtual_get_ParallelRoot() {
        return ::unitysdk::invoke_virtual<::BNBNHLHIJAJ*>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_set_ParallelRoot = ::System::Void (*)(void*, ::BNBNHLHIJAJ*, const ::MethodInfo*);
    struct Hook_set_ParallelRoot { static constexpr ::std::uintptr_t rva = 0x17051B00u; static constexpr int slot = 42; static constexpr ::std::string_view name = "set_ParallelRoot"; using Fn = Fn_set_ParallelRoot; };
    ::System::Void set_ParallelRoot(::BNBNHLHIJAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABMDCOFHCG_SET_PARALLELROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNBNHLHIJAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABMDCOFHCG_SET_PARALLELROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ParallelRoot(::BNBNHLHIJAJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_get_TargetTimeStamp = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetTimeStamp { static constexpr ::std::uintptr_t rva = 0x17051B10u; static constexpr int slot = 43; static constexpr ::std::string_view name = "get_TargetTimeStamp"; using Fn = Fn_get_TargetTimeStamp; };
    ::RPG::GameCore::FixPoint get_TargetTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABMDCOFHCG_GET_TARGETTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABMDCOFHCG_GET_TARGETTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_TargetTimeStamp() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_set_TargetTimeStamp = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_TargetTimeStamp { static constexpr ::std::uintptr_t rva = 0x17051B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetTimeStamp"; using Fn = Fn_set_TargetTimeStamp; };
    ::System::Void set_TargetTimeStamp(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABMDCOFHCG_SET_TARGETTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABMDCOFHCG_SET_TARGETTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPGKHDDJDHI = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_KPGKHDDJDHI { static constexpr ::std::uintptr_t rva = 0x17051B30u; static constexpr int slot = 44; static constexpr ::std::string_view name = "KPGKHDDJDHI"; using Fn = Fn_KPGKHDDJDHI; };
    ::RPG::GameCore::FixPoint KPGKHDDJDHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABMDCOFHCG_KPGKHDDJDHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABMDCOFHCG_KPGKHDDJDHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_KPGKHDDJDHI() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_get_ParallelLocalTimeStamp = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParallelLocalTimeStamp { static constexpr ::std::uintptr_t rva = 0x17051B80u; static constexpr int slot = 45; static constexpr ::std::string_view name = "get_ParallelLocalTimeStamp"; using Fn = Fn_get_ParallelLocalTimeStamp; };
    ::RPG::GameCore::FixPoint get_ParallelLocalTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABMDCOFHCG_GET_PARALLELLOCALTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABMDCOFHCG_GET_PARALLELLOCALTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_ParallelLocalTimeStamp() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 45);
    }
    using Fn_set_ParallelLocalTimeStamp = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_ParallelLocalTimeStamp { static constexpr ::std::uintptr_t rva = 0x17051B90u; static constexpr int slot = 46; static constexpr ::std::string_view name = "set_ParallelLocalTimeStamp"; using Fn = Fn_set_ParallelLocalTimeStamp; };
    ::System::Void set_ParallelLocalTimeStamp(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABMDCOFHCG_SET_PARALLELLOCALTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABMDCOFHCG_SET_PARALLELLOCALTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ParallelLocalTimeStamp(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46, a1);
    }
    using Fn_get_ParallelDelayTime = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParallelDelayTime { static constexpr ::std::uintptr_t rva = 0x17051BA0u; static constexpr int slot = 47; static constexpr ::std::string_view name = "get_ParallelDelayTime"; using Fn = Fn_get_ParallelDelayTime; };
    ::RPG::GameCore::FixPoint get_ParallelDelayTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABMDCOFHCG_GET_PARALLELDELAYTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABMDCOFHCG_GET_PARALLELDELAYTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_ParallelDelayTime() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_set_ParallelDelayTime = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_ParallelDelayTime { static constexpr ::std::uintptr_t rva = 0x17051BB0u; static constexpr int slot = 48; static constexpr ::std::string_view name = "set_ParallelDelayTime"; using Fn = Fn_set_ParallelDelayTime; };
    ::System::Void set_ParallelDelayTime(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABMDCOFHCG_SET_PARALLELDELAYTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABMDCOFHCG_SET_PARALLELDELAYTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ParallelDelayTime(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48, a1);
    }
    using Fn_get_CurrentAbilityTargetGroupLeader = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentAbilityTargetGroupLeader { static constexpr ::std::uintptr_t rva = 0x17051BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentAbilityTargetGroupLeader"; using Fn = Fn_get_CurrentAbilityTargetGroupLeader; };
    ::RPG::GameCore::GameEntity* get_CurrentAbilityTargetGroupLeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABMDCOFHCG_GET_CURRENTABILITYTARGETGROUPLEADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABMDCOFHCG_GET_CURRENTABILITYTARGETGROUPLEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentAbilityTargetGroupLeader = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_CurrentAbilityTargetGroupLeader { static constexpr ::std::uintptr_t rva = 0x17051BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentAbilityTargetGroupLeader"; using Fn = Fn_set_CurrentAbilityTargetGroupLeader; };
    ::System::Void set_CurrentAbilityTargetGroupLeader(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABMDCOFHCG_SET_CURRENTABILITYTARGETGROUPLEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABMDCOFHCG_SET_CURRENTABILITYTARGETGROUPLEADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNIMDPPAHJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNIMDPPAHJO { static constexpr ::std::uintptr_t rva = 0x17051BE0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "LNIMDPPAHJO"; using Fn = Fn_LNIMDPPAHJO; };
    ::System::Void LNIMDPPAHJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABMDCOFHCG_LNIMDPPAHJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABMDCOFHCG_LNIMDPPAHJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LNIMDPPAHJO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FABMDCOFHCG) == 0xD8, "FABMDCOFHCG size mismatch");
static_assert(offsetof(FABMDCOFHCG, m_CurrentAbilityTargetGroupLeader_k_u_BackingField) == 0x90, "FABMDCOFHCG.m_CurrentAbilityTargetGroupLeader_k_u_BackingField offset mismatch");
static_assert(offsetof(FABMDCOFHCG, EABKOHGCHFP) == 0x98, "FABMDCOFHCG.EABKOHGCHFP offset mismatch");
static_assert(offsetof(FABMDCOFHCG, HBKFLPIHGLL) == 0xA0, "FABMDCOFHCG.HBKFLPIHGLL offset mismatch");
static_assert(offsetof(FABMDCOFHCG, GEIKINNJCBD) == 0xA8, "FABMDCOFHCG.GEIKINNJCBD offset mismatch");
static_assert(offsetof(FABMDCOFHCG, m_ParentParallelTaskList_k_u_BackingField) == 0xB0, "FABMDCOFHCG.m_ParentParallelTaskList_k_u_BackingField offset mismatch");
static_assert(offsetof(FABMDCOFHCG, m_ParallelRoot_k_u_BackingField) == 0xB8, "FABMDCOFHCG.m_ParallelRoot_k_u_BackingField offset mismatch");
static_assert(offsetof(FABMDCOFHCG, m_ParallelDelayTime_k_u_BackingField) == 0xC0, "FABMDCOFHCG.m_ParallelDelayTime_k_u_BackingField offset mismatch");
static_assert(offsetof(FABMDCOFHCG, m_ParallelLocalTimeStamp_k_u_BackingField) == 0xC8, "FABMDCOFHCG.m_ParallelLocalTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(FABMDCOFHCG, m_TargetTimeStamp_k_u_BackingField) == 0xD0, "FABMDCOFHCG.m_TargetTimeStamp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
