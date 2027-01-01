#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE7C7B20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE7B1BB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_GET_USERID_OFFSET UNITYSDK_OFFSET(0xE7C7B30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_SET_USERID_OFFSET UNITYSDK_OFFSET(0xE7C7B40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_GET_ISVAILD_OFFSET UNITYSDK_OFFSET(0xE7B7350)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_GET_USERICON_OFFSET UNITYSDK_OFFSET(0xE7B73E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_GET_USERNAME_OFFSET UNITYSDK_OFFSET(0xE7B74A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_GET_ISOFFICIAL_OFFSET UNITYSDK_OFFSET(0xE7B7590)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_GETUSERROW_OFFSET UNITYSDK_OFFSET(0xE7C7B50)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsUserData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84986u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UserID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7C7B20u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE7B1BB0u;
    static constexpr ::std::uintptr_t kRva_get_UserID = 0xE7C7B30u;
    static constexpr ::std::uintptr_t kRva_set_UserID = 0xE7C7B40u;
    static constexpr ::std::uintptr_t kRva_get_IsVaild = 0xE7B7350u;
    static constexpr ::std::uintptr_t kRva_get_UserIcon = 0xE7B73E0u;
    static constexpr ::std::uintptr_t kRva_get_UserName = 0xE7B74A0u;
    static constexpr ::std::uintptr_t kRva_get_IsOfficial = 0xE7B7590u;
    static constexpr ::std::uintptr_t kRva_m_GetUserRow = 0xE7C7B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsUserData_TypeDefinitionIndex = 84986u;
#pragma pack(push, 1)
class LimaoNewsUserData : public ::Il2CppObject {
public:
    ::System::UInt32 m_UserID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7C7B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsUserData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE7B1BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsUserData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsUserData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_UserID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserID { static constexpr ::std::uintptr_t rva = 0xE7C7B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserID"; using Fn = Fn_get_UserID; };
    ::System::UInt32 get_UserID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_GET_USERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_GET_USERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UserID { static constexpr ::std::uintptr_t rva = 0xE7C7B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserID"; using Fn = Fn_set_UserID; };
    ::System::Void set_UserID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_SET_USERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_SET_USERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsVaild = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVaild { static constexpr ::std::uintptr_t rva = 0xE7B7350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVaild"; using Fn = Fn_get_IsVaild; };
    ::System::Boolean get_IsVaild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_GET_ISVAILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_GET_ISVAILD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UserIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserIcon { static constexpr ::std::uintptr_t rva = 0xE7B73E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserIcon"; using Fn = Fn_get_UserIcon; };
    ::System::String* get_UserIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_GET_USERICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_GET_USERICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UserName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserName { static constexpr ::std::uintptr_t rva = 0xE7B74A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserName"; using Fn = Fn_get_UserName; };
    ::RPG::Client::TextID get_UserName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_GET_USERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_GET_USERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOfficial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOfficial { static constexpr ::std::uintptr_t rva = 0xE7B7590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOfficial"; using Fn = Fn_get_IsOfficial; };
    ::System::Boolean get_IsOfficial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_GET_ISOFFICIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_GET_ISOFFICIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUserRow = ::OANOGADDKKH* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUserRow { static constexpr ::std::uintptr_t rva = 0xE7C7B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUserRow"; using Fn = Fn_m_GetUserRow; };
    ::OANOGADDKKH* m_GetUserRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_GETUSERROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OANOGADDKKH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSUSERDATA_GETUSERROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsUserData) == 0x18, "LimaoNewsUserData size mismatch");
static_assert(offsetof(LimaoNewsUserData, m_UserID_k_u_BackingField) == 0x10, "LimaoNewsUserData.m_UserID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
