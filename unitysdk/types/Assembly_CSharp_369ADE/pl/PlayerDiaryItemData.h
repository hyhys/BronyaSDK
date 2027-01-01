#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/km/KMJKPKLCPNM.h"

#define RPG_CLIENT_PLAYERDIARYITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF040730)
#define RPG_CLIENT_PLAYERDIARYITEMDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF040740)
#define RPG_CLIENT_PLAYERDIARYITEMDATA_ISDATAVALID_OFFSET UNITYSDK_OFFSET(0xF040C10)
#define RPG_CLIENT_PLAYERDIARYITEMDATA_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF040E50)
#define RPG_CLIENT_PLAYERDIARYITEMDATA_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF040E60)
#define RPG_CLIENT_PLAYERDIARYITEMDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xF040E70)
#define RPG_CLIENT_PLAYERDIARYITEMDATA_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xF040E80)
#define RPG_CLIENT_PLAYERDIARYITEMDATA_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xF040E90)
#define RPG_CLIENT_PLAYERDIARYITEMDATA_SET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xF040EA0)
#define RPG_CLIENT_PLAYERDIARYITEMDATA_GET_CONTENTPARAM_OFFSET UNITYSDK_OFFSET(0xF040EB0)
#define RPG_CLIENT_PLAYERDIARYITEMDATA_SET_CONTENTPARAM_OFFSET UNITYSDK_OFFSET(0xF040EC0)

namespace RPG::Client {
namespace offsets {
struct PlayerDiaryItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66914u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ContentParam_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TimeStamp_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ContentID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF040730u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF040740u;
    static constexpr ::std::uintptr_t kRva_IsDataValid = 0xF040C10u;
    static constexpr ::std::uintptr_t kRva_get_TimeStamp = 0xF040E50u;
    static constexpr ::std::uintptr_t kRva_set_TimeStamp = 0xF040E60u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xF040E70u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xF040E80u;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xF040E90u;
    static constexpr ::std::uintptr_t kRva_set_ContentID = 0xF040EA0u;
    static constexpr ::std::uintptr_t kRva_get_ContentParam = 0xF040EB0u;
    static constexpr ::std::uintptr_t kRva_set_ContentParam = 0xF040EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerDiaryItemData_TypeDefinitionIndex = 66914u;
#pragma pack(push, 1)
class PlayerDiaryItemData : public ::Il2CppObject {
public:
    ::System::UInt32 m_ContentParam_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::Int64 m_TimeStamp_k_u_BackingField; // 0x18
    ::KMJKPKLCPNM m_Type_k_u_BackingField; // 0x20
    ::System::UInt32 m_ContentID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF040730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDIARYITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDIARYITEMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::NJMOBNILIHI*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF040740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::NJMOBNILIHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDIARYITEMDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJMOBNILIHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDIARYITEMDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsDataValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDataValid { static constexpr ::std::uintptr_t rva = 0xF040C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDataValid"; using Fn = Fn_IsDataValid; };
    ::System::Boolean IsDataValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDIARYITEMDATA_ISDATAVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDIARYITEMDATA_ISDATAVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeStamp { static constexpr ::std::uintptr_t rva = 0xF040E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeStamp"; using Fn = Fn_get_TimeStamp; };
    ::System::Int64 get_TimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDIARYITEMDATA_GET_TIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDIARYITEMDATA_GET_TIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeStamp = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_TimeStamp { static constexpr ::std::uintptr_t rva = 0xF040E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeStamp"; using Fn = Fn_set_TimeStamp; };
    ::System::Void set_TimeStamp(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDIARYITEMDATA_SET_TIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDIARYITEMDATA_SET_TIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::KMJKPKLCPNM (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xF040E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::KMJKPKLCPNM get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDIARYITEMDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KMJKPKLCPNM (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDIARYITEMDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::KMJKPKLCPNM, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xF040E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::KMJKPKLCPNM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDIARYITEMDATA_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KMJKPKLCPNM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDIARYITEMDATA_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xF040E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDIARYITEMDATA_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDIARYITEMDATA_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ContentID { static constexpr ::std::uintptr_t rva = 0xF040EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentID"; using Fn = Fn_set_ContentID; };
    ::System::Void set_ContentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDIARYITEMDATA_SET_CONTENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDIARYITEMDATA_SET_CONTENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentParam = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentParam { static constexpr ::std::uintptr_t rva = 0xF040EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentParam"; using Fn = Fn_get_ContentParam; };
    ::System::UInt32 get_ContentParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDIARYITEMDATA_GET_CONTENTPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDIARYITEMDATA_GET_CONTENTPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentParam = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ContentParam { static constexpr ::std::uintptr_t rva = 0xF040EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentParam"; using Fn = Fn_set_ContentParam; };
    ::System::Void set_ContentParam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDIARYITEMDATA_SET_CONTENTPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDIARYITEMDATA_SET_CONTENTPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerDiaryItemData) == 0x28, "PlayerDiaryItemData size mismatch");
static_assert(offsetof(PlayerDiaryItemData, m_ContentParam_k_u_BackingField) == 0x10, "PlayerDiaryItemData.m_ContentParam_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerDiaryItemData, m_TimeStamp_k_u_BackingField) == 0x18, "PlayerDiaryItemData.m_TimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerDiaryItemData, m_Type_k_u_BackingField) == 0x20, "PlayerDiaryItemData.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerDiaryItemData, m_ContentID_k_u_BackingField) == 0x24, "PlayerDiaryItemData.m_ContentID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
