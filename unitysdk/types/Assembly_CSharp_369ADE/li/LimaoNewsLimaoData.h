#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE795E30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE795CD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_GET_NPCID_OFFSET UNITYSDK_OFFSET(0xE795E90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_GET_USERDATA_OFFSET UNITYSDK_OFFSET(0xE795C50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_GETLIMAOROW_OFFSET UNITYSDK_OFFSET(0xE795F50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_GETUSERDATA_OFFSET UNITYSDK_OFFSET(0xE795F90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_GET_LIMAOID_OFFSET UNITYSDK_OFFSET(0xE7960E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_SET_LIMAOID_OFFSET UNITYSDK_OFFSET(0xE7960F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_GET_ISSHOWINMAINPAGE_OFFSET UNITYSDK_OFFSET(0xE796100)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_SET_ISSHOWINMAINPAGE_OFFSET UNITYSDK_OFFSET(0xE796110)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsLimaoData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84972u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LimaoRow = 0x10u;
    static constexpr ::std::size_t kField_ConditionIDList = 0x18u;
    static constexpr ::std::size_t kField_m_UserData = 0x20u;
    static constexpr ::std::size_t kField_m_LimaoId_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsShowInMainPage_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE795E30u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE795CD0u;
    static constexpr ::std::uintptr_t kRva_get_NpcID = 0xE795E90u;
    static constexpr ::std::uintptr_t kRva_get_UserData = 0xE795C50u;
    static constexpr ::std::uintptr_t kRva_m_GetLimaoRow = 0xE795F50u;
    static constexpr ::std::uintptr_t kRva_m_GetUserData = 0xE795F90u;
    static constexpr ::std::uintptr_t kRva_get_LimaoId = 0xE7960E0u;
    static constexpr ::std::uintptr_t kRva_set_LimaoId = 0xE7960F0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowInMainPage = 0xE796100u;
    static constexpr ::std::uintptr_t kRva_set_IsShowInMainPage = 0xE796110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsLimaoData_TypeDefinitionIndex = 84972u;
#pragma pack(push, 1)
class LimaoNewsLimaoData : public ::Il2CppObject {
public:
    ::FIJHLNNBMGL* m_LimaoRow; // 0x10
    ::Il2CppObject* ConditionIDList; // 0x18
    ::RPG::Client::LimaoNews::LimaoNewsUserData* m_UserData; // 0x20
    ::System::UInt32 m_LimaoId_k_u_BackingField; // 0x28
    ::System::Boolean m_IsShowInMainPage_k_u_BackingField; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE795E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsLimaoData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE795CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsLimaoData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsLimaoData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_NpcID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NpcID { static constexpr ::std::uintptr_t rva = 0xE795E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NpcID"; using Fn = Fn_get_NpcID; };
    ::System::UInt32 get_NpcID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_GET_NPCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_GET_NPCID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UserData = ::RPG::Client::LimaoNews::LimaoNewsUserData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserData { static constexpr ::std::uintptr_t rva = 0xE795C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserData"; using Fn = Fn_get_UserData; };
    ::RPG::Client::LimaoNews::LimaoNewsUserData* get_UserData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_GET_USERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsUserData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_GET_USERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetLimaoRow = ::FIJHLNNBMGL* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetLimaoRow { static constexpr ::std::uintptr_t rva = 0xE795F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLimaoRow"; using Fn = Fn_m_GetLimaoRow; };
    ::FIJHLNNBMGL* m_GetLimaoRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_GETLIMAOROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FIJHLNNBMGL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_GETLIMAOROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUserData = ::RPG::Client::LimaoNews::LimaoNewsUserData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUserData { static constexpr ::std::uintptr_t rva = 0xE795F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUserData"; using Fn = Fn_m_GetUserData; };
    ::RPG::Client::LimaoNews::LimaoNewsUserData* m_GetUserData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_GETUSERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsUserData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_GETUSERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LimaoId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimaoId { static constexpr ::std::uintptr_t rva = 0xE7960E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimaoId"; using Fn = Fn_get_LimaoId; };
    ::System::UInt32 get_LimaoId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_GET_LIMAOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_GET_LIMAOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LimaoId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LimaoId { static constexpr ::std::uintptr_t rva = 0xE7960F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LimaoId"; using Fn = Fn_set_LimaoId; };
    ::System::Void set_LimaoId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_SET_LIMAOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_SET_LIMAOID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowInMainPage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowInMainPage { static constexpr ::std::uintptr_t rva = 0xE796100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowInMainPage"; using Fn = Fn_get_IsShowInMainPage; };
    ::System::Boolean get_IsShowInMainPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_GET_ISSHOWINMAINPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_GET_ISSHOWINMAINPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowInMainPage = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowInMainPage { static constexpr ::std::uintptr_t rva = 0xE796110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowInMainPage"; using Fn = Fn_set_IsShowInMainPage; };
    ::System::Void set_IsShowInMainPage(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_SET_ISSHOWINMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSLIMAODATA_SET_ISSHOWINMAINPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsLimaoData) == 0x30, "LimaoNewsLimaoData size mismatch");
static_assert(offsetof(LimaoNewsLimaoData, m_LimaoRow) == 0x10, "LimaoNewsLimaoData.m_LimaoRow offset mismatch");
static_assert(offsetof(LimaoNewsLimaoData, ConditionIDList) == 0x18, "LimaoNewsLimaoData.ConditionIDList offset mismatch");
static_assert(offsetof(LimaoNewsLimaoData, m_UserData) == 0x20, "LimaoNewsLimaoData.m_UserData offset mismatch");
static_assert(offsetof(LimaoNewsLimaoData, m_LimaoId_k_u_BackingField) == 0x28, "LimaoNewsLimaoData.m_LimaoId_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsLimaoData, m_IsShowInMainPage_k_u_BackingField) == 0x2C, "LimaoNewsLimaoData.m_IsShowInMainPage_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
