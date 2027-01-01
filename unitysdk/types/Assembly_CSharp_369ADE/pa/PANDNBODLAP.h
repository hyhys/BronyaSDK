#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PANDNBODLAP_CTOR_OFFSET UNITYSDK_OFFSET(0xD0E8330)
#define PANDNBODLAP_GET_CYCLEID_OFFSET UNITYSDK_OFFSET(0xD0E7740)
#define PANDNBODLAP_SET_CYCLEID_OFFSET UNITYSDK_OFFSET(0xD0E7750)
#define PANDNBODLAP_GET_FINISHEDMATCHNUM_OFFSET UNITYSDK_OFFSET(0xD0E7760)
#define PANDNBODLAP_SET_FINISHEDMATCHNUM_OFFSET UNITYSDK_OFFSET(0xD0E7770)
#define PANDNBODLAP_GET_AGENDA_OFFSET UNITYSDK_OFFSET(0xD0E7780)
#define PANDNBODLAP_SET_AGENDA_OFFSET UNITYSDK_OFFSET(0xD0E7790)
#define PANDNBODLAP_GET_PREMATCHTRACKINFOLIST_OFFSET UNITYSDK_OFFSET(0xD0E8290)
#define PANDNBODLAP_SET_PREMATCHTRACKINFOLIST_OFFSET UNITYSDK_OFFSET(0xD0E82A0)
#define PANDNBODLAP_GET_CARID_OFFSET UNITYSDK_OFFSET(0xD0E82B0)
#define PANDNBODLAP_SET_CARID_OFFSET UNITYSDK_OFFSET(0xD0E82C0)
#define PANDNBODLAP_GET_DRIVERID_OFFSET UNITYSDK_OFFSET(0xD0E82D0)
#define PANDNBODLAP_SET_DRIVERID_OFFSET UNITYSDK_OFFSET(0xD0E82E0)
#define PANDNBODLAP_GET_TARGETPARTID_OFFSET UNITYSDK_OFFSET(0xD0E82F0)
#define PANDNBODLAP_SET_TARGETPARTID_OFFSET UNITYSDK_OFFSET(0xD0E8300)
#define PANDNBODLAP_GET_PLAYERCAR_OFFSET UNITYSDK_OFFSET(0xD0E8310)
#define PANDNBODLAP_SET_PLAYERCAR_OFFSET UNITYSDK_OFFSET(0xD0E8320)

namespace offsets {
struct PANDNBODLAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87161u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PreMatchTrackInfoList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Agenda_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PlayerCar_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TargetPartID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CarID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_CycleID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_FinishedMatchNum_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_DriverID_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0E8330u;
    static constexpr ::std::uintptr_t kRva_get_CycleID = 0xD0E7740u;
    static constexpr ::std::uintptr_t kRva_set_CycleID = 0xD0E7750u;
    static constexpr ::std::uintptr_t kRva_get_FinishedMatchNum = 0xD0E7760u;
    static constexpr ::std::uintptr_t kRva_set_FinishedMatchNum = 0xD0E7770u;
    static constexpr ::std::uintptr_t kRva_get_Agenda = 0xD0E7780u;
    static constexpr ::std::uintptr_t kRva_set_Agenda = 0xD0E7790u;
    static constexpr ::std::uintptr_t kRva_get_PreMatchTrackInfoList = 0xD0E8290u;
    static constexpr ::std::uintptr_t kRva_set_PreMatchTrackInfoList = 0xD0E82A0u;
    static constexpr ::std::uintptr_t kRva_get_CarID = 0xD0E82B0u;
    static constexpr ::std::uintptr_t kRva_set_CarID = 0xD0E82C0u;
    static constexpr ::std::uintptr_t kRva_get_DriverID = 0xD0E82D0u;
    static constexpr ::std::uintptr_t kRva_set_DriverID = 0xD0E82E0u;
    static constexpr ::std::uintptr_t kRva_get_TargetPartID = 0xD0E82F0u;
    static constexpr ::std::uintptr_t kRva_set_TargetPartID = 0xD0E8300u;
    static constexpr ::std::uintptr_t kRva_get_PlayerCar = 0xD0E8310u;
    static constexpr ::std::uintptr_t kRva_set_PlayerCar = 0xD0E8320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PANDNBODLAP_TypeDefinitionIndex = 87161u;
#pragma pack(push, 1)
class PANDNBODLAP : public ::Il2CppObject {
public:
    ::Il2CppList<::LBKFMPEMAJF*>* m_PreMatchTrackInfoList_k_u_BackingField; // 0x10
    ::KHKFODPFGEA* m_Agenda_k_u_BackingField; // 0x18
    ::LGGLMOFICJK* m_PlayerCar_k_u_BackingField; // 0x20
    ::System::UInt32 m_TargetPartID_k_u_BackingField; // 0x28
    ::System::UInt32 m_CarID_k_u_BackingField; // 0x2C
    ::System::UInt32 m_CycleID_k_u_BackingField; // 0x30
    ::System::UInt32 m_FinishedMatchNum_k_u_BackingField; // 0x34
    ::System::UInt32 m_DriverID_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0E8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PANDNBODLAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PANDNBODLAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CycleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CycleID { static constexpr ::std::uintptr_t rva = 0xD0E7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CycleID"; using Fn = Fn_get_CycleID; };
    ::System::UInt32 get_CycleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PANDNBODLAP_GET_CYCLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PANDNBODLAP_GET_CYCLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CycleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CycleID { static constexpr ::std::uintptr_t rva = 0xD0E7750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CycleID"; using Fn = Fn_set_CycleID; };
    ::System::Void set_CycleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PANDNBODLAP_SET_CYCLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PANDNBODLAP_SET_CYCLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishedMatchNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedMatchNum { static constexpr ::std::uintptr_t rva = 0xD0E7760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedMatchNum"; using Fn = Fn_get_FinishedMatchNum; };
    ::System::UInt32 get_FinishedMatchNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PANDNBODLAP_GET_FINISHEDMATCHNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PANDNBODLAP_GET_FINISHEDMATCHNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishedMatchNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinishedMatchNum { static constexpr ::std::uintptr_t rva = 0xD0E7770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishedMatchNum"; using Fn = Fn_set_FinishedMatchNum; };
    ::System::Void set_FinishedMatchNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PANDNBODLAP_SET_FINISHEDMATCHNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PANDNBODLAP_SET_FINISHEDMATCHNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Agenda = ::KHKFODPFGEA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Agenda { static constexpr ::std::uintptr_t rva = 0xD0E7780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Agenda"; using Fn = Fn_get_Agenda; };
    ::KHKFODPFGEA* get_Agenda(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PANDNBODLAP_GET_AGENDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHKFODPFGEA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PANDNBODLAP_GET_AGENDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Agenda = ::System::Void (*)(void*, ::KHKFODPFGEA*, const ::MethodInfo*);
    struct Hook_set_Agenda { static constexpr ::std::uintptr_t rva = 0xD0E7790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Agenda"; using Fn = Fn_set_Agenda; };
    ::System::Void set_Agenda(::KHKFODPFGEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PANDNBODLAP_SET_AGENDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHKFODPFGEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PANDNBODLAP_SET_AGENDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreMatchTrackInfoList = ::Il2CppList<::LBKFMPEMAJF*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreMatchTrackInfoList { static constexpr ::std::uintptr_t rva = 0xD0E8290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreMatchTrackInfoList"; using Fn = Fn_get_PreMatchTrackInfoList; };
    ::Il2CppList<::LBKFMPEMAJF*>* get_PreMatchTrackInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PANDNBODLAP_GET_PREMATCHTRACKINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::LBKFMPEMAJF*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PANDNBODLAP_GET_PREMATCHTRACKINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreMatchTrackInfoList = ::System::Void (*)(void*, ::Il2CppList<::LBKFMPEMAJF*>*, const ::MethodInfo*);
    struct Hook_set_PreMatchTrackInfoList { static constexpr ::std::uintptr_t rva = 0xD0E82A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreMatchTrackInfoList"; using Fn = Fn_set_PreMatchTrackInfoList; };
    ::System::Void set_PreMatchTrackInfoList(::Il2CppList<::LBKFMPEMAJF*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PANDNBODLAP_SET_PREMATCHTRACKINFOLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::LBKFMPEMAJF*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PANDNBODLAP_SET_PREMATCHTRACKINFOLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CarID { static constexpr ::std::uintptr_t rva = 0xD0E82B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CarID"; using Fn = Fn_get_CarID; };
    ::System::UInt32 get_CarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PANDNBODLAP_GET_CARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PANDNBODLAP_GET_CARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CarID { static constexpr ::std::uintptr_t rva = 0xD0E82C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CarID"; using Fn = Fn_set_CarID; };
    ::System::Void set_CarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PANDNBODLAP_SET_CARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PANDNBODLAP_SET_CARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DriverID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DriverID { static constexpr ::std::uintptr_t rva = 0xD0E82D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DriverID"; using Fn = Fn_get_DriverID; };
    ::System::UInt32 get_DriverID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PANDNBODLAP_GET_DRIVERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PANDNBODLAP_GET_DRIVERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DriverID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DriverID { static constexpr ::std::uintptr_t rva = 0xD0E82E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DriverID"; using Fn = Fn_set_DriverID; };
    ::System::Void set_DriverID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PANDNBODLAP_SET_DRIVERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PANDNBODLAP_SET_DRIVERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetPartID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetPartID { static constexpr ::std::uintptr_t rva = 0xD0E82F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetPartID"; using Fn = Fn_get_TargetPartID; };
    ::System::UInt32 get_TargetPartID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PANDNBODLAP_GET_TARGETPARTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PANDNBODLAP_GET_TARGETPARTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetPartID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TargetPartID { static constexpr ::std::uintptr_t rva = 0xD0E8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetPartID"; using Fn = Fn_set_TargetPartID; };
    ::System::Void set_TargetPartID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PANDNBODLAP_SET_TARGETPARTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PANDNBODLAP_SET_TARGETPARTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerCar = ::LGGLMOFICJK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerCar { static constexpr ::std::uintptr_t rva = 0xD0E8310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerCar"; using Fn = Fn_get_PlayerCar; };
    ::LGGLMOFICJK* get_PlayerCar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PANDNBODLAP_GET_PLAYERCAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LGGLMOFICJK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PANDNBODLAP_GET_PLAYERCAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerCar = ::System::Void (*)(void*, ::LGGLMOFICJK*, const ::MethodInfo*);
    struct Hook_set_PlayerCar { static constexpr ::std::uintptr_t rva = 0xD0E8320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerCar"; using Fn = Fn_set_PlayerCar; };
    ::System::Void set_PlayerCar(::LGGLMOFICJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PANDNBODLAP_SET_PLAYERCAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LGGLMOFICJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PANDNBODLAP_SET_PLAYERCAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PANDNBODLAP) == 0x40, "PANDNBODLAP size mismatch");
static_assert(offsetof(PANDNBODLAP, m_PreMatchTrackInfoList_k_u_BackingField) == 0x10, "PANDNBODLAP.m_PreMatchTrackInfoList_k_u_BackingField offset mismatch");
static_assert(offsetof(PANDNBODLAP, m_Agenda_k_u_BackingField) == 0x18, "PANDNBODLAP.m_Agenda_k_u_BackingField offset mismatch");
static_assert(offsetof(PANDNBODLAP, m_PlayerCar_k_u_BackingField) == 0x20, "PANDNBODLAP.m_PlayerCar_k_u_BackingField offset mismatch");
static_assert(offsetof(PANDNBODLAP, m_TargetPartID_k_u_BackingField) == 0x28, "PANDNBODLAP.m_TargetPartID_k_u_BackingField offset mismatch");
static_assert(offsetof(PANDNBODLAP, m_CarID_k_u_BackingField) == 0x2C, "PANDNBODLAP.m_CarID_k_u_BackingField offset mismatch");
static_assert(offsetof(PANDNBODLAP, m_CycleID_k_u_BackingField) == 0x30, "PANDNBODLAP.m_CycleID_k_u_BackingField offset mismatch");
static_assert(offsetof(PANDNBODLAP, m_FinishedMatchNum_k_u_BackingField) == 0x34, "PANDNBODLAP.m_FinishedMatchNum_k_u_BackingField offset mismatch");
static_assert(offsetof(PANDNBODLAP, m_DriverID_k_u_BackingField) == 0x38, "PANDNBODLAP.m_DriverID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
