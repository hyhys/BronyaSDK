#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/b5/B51RacingCyclePhase.h"

#define IIFHKNIBAFH_CTOR_OFFSET UNITYSDK_OFFSET(0xBDBB4F0)
#define IIFHKNIBAFH_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xBDBB2D0)
#define IIFHKNIBAFH_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xBDBB2E0)
#define IIFHKNIBAFH_GET_PHASE_OFFSET UNITYSDK_OFFSET(0xBDBB2F0)
#define IIFHKNIBAFH_SET_PHASE_OFFSET UNITYSDK_OFFSET(0xBDBB300)
#define IIFHKNIBAFH_GET_CURRENTDAY_OFFSET UNITYSDK_OFFSET(0xBDBB310)
#define IIFHKNIBAFH_SET_CURRENTDAY_OFFSET UNITYSDK_OFFSET(0xBDBB320)
#define IIFHKNIBAFH_GET_DRIVERID_OFFSET UNITYSDK_OFFSET(0xBDBB330)
#define IIFHKNIBAFH_SET_DRIVERID_OFFSET UNITYSDK_OFFSET(0xBDBB340)
#define IIFHKNIBAFH_GET_TARGETPARTID_OFFSET UNITYSDK_OFFSET(0xBDBB350)
#define IIFHKNIBAFH_SET_TARGETPARTID_OFFSET UNITYSDK_OFFSET(0xBDBB360)
#define IIFHKNIBAFH_GET_DRIVERS_OFFSET UNITYSDK_OFFSET(0xBDBB370)
#define IIFHKNIBAFH_SET_DRIVERS_OFFSET UNITYSDK_OFFSET(0xBDBB380)
#define IIFHKNIBAFH_GET_FINISHEDMATCHNUM_OFFSET UNITYSDK_OFFSET(0xBDBB390)
#define IIFHKNIBAFH_SET_FINISHEDMATCHNUM_OFFSET UNITYSDK_OFFSET(0xBDBB3A0)
#define IIFHKNIBAFH_GET_AGENDAS_OFFSET UNITYSDK_OFFSET(0xBDBB3B0)
#define IIFHKNIBAFH_SET_AGENDAS_OFFSET UNITYSDK_OFFSET(0xBDBB3C0)
#define IIFHKNIBAFH_GET_TEAMS_OFFSET UNITYSDK_OFFSET(0xBDBB3D0)
#define IIFHKNIBAFH_SET_TEAMS_OFFSET UNITYSDK_OFFSET(0xBDBB3E0)
#define IIFHKNIBAFH_ANHONMOOFNF_OFFSET UNITYSDK_OFFSET(0xBDBB3F0)
#define IIFHKNIBAFH_BHGEKHBBGIA_OFFSET UNITYSDK_OFFSET(0xBDBB4A0)
#define IIFHKNIBAFH_GET_CURRENTAGENDA_B_37_0_OFFSET UNITYSDK_OFFSET(0xBDBB590)

namespace offsets {
struct IIFHKNIBAFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87158u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Drivers_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Agendas_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Teams_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TargetPartID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_DriverID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Phase_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_FinishedMatchNum_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_CurrentDay_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDBB4F0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xBDBB2D0u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xBDBB2E0u;
    static constexpr ::std::uintptr_t kRva_get_Phase = 0xBDBB2F0u;
    static constexpr ::std::uintptr_t kRva_set_Phase = 0xBDBB300u;
    static constexpr ::std::uintptr_t kRva_get_CurrentDay = 0xBDBB310u;
    static constexpr ::std::uintptr_t kRva_set_CurrentDay = 0xBDBB320u;
    static constexpr ::std::uintptr_t kRva_get_DriverID = 0xBDBB330u;
    static constexpr ::std::uintptr_t kRva_set_DriverID = 0xBDBB340u;
    static constexpr ::std::uintptr_t kRva_get_TargetPartID = 0xBDBB350u;
    static constexpr ::std::uintptr_t kRva_set_TargetPartID = 0xBDBB360u;
    static constexpr ::std::uintptr_t kRva_get_Drivers = 0xBDBB370u;
    static constexpr ::std::uintptr_t kRva_set_Drivers = 0xBDBB380u;
    static constexpr ::std::uintptr_t kRva_get_FinishedMatchNum = 0xBDBB390u;
    static constexpr ::std::uintptr_t kRva_set_FinishedMatchNum = 0xBDBB3A0u;
    static constexpr ::std::uintptr_t kRva_get_Agendas = 0xBDBB3B0u;
    static constexpr ::std::uintptr_t kRva_set_Agendas = 0xBDBB3C0u;
    static constexpr ::std::uintptr_t kRva_get_Teams = 0xBDBB3D0u;
    static constexpr ::std::uintptr_t kRva_set_Teams = 0xBDBB3E0u;
    static constexpr ::std::uintptr_t kRva_ANHONMOOFNF = 0xBDBB3F0u;
    static constexpr ::std::uintptr_t kRva_BHGEKHBBGIA = 0xBDBB4A0u;
    static constexpr ::std::uintptr_t kRva__get_CurrentAgenda_b_u_37_0 = 0xBDBB590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIFHKNIBAFH_TypeDefinitionIndex = 87158u;
#pragma pack(push, 1)
class IIFHKNIBAFH : public ::Il2CppObject {
public:
    ::Il2CppList<::HBGNFKBHDJK*>* m_Drivers_k_u_BackingField; // 0x10
    ::KFHKMDOPMFC* m_Config_k_u_BackingField; // 0x18
    ::Il2CppList<::AJPBKMBIGNC*>* m_Agendas_k_u_BackingField; // 0x20
    ::Il2CppList<::AFNPIPBLFJM*>* m_Teams_k_u_BackingField; // 0x28
    ::System::UInt32 m_TargetPartID_k_u_BackingField; // 0x30
    ::System::UInt32 m_DriverID_k_u_BackingField; // 0x34
    ::RPG::Client::B51Racing::B51RacingCyclePhase m_Phase_k_u_BackingField; // 0x38
    ::System::UInt32 m_FinishedMatchNum_k_u_BackingField; // 0x3C
    ::System::UInt32 m_CurrentDay_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDBB4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIFHKNIBAFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIFHKNIBAFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::KFHKMDOPMFC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xBDBB2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::KFHKMDOPMFC* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIFHKNIBAFH_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFHKMDOPMFC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIFHKNIBAFH_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::KFHKMDOPMFC*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xBDBB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::KFHKMDOPMFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIFHKNIBAFH_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFHKMDOPMFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIFHKNIBAFH_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Phase = ::RPG::Client::B51Racing::B51RacingCyclePhase (*)(void*, const ::MethodInfo*);
    struct Hook_get_Phase { static constexpr ::std::uintptr_t rva = 0xBDBB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Phase"; using Fn = Fn_get_Phase; };
    ::RPG::Client::B51Racing::B51RacingCyclePhase get_Phase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIFHKNIBAFH_GET_PHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::B51RacingCyclePhase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIFHKNIBAFH_GET_PHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Phase = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCyclePhase, const ::MethodInfo*);
    struct Hook_set_Phase { static constexpr ::std::uintptr_t rva = 0xBDBB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Phase"; using Fn = Fn_set_Phase; };
    ::System::Void set_Phase(::RPG::Client::B51Racing::B51RacingCyclePhase a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIFHKNIBAFH_SET_PHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCyclePhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIFHKNIBAFH_SET_PHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentDay = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentDay { static constexpr ::std::uintptr_t rva = 0xBDBB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentDay"; using Fn = Fn_get_CurrentDay; };
    ::System::UInt32 get_CurrentDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIFHKNIBAFH_GET_CURRENTDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIFHKNIBAFH_GET_CURRENTDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentDay = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentDay { static constexpr ::std::uintptr_t rva = 0xBDBB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentDay"; using Fn = Fn_set_CurrentDay; };
    ::System::Void set_CurrentDay(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIFHKNIBAFH_SET_CURRENTDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIFHKNIBAFH_SET_CURRENTDAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DriverID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DriverID { static constexpr ::std::uintptr_t rva = 0xBDBB330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DriverID"; using Fn = Fn_get_DriverID; };
    ::System::UInt32 get_DriverID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIFHKNIBAFH_GET_DRIVERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIFHKNIBAFH_GET_DRIVERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DriverID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DriverID { static constexpr ::std::uintptr_t rva = 0xBDBB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DriverID"; using Fn = Fn_set_DriverID; };
    ::System::Void set_DriverID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIFHKNIBAFH_SET_DRIVERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIFHKNIBAFH_SET_DRIVERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetPartID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetPartID { static constexpr ::std::uintptr_t rva = 0xBDBB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetPartID"; using Fn = Fn_get_TargetPartID; };
    ::System::UInt32 get_TargetPartID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIFHKNIBAFH_GET_TARGETPARTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIFHKNIBAFH_GET_TARGETPARTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetPartID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TargetPartID { static constexpr ::std::uintptr_t rva = 0xBDBB360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetPartID"; using Fn = Fn_set_TargetPartID; };
    ::System::Void set_TargetPartID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIFHKNIBAFH_SET_TARGETPARTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIFHKNIBAFH_SET_TARGETPARTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Drivers = ::Il2CppList<::HBGNFKBHDJK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Drivers { static constexpr ::std::uintptr_t rva = 0xBDBB370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Drivers"; using Fn = Fn_get_Drivers; };
    ::Il2CppList<::HBGNFKBHDJK*>* get_Drivers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIFHKNIBAFH_GET_DRIVERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HBGNFKBHDJK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIFHKNIBAFH_GET_DRIVERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Drivers = ::System::Void (*)(void*, ::Il2CppList<::HBGNFKBHDJK*>*, const ::MethodInfo*);
    struct Hook_set_Drivers { static constexpr ::std::uintptr_t rva = 0xBDBB380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Drivers"; using Fn = Fn_set_Drivers; };
    ::System::Void set_Drivers(::Il2CppList<::HBGNFKBHDJK*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIFHKNIBAFH_SET_DRIVERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HBGNFKBHDJK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIFHKNIBAFH_SET_DRIVERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishedMatchNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedMatchNum { static constexpr ::std::uintptr_t rva = 0xBDBB390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedMatchNum"; using Fn = Fn_get_FinishedMatchNum; };
    ::System::UInt32 get_FinishedMatchNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIFHKNIBAFH_GET_FINISHEDMATCHNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIFHKNIBAFH_GET_FINISHEDMATCHNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishedMatchNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinishedMatchNum { static constexpr ::std::uintptr_t rva = 0xBDBB3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishedMatchNum"; using Fn = Fn_set_FinishedMatchNum; };
    ::System::Void set_FinishedMatchNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIFHKNIBAFH_SET_FINISHEDMATCHNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIFHKNIBAFH_SET_FINISHEDMATCHNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Agendas = ::Il2CppList<::AJPBKMBIGNC*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Agendas { static constexpr ::std::uintptr_t rva = 0xBDBB3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Agendas"; using Fn = Fn_get_Agendas; };
    ::Il2CppList<::AJPBKMBIGNC*>* get_Agendas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIFHKNIBAFH_GET_AGENDAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::AJPBKMBIGNC*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIFHKNIBAFH_GET_AGENDAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Agendas = ::System::Void (*)(void*, ::Il2CppList<::AJPBKMBIGNC*>*, const ::MethodInfo*);
    struct Hook_set_Agendas { static constexpr ::std::uintptr_t rva = 0xBDBB3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Agendas"; using Fn = Fn_set_Agendas; };
    ::System::Void set_Agendas(::Il2CppList<::AJPBKMBIGNC*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIFHKNIBAFH_SET_AGENDAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::AJPBKMBIGNC*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIFHKNIBAFH_SET_AGENDAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Teams = ::Il2CppList<::AFNPIPBLFJM*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Teams { static constexpr ::std::uintptr_t rva = 0xBDBB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Teams"; using Fn = Fn_get_Teams; };
    ::Il2CppList<::AFNPIPBLFJM*>* get_Teams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIFHKNIBAFH_GET_TEAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::AFNPIPBLFJM*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIFHKNIBAFH_GET_TEAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Teams = ::System::Void (*)(void*, ::Il2CppList<::AFNPIPBLFJM*>*, const ::MethodInfo*);
    struct Hook_set_Teams { static constexpr ::std::uintptr_t rva = 0xBDBB3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Teams"; using Fn = Fn_set_Teams; };
    ::System::Void set_Teams(::Il2CppList<::AFNPIPBLFJM*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIFHKNIBAFH_SET_TEAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::AFNPIPBLFJM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIFHKNIBAFH_SET_TEAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANHONMOOFNF = ::AJPBKMBIGNC* (*)(void*, const ::MethodInfo*);
    struct Hook_ANHONMOOFNF { static constexpr ::std::uintptr_t rva = 0xBDBB3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANHONMOOFNF"; using Fn = Fn_ANHONMOOFNF; };
    ::AJPBKMBIGNC* ANHONMOOFNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIFHKNIBAFH_ANHONMOOFNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJPBKMBIGNC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIFHKNIBAFH_ANHONMOOFNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BHGEKHBBGIA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BHGEKHBBGIA { static constexpr ::std::uintptr_t rva = 0xBDBB4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHGEKHBBGIA"; using Fn = Fn_BHGEKHBBGIA; };
    ::System::UInt32 BHGEKHBBGIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIFHKNIBAFH_BHGEKHBBGIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIFHKNIBAFH_BHGEKHBBGIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn__get_CurrentAgenda_b_u_37_0 = ::System::Boolean (*)(void*, ::AJPBKMBIGNC*, const ::MethodInfo*);
    struct Hook__get_CurrentAgenda_b_u_37_0 { static constexpr ::std::uintptr_t rva = 0xBDBB590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_CurrentAgenda>b__37_0"; using Fn = Fn__get_CurrentAgenda_b_u_37_0; };
    ::System::Boolean _get_CurrentAgenda_b_u_37_0(::AJPBKMBIGNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIFHKNIBAFH_GET_CURRENTAGENDA_B_37_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AJPBKMBIGNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIFHKNIBAFH_GET_CURRENTAGENDA_B_37_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIFHKNIBAFH) == 0x48, "IIFHKNIBAFH size mismatch");
static_assert(offsetof(IIFHKNIBAFH, m_Drivers_k_u_BackingField) == 0x10, "IIFHKNIBAFH.m_Drivers_k_u_BackingField offset mismatch");
static_assert(offsetof(IIFHKNIBAFH, m_Config_k_u_BackingField) == 0x18, "IIFHKNIBAFH.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(IIFHKNIBAFH, m_Agendas_k_u_BackingField) == 0x20, "IIFHKNIBAFH.m_Agendas_k_u_BackingField offset mismatch");
static_assert(offsetof(IIFHKNIBAFH, m_Teams_k_u_BackingField) == 0x28, "IIFHKNIBAFH.m_Teams_k_u_BackingField offset mismatch");
static_assert(offsetof(IIFHKNIBAFH, m_TargetPartID_k_u_BackingField) == 0x30, "IIFHKNIBAFH.m_TargetPartID_k_u_BackingField offset mismatch");
static_assert(offsetof(IIFHKNIBAFH, m_DriverID_k_u_BackingField) == 0x34, "IIFHKNIBAFH.m_DriverID_k_u_BackingField offset mismatch");
static_assert(offsetof(IIFHKNIBAFH, m_Phase_k_u_BackingField) == 0x38, "IIFHKNIBAFH.m_Phase_k_u_BackingField offset mismatch");
static_assert(offsetof(IIFHKNIBAFH, m_FinishedMatchNum_k_u_BackingField) == 0x3C, "IIFHKNIBAFH.m_FinishedMatchNum_k_u_BackingField offset mismatch");
static_assert(offsetof(IIFHKNIBAFH, m_CurrentDay_k_u_BackingField) == 0x40, "IIFHKNIBAFH.m_CurrentDay_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
