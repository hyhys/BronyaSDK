#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF37EE50)
#define RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF37EF10)
#define RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_UPDATEBYSERVER_OFFSET UNITYSDK_OFFSET(0xF37EEB0)
#define RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_SETREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xF37EF40)
#define RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_HASREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xF37EF80)
#define RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_MIRACLETYPELIST_OFFSET UNITYSDK_OFFSET(0xF37F140)
#define RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_ORDER_OFFSET UNITYSDK_OFFSET(0xF37F1F0)
#define RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF37F240)
#define RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_SET_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF37F250)
#define RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_MIRACLEHANDBOOKID_OFFSET UNITYSDK_OFFSET(0xF37F260)
#define RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_SET_MIRACLEHANDBOOKID_OFFSET UNITYSDK_OFFSET(0xF37F270)
#define RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF37F0D0)
#define RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_DISPLAYROW_OFFSET UNITYSDK_OFFSET(0xF37F280)
#define RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF37F3F0)
#define RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF37F400)
#define RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_HASTAKENREWARD_OFFSET UNITYSDK_OFFSET(0xF37F410)
#define RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_SET_HASTAKENREWARD_OFFSET UNITYSDK_OFFSET(0xF37F420)

namespace RPG::Client {
namespace offsets {
struct RogueHandbookMiracleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70517u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DisplayRow = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsInSchedule_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_HasTakenReward_k_u_BackingField = 0x22u;
    static constexpr ::std::size_t kField_m_MiracleHandbookID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF37EE50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF37EF10u;
    static constexpr ::std::uintptr_t kRva_UpdateByServer = 0xF37EEB0u;
    static constexpr ::std::uintptr_t kRva_SetRewardTaken = 0xF37EF40u;
    static constexpr ::std::uintptr_t kRva_get_HasRewardCanTake = 0xF37EF80u;
    static constexpr ::std::uintptr_t kRva_get_MiracleTypeList = 0xF37F140u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0xF37F1F0u;
    static constexpr ::std::uintptr_t kRva_get_IsInSchedule = 0xF37F240u;
    static constexpr ::std::uintptr_t kRva_set_IsInSchedule = 0xF37F250u;
    static constexpr ::std::uintptr_t kRva_get_MiracleHandbookID = 0xF37F260u;
    static constexpr ::std::uintptr_t kRva_set_MiracleHandbookID = 0xF37F270u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF37F0D0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayRow = 0xF37F280u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xF37F3F0u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xF37F400u;
    static constexpr ::std::uintptr_t kRva_get_HasTakenReward = 0xF37F410u;
    static constexpr ::std::uintptr_t kRva_set_HasTakenReward = 0xF37F420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueHandbookMiracleData_TypeDefinitionIndex = 70517u;
#pragma pack(push, 1)
class RogueHandbookMiracleData : public ::Il2CppObject {
public:
    ::RPG::Client::IRogueMiracleLegacyDisplayRow* m_DisplayRow; // 0x10
    ::RPG::GameCore::RogueHandBookMiracleRow* m_Row; // 0x18
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x20
    ::System::Boolean m_IsInSchedule_k_u_BackingField; // 0x21
    ::System::Boolean m_HasTakenReward_k_u_BackingField; // 0x22
    ::std::uint8_t _pad_0x23[0x1];
    ::System::UInt32 m_MiracleHandbookID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CIGDBCKOFBN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF37EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CIGDBCKOFBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIGDBCKOFBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::RogueHandBookMiracleRow*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF37EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::RogueHandBookMiracleRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueHandBookMiracleRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateByServer = ::System::Void (*)(void*, ::CIGDBCKOFBN*, const ::MethodInfo*);
    struct Hook_UpdateByServer { static constexpr ::std::uintptr_t rva = 0xF37EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateByServer"; using Fn = Fn_UpdateByServer; };
    ::System::Void UpdateByServer(::CIGDBCKOFBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_UPDATEBYSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIGDBCKOFBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_UPDATEBYSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRewardTaken = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetRewardTaken { static constexpr ::std::uintptr_t rva = 0xF37EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRewardTaken"; using Fn = Fn_SetRewardTaken; };
    ::System::Void SetRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_SETREWARDTAKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_SETREWARDTAKEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRewardCanTake { static constexpr ::std::uintptr_t rva = 0xF37EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRewardCanTake"; using Fn = Fn_get_HasRewardCanTake; };
    ::System::Boolean get_HasRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_HASREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_HASREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MiracleTypeList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleTypeList { static constexpr ::std::uintptr_t rva = 0xF37F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiracleTypeList"; using Fn = Fn_get_MiracleTypeList; };
    ::Il2CppArray<::System::UInt32>* get_MiracleTypeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_MIRACLETYPELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_MIRACLETYPELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Order = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0xF37F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::UInt32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInSchedule { static constexpr ::std::uintptr_t rva = 0xF37F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInSchedule"; using Fn = Fn_get_IsInSchedule; };
    ::System::Boolean get_IsInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_ISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_ISINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInSchedule = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInSchedule { static constexpr ::std::uintptr_t rva = 0xF37F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInSchedule"; using Fn = Fn_set_IsInSchedule; };
    ::System::Void set_IsInSchedule(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_SET_ISINSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_SET_ISINSCHEDULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiracleHandbookID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleHandbookID { static constexpr ::std::uintptr_t rva = 0xF37F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiracleHandbookID"; using Fn = Fn_get_MiracleHandbookID; };
    ::System::UInt32 get_MiracleHandbookID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_MIRACLEHANDBOOKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_MIRACLEHANDBOOKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MiracleHandbookID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MiracleHandbookID { static constexpr ::std::uintptr_t rva = 0xF37F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiracleHandbookID"; using Fn = Fn_set_MiracleHandbookID; };
    ::System::Void set_MiracleHandbookID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_SET_MIRACLEHANDBOOKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_SET_MIRACLEHANDBOOKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::RogueHandBookMiracleRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF37F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::RogueHandBookMiracleRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueHandBookMiracleRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayRow = ::RPG::Client::IRogueMiracleLegacyDisplayRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayRow { static constexpr ::std::uintptr_t rva = 0xF37F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayRow"; using Fn = Fn_get_DisplayRow; };
    ::RPG::Client::IRogueMiracleLegacyDisplayRow* get_DisplayRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_DISPLAYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracleLegacyDisplayRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_DISPLAYROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF37F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF37F400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasTakenReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTakenReward { static constexpr ::std::uintptr_t rva = 0xF37F410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasTakenReward"; using Fn = Fn_get_HasTakenReward; };
    ::System::Boolean get_HasTakenReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_HASTAKENREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_GET_HASTAKENREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasTakenReward = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasTakenReward { static constexpr ::std::uintptr_t rva = 0xF37F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasTakenReward"; using Fn = Fn_set_HasTakenReward; };
    ::System::Void set_HasTakenReward(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_SET_HASTAKENREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMIRACLEDATA_SET_HASTAKENREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueHandbookMiracleData) == 0x28, "RogueHandbookMiracleData size mismatch");
static_assert(offsetof(RogueHandbookMiracleData, m_DisplayRow) == 0x10, "RogueHandbookMiracleData.m_DisplayRow offset mismatch");
static_assert(offsetof(RogueHandbookMiracleData, m_Row) == 0x18, "RogueHandbookMiracleData.m_Row offset mismatch");
static_assert(offsetof(RogueHandbookMiracleData, m_IsUnlocked_k_u_BackingField) == 0x20, "RogueHandbookMiracleData.m_IsUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueHandbookMiracleData, m_IsInSchedule_k_u_BackingField) == 0x21, "RogueHandbookMiracleData.m_IsInSchedule_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueHandbookMiracleData, m_HasTakenReward_k_u_BackingField) == 0x22, "RogueHandbookMiracleData.m_HasTakenReward_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueHandbookMiracleData, m_MiracleHandbookID_k_u_BackingField) == 0x24, "RogueHandbookMiracleData.m_MiracleHandbookID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
