#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEE90320)
#define RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_GET_QUANTITY_OFFSET UNITYSDK_OFFSET(0xEE90190)
#define RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_SET_QUANTITY_OFFSET UNITYSDK_OFFSET(0xEE901A0)
#define RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_GET_CHARGINGRATIO_OFFSET UNITYSDK_OFFSET(0xEE901B0)
#define RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_SET_CHARGINGRATIO_OFFSET UNITYSDK_OFFSET(0xEE901C0)
#define RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_GET_COUNTDOWNRATIO_OFFSET UNITYSDK_OFFSET(0xEE901D0)
#define RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_SET_COUNTDOWNRATIO_OFFSET UNITYSDK_OFFSET(0xEE901E0)
#define RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_GET_ISUSABLE_OFFSET UNITYSDK_OFFSET(0xEE901F0)
#define RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_SET_ISUSABLE_OFFSET UNITYSDK_OFFSET(0xEE90200)
#define RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_CHECKSKILLUSABLE_OFFSET UNITYSDK_OFFSET(0xEE90210)
#define RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_UPDATE_OFFSET UNITYSDK_OFFSET(0xEE90280)

namespace RPG::Client {
namespace offsets {
struct ParkourGameFunctionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64428u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CountDownRatio_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsUsable_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_Quantity_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ChargingRatio_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE90320u;
    static constexpr ::std::uintptr_t kRva_get_Quantity = 0xEE90190u;
    static constexpr ::std::uintptr_t kRva_set_Quantity = 0xEE901A0u;
    static constexpr ::std::uintptr_t kRva_get_ChargingRatio = 0xEE901B0u;
    static constexpr ::std::uintptr_t kRva_set_ChargingRatio = 0xEE901C0u;
    static constexpr ::std::uintptr_t kRva_get_CountDownRatio = 0xEE901D0u;
    static constexpr ::std::uintptr_t kRva_set_CountDownRatio = 0xEE901E0u;
    static constexpr ::std::uintptr_t kRva_get_IsUsable = 0xEE901F0u;
    static constexpr ::std::uintptr_t kRva_set_IsUsable = 0xEE90200u;
    static constexpr ::std::uintptr_t kRva_CheckSkillUsable = 0xEE90210u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEE90280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourGameFunctionInfo_TypeDefinitionIndex = 64428u;
#pragma pack(push, 1)
class ParkourGameFunctionInfo : public ::Il2CppObject {
public:
    ::System::Single m_CountDownRatio_k_u_BackingField; // 0x10
    ::System::Boolean m_IsUsable_k_u_BackingField; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Single m_Quantity_k_u_BackingField; // 0x18
    ::System::Single m_ChargingRatio_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE90320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Quantity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Quantity { static constexpr ::std::uintptr_t rva = 0xEE90190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Quantity"; using Fn = Fn_get_Quantity; };
    ::System::Single get_Quantity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_GET_QUANTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_GET_QUANTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Quantity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Quantity { static constexpr ::std::uintptr_t rva = 0xEE901A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Quantity"; using Fn = Fn_set_Quantity; };
    ::System::Void set_Quantity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_SET_QUANTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_SET_QUANTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChargingRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChargingRatio { static constexpr ::std::uintptr_t rva = 0xEE901B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChargingRatio"; using Fn = Fn_get_ChargingRatio; };
    ::System::Single get_ChargingRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_GET_CHARGINGRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_GET_CHARGINGRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChargingRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ChargingRatio { static constexpr ::std::uintptr_t rva = 0xEE901C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChargingRatio"; using Fn = Fn_set_ChargingRatio; };
    ::System::Void set_ChargingRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_SET_CHARGINGRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_SET_CHARGINGRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CountDownRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountDownRatio { static constexpr ::std::uintptr_t rva = 0xEE901D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CountDownRatio"; using Fn = Fn_get_CountDownRatio; };
    ::System::Single get_CountDownRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_GET_COUNTDOWNRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_GET_COUNTDOWNRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CountDownRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CountDownRatio { static constexpr ::std::uintptr_t rva = 0xEE901E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CountDownRatio"; using Fn = Fn_set_CountDownRatio; };
    ::System::Void set_CountDownRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_SET_COUNTDOWNRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_SET_COUNTDOWNRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUsable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUsable { static constexpr ::std::uintptr_t rva = 0xEE901F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUsable"; using Fn = Fn_get_IsUsable; };
    ::System::Boolean get_IsUsable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_GET_ISUSABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_GET_ISUSABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUsable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUsable { static constexpr ::std::uintptr_t rva = 0xEE90200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUsable"; using Fn = Fn_set_IsUsable; };
    ::System::Void set_IsUsable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_SET_ISUSABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_SET_ISUSABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckSkillUsable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckSkillUsable { static constexpr ::std::uintptr_t rva = 0xEE90210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckSkillUsable"; using Fn = Fn_CheckSkillUsable; };
    ::System::Boolean CheckSkillUsable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_CHECKSKILLUSABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_CHECKSKILLUSABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEE90280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMEFUNCTIONINFO_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourGameFunctionInfo) == 0x20, "ParkourGameFunctionInfo size mismatch");
static_assert(offsetof(ParkourGameFunctionInfo, m_CountDownRatio_k_u_BackingField) == 0x10, "ParkourGameFunctionInfo.m_CountDownRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGameFunctionInfo, m_IsUsable_k_u_BackingField) == 0x14, "ParkourGameFunctionInfo.m_IsUsable_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGameFunctionInfo, m_Quantity_k_u_BackingField) == 0x18, "ParkourGameFunctionInfo.m_Quantity_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGameFunctionInfo, m_ChargingRatio_k_u_BackingField) == 0x1C, "ParkourGameFunctionInfo.m_ChargingRatio_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
