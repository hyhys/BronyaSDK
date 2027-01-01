#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF37DDF0)
#define RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF37DF30)
#define RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_CREATEROGUEHANDBOOKBUFFDATA_OFFSET UNITYSDK_OFFSET(0xF37DD00)
#define RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_CREATEROGUEHANDBOOKBUFFDATA_OFFSET_2 UNITYSDK_OFFSET(0xF37DE60)
#define RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_UPDATEBYSERVER_OFFSET UNITYSDK_OFFSET(0xF37DF90)
#define RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_TRYINITROGUEBUFFROW_OFFSET UNITYSDK_OFFSET(0xF37DFE0)
#define RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_TRYINITMAZEBUFFROW_OFFSET UNITYSDK_OFFSET(0xF37E110)
#define RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF37E190)
#define RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF37E1A0)
#define RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_BUFFACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xF37E1B0)
#define RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_BUFFISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF37E2C0)
#define RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_SET_BUFFISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF37E2D0)
#define RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_ROGUEROW_OFFSET UNITYSDK_OFFSET(0xF37E270)
#define RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_MAZEROW_OFFSET UNITYSDK_OFFSET(0xF37E2E0)
#define RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_MAXBUFFLEVEL_OFFSET UNITYSDK_OFFSET(0xF37E390)
#define RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_CANBUFFUPDATE_OFFSET UNITYSDK_OFFSET(0xF37E450)
#define RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_ISDEFAULTUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF37E550)
#define RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_SET_ISDEFAULTUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF37E560)
#define RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_FIRSTSORTPARAM_OFFSET UNITYSDK_OFFSET(0xF37E570)

namespace RPG::Client {
namespace offsets {
struct RogueHandbookBuffData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70515u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MazeBuffRow = 0x10u;
    static constexpr ::std::size_t kField_m_RogueBuffRow = 0x18u;
    static constexpr ::std::size_t kField_m_BuffID = 0x20u;
    static constexpr ::std::size_t kField_m_BuffIsInSchedule_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsDefaultUnlocked_k_u_BackingField = 0x25u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x26u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF37DDF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF37DF30u;
    static constexpr ::std::uintptr_t kRva_CreateRogueHandbookBuffData = 0xF37DD00u;
    static constexpr ::std::uintptr_t kRva_CreateRogueHandbookBuffData_2 = 0xF37DE60u;
    static constexpr ::std::uintptr_t kRva_UpdateByServer = 0xF37DF90u;
    static constexpr ::std::uintptr_t kRva_m_TryInitRogueBuffRow = 0xF37DFE0u;
    static constexpr ::std::uintptr_t kRva_m_TryInitMazeBuffRow = 0xF37E110u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xF37E190u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xF37E1A0u;
    static constexpr ::std::uintptr_t kRva_get_BuffActivityModuleID = 0xF37E1B0u;
    static constexpr ::std::uintptr_t kRva_get_BuffIsInSchedule = 0xF37E2C0u;
    static constexpr ::std::uintptr_t kRva_set_BuffIsInSchedule = 0xF37E2D0u;
    static constexpr ::std::uintptr_t kRva_get_RogueRow = 0xF37E270u;
    static constexpr ::std::uintptr_t kRva_get_MazeRow = 0xF37E2E0u;
    static constexpr ::std::uintptr_t kRva_get_MaxBuffLevel = 0xF37E390u;
    static constexpr ::std::uintptr_t kRva_get_CanBuffUpdate = 0xF37E450u;
    static constexpr ::std::uintptr_t kRva_get_IsDefaultUnlocked = 0xF37E550u;
    static constexpr ::std::uintptr_t kRva_set_IsDefaultUnlocked = 0xF37E560u;
    static constexpr ::std::uintptr_t kRva_get_FirstSortParam = 0xF37E570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueHandbookBuffData_TypeDefinitionIndex = 70515u;
#pragma pack(push, 1)
class RogueHandbookBuffData : public ::Il2CppObject {
public:
    ::RPG::GameCore::MazeBuffRow* m_MazeBuffRow; // 0x10
    ::RPG::Client::RogueBuffRowData* m_RogueBuffRow; // 0x18
    ::System::UInt32 m_BuffID; // 0x20
    ::System::Boolean m_BuffIsInSchedule_k_u_BackingField; // 0x24
    ::System::Boolean m_IsDefaultUnlocked_k_u_BackingField; // 0x25
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x26
    ::std::uint8_t _tail_pad_0x27[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RogueBuffRowData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF37DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RogueBuffRowData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueBuffRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BPHIKPCNBHM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF37DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BPHIKPCNBHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPHIKPCNBHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateRogueHandbookBuffData = ::RPG::Client::RogueHandbookBuffData* (*)(::RPG::GameCore::RogueBuffRow*, const ::MethodInfo*);
    struct Hook_CreateRogueHandbookBuffData { static constexpr ::std::uintptr_t rva = 0xF37DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRogueHandbookBuffData"; using Fn = Fn_CreateRogueHandbookBuffData; };
    static ::RPG::Client::RogueHandbookBuffData* CreateRogueHandbookBuffData(::RPG::GameCore::RogueBuffRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_CREATEROGUEHANDBOOKBUFFDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueHandbookBuffData* (*)(::RPG::GameCore::RogueBuffRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_CREATEROGUEHANDBOOKBUFFDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateRogueHandbookBuffData_2 = ::RPG::Client::RogueHandbookBuffData* (*)(::BPHIKPCNBHM*, const ::MethodInfo*);
    struct Hook_CreateRogueHandbookBuffData_2 { static constexpr ::std::uintptr_t rva = 0xF37DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRogueHandbookBuffData"; using Fn = Fn_CreateRogueHandbookBuffData_2; };
    static ::RPG::Client::RogueHandbookBuffData* CreateRogueHandbookBuffData_2(::BPHIKPCNBHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_CREATEROGUEHANDBOOKBUFFDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueHandbookBuffData* (*)(::BPHIKPCNBHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_CREATEROGUEHANDBOOKBUFFDATA_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateByServer = ::System::Void (*)(void*, ::BPHIKPCNBHM*, const ::MethodInfo*);
    struct Hook_UpdateByServer { static constexpr ::std::uintptr_t rva = 0xF37DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateByServer"; using Fn = Fn_UpdateByServer; };
    ::System::Void UpdateByServer(::BPHIKPCNBHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_UPDATEBYSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPHIKPCNBHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_UPDATEBYSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryInitRogueBuffRow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryInitRogueBuffRow { static constexpr ::std::uintptr_t rva = 0xF37DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryInitRogueBuffRow"; using Fn = Fn_m_TryInitRogueBuffRow; };
    ::System::Void m_TryInitRogueBuffRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_TRYINITROGUEBUFFROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_TRYINITROGUEBUFFROW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryInitMazeBuffRow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryInitMazeBuffRow { static constexpr ::std::uintptr_t rva = 0xF37E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryInitMazeBuffRow"; using Fn = Fn_m_TryInitMazeBuffRow; };
    ::System::Void m_TryInitMazeBuffRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_TRYINITMAZEBUFFROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_TRYINITMAZEBUFFROW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF37E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF37E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffActivityModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffActivityModuleID { static constexpr ::std::uintptr_t rva = 0xF37E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffActivityModuleID"; using Fn = Fn_get_BuffActivityModuleID; };
    ::System::UInt32 get_BuffActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_BUFFACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_BUFFACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffIsInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffIsInSchedule { static constexpr ::std::uintptr_t rva = 0xF37E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffIsInSchedule"; using Fn = Fn_get_BuffIsInSchedule; };
    ::System::Boolean get_BuffIsInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_BUFFISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_BUFFISINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffIsInSchedule = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_BuffIsInSchedule { static constexpr ::std::uintptr_t rva = 0xF37E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffIsInSchedule"; using Fn = Fn_set_BuffIsInSchedule; };
    ::System::Void set_BuffIsInSchedule(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_SET_BUFFISINSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_SET_BUFFISINSCHEDULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RogueRow = ::RPG::Client::RogueBuffRowData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueRow { static constexpr ::std::uintptr_t rva = 0xF37E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueRow"; using Fn = Fn_get_RogueRow; };
    ::RPG::Client::RogueBuffRowData* get_RogueRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_ROGUEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffRowData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_ROGUEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MazeRow = ::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeRow { static constexpr ::std::uintptr_t rva = 0xF37E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MazeRow"; using Fn = Fn_get_MazeRow; };
    ::RPG::GameCore::MazeBuffRow* get_MazeRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_MAZEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_MAZEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxBuffLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxBuffLevel { static constexpr ::std::uintptr_t rva = 0xF37E390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxBuffLevel"; using Fn = Fn_get_MaxBuffLevel; };
    ::System::UInt32 get_MaxBuffLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_MAXBUFFLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_MAXBUFFLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanBuffUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanBuffUpdate { static constexpr ::std::uintptr_t rva = 0xF37E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanBuffUpdate"; using Fn = Fn_get_CanBuffUpdate; };
    ::System::Boolean get_CanBuffUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_CANBUFFUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_CANBUFFUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDefaultUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDefaultUnlocked { static constexpr ::std::uintptr_t rva = 0xF37E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDefaultUnlocked"; using Fn = Fn_get_IsDefaultUnlocked; };
    ::System::Boolean get_IsDefaultUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_ISDEFAULTUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_ISDEFAULTUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDefaultUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDefaultUnlocked { static constexpr ::std::uintptr_t rva = 0xF37E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDefaultUnlocked"; using Fn = Fn_set_IsDefaultUnlocked; };
    ::System::Void set_IsDefaultUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_SET_ISDEFAULTUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_SET_ISDEFAULTUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FirstSortParam = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstSortParam { static constexpr ::std::uintptr_t rva = 0xF37E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstSortParam"; using Fn = Fn_get_FirstSortParam; };
    ::System::Int32 get_FirstSortParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_FIRSTSORTPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKBUFFDATA_GET_FIRSTSORTPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueHandbookBuffData) == 0x28, "RogueHandbookBuffData size mismatch");
static_assert(offsetof(RogueHandbookBuffData, m_MazeBuffRow) == 0x10, "RogueHandbookBuffData.m_MazeBuffRow offset mismatch");
static_assert(offsetof(RogueHandbookBuffData, m_RogueBuffRow) == 0x18, "RogueHandbookBuffData.m_RogueBuffRow offset mismatch");
static_assert(offsetof(RogueHandbookBuffData, m_BuffID) == 0x20, "RogueHandbookBuffData.m_BuffID offset mismatch");
static_assert(offsetof(RogueHandbookBuffData, m_BuffIsInSchedule_k_u_BackingField) == 0x24, "RogueHandbookBuffData.m_BuffIsInSchedule_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueHandbookBuffData, m_IsDefaultUnlocked_k_u_BackingField) == 0x25, "RogueHandbookBuffData.m_IsDefaultUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueHandbookBuffData, m_IsUnlocked_k_u_BackingField) == 0x26, "RogueHandbookBuffData.m_IsUnlocked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
