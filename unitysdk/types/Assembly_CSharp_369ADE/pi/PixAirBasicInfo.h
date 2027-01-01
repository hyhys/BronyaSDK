#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEF41990)
#define RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xEF41800)
#define RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_SYNCCURRENTINFO_OFFSET UNITYSDK_OFFSET(0xEF419A0)
#define RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_ISEQUAL_OFFSET UNITYSDK_OFFSET(0xEF41790)
#define RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xEF41A40)
#define RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_SET_MAXHP_OFFSET UNITYSDK_OFFSET(0xEF41A50)
#define RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_GET_CURRENTAMOUNT_OFFSET UNITYSDK_OFFSET(0xEF41A60)
#define RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_SET_CURRENTAMOUNT_OFFSET UNITYSDK_OFFSET(0xEF41A70)
#define RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_GET_FIXAMOUNT_OFFSET UNITYSDK_OFFSET(0xEF41A80)
#define RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_SET_FIXAMOUNT_OFFSET UNITYSDK_OFFSET(0xEF41A90)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirBasicInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84002u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MaxHp_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentAmount_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_FixAmount_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF41990u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF41800u;
    static constexpr ::std::uintptr_t kRva_SyncCurrentInfo = 0xEF419A0u;
    static constexpr ::std::uintptr_t kRva_IsEqual = 0xEF41790u;
    static constexpr ::std::uintptr_t kRva_get_MaxHp = 0xEF41A40u;
    static constexpr ::std::uintptr_t kRva_set_MaxHp = 0xEF41A50u;
    static constexpr ::std::uintptr_t kRva_get_CurrentAmount = 0xEF41A60u;
    static constexpr ::std::uintptr_t kRva_set_CurrentAmount = 0xEF41A70u;
    static constexpr ::std::uintptr_t kRva_get_FixAmount = 0xEF41A80u;
    static constexpr ::std::uintptr_t kRva_set_FixAmount = 0xEF41A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirBasicInfo_TypeDefinitionIndex = 84002u;
#pragma pack(push, 1)
class PixAirBasicInfo : public ::Il2CppObject {
public:
    ::System::Int32 m_MaxHp_k_u_BackingField; // 0x10
    ::System::UInt32 m_CurrentAmount_k_u_BackingField; // 0x14
    ::System::Int32 m_FixAmount_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF41990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirBasicInfo* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF41800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirBasicInfo* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirBasicInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SyncCurrentInfo = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirGameSession*, const ::MethodInfo*);
    struct Hook_SyncCurrentInfo { static constexpr ::std::uintptr_t rva = 0xEF419A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncCurrentInfo"; using Fn = Fn_SyncCurrentInfo; };
    ::System::Void SyncCurrentInfo(::RPG::Client::PixAir::PixAirGameSession* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_SYNCCURRENTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirGameSession*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_SYNCCURRENTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEqual = ::System::Boolean (*)(void*, ::RPG::Client::PixAir::PixAirBasicInfo*, const ::MethodInfo*);
    struct Hook_IsEqual { static constexpr ::std::uintptr_t rva = 0xEF41790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEqual"; using Fn = Fn_IsEqual; };
    ::System::Boolean IsEqual(::RPG::Client::PixAir::PixAirBasicInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_ISEQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PixAir::PixAirBasicInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_ISEQUAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxHp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHp { static constexpr ::std::uintptr_t rva = 0xEF41A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHp"; using Fn = Fn_get_MaxHp; };
    ::System::Int32 get_MaxHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxHp = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxHp { static constexpr ::std::uintptr_t rva = 0xEF41A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxHp"; using Fn = Fn_set_MaxHp; };
    ::System::Void set_MaxHp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_SET_MAXHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_SET_MAXHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentAmount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentAmount { static constexpr ::std::uintptr_t rva = 0xEF41A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentAmount"; using Fn = Fn_get_CurrentAmount; };
    ::System::UInt32 get_CurrentAmount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_GET_CURRENTAMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_GET_CURRENTAMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentAmount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentAmount { static constexpr ::std::uintptr_t rva = 0xEF41A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentAmount"; using Fn = Fn_set_CurrentAmount; };
    ::System::Void set_CurrentAmount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_SET_CURRENTAMOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_SET_CURRENTAMOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FixAmount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FixAmount { static constexpr ::std::uintptr_t rva = 0xEF41A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FixAmount"; using Fn = Fn_get_FixAmount; };
    ::System::Int32 get_FixAmount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_GET_FIXAMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_GET_FIXAMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FixAmount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_FixAmount { static constexpr ::std::uintptr_t rva = 0xEF41A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FixAmount"; using Fn = Fn_set_FixAmount; };
    ::System::Void set_FixAmount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_SET_FIXAMOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBASICINFO_SET_FIXAMOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirBasicInfo) == 0x20, "PixAirBasicInfo size mismatch");
static_assert(offsetof(PixAirBasicInfo, m_MaxHp_k_u_BackingField) == 0x10, "PixAirBasicInfo.m_MaxHp_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirBasicInfo, m_CurrentAmount_k_u_BackingField) == 0x14, "PixAirBasicInfo.m_CurrentAmount_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirBasicInfo, m_FixAmount_k_u_BackingField) == 0x18, "PixAirBasicInfo.m_FixAmount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
