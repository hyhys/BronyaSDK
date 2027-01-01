#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLECOLLEGEAIMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA18570)
#define RPG_CLIENT_BATTLECOLLEGEAIMDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDA184B0)
#define RPG_CLIENT_BATTLECOLLEGEAIMDATA_UPDATEVALUE_OFFSET UNITYSDK_OFFSET(0xDA18580)
#define RPG_CLIENT_BATTLECOLLEGEAIMDATA_ISFINISH_OFFSET UNITYSDK_OFFSET(0xDA185E0)
#define RPG_CLIENT_BATTLECOLLEGEAIMDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDA18630)
#define RPG_CLIENT_BATTLECOLLEGEAIMDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xDA18640)
#define RPG_CLIENT_BATTLECOLLEGEAIMDATA_GET_AIMID_OFFSET UNITYSDK_OFFSET(0xDA18650)
#define RPG_CLIENT_BATTLECOLLEGEAIMDATA_SET_AIMID_OFFSET UNITYSDK_OFFSET(0xDA18660)
#define RPG_CLIENT_BATTLECOLLEGEAIMDATA_GET_CURRENTVALUE_OFFSET UNITYSDK_OFFSET(0xDA18670)
#define RPG_CLIENT_BATTLECOLLEGEAIMDATA_SET_CURRENTVALUE_OFFSET UNITYSDK_OFFSET(0xDA18680)
#define RPG_CLIENT_BATTLECOLLEGEAIMDATA_GET_TOTALVALUE_OFFSET UNITYSDK_OFFSET(0xDA18690)
#define RPG_CLIENT_BATTLECOLLEGEAIMDATA_SET_TOTALVALUE_OFFSET UNITYSDK_OFFSET(0xDA186A0)

namespace RPG::Client {
namespace offsets {
struct BattleCollegeAimData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65489u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AimID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TotalValue_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_CurrentValue_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA18570u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA184B0u;
    static constexpr ::std::uintptr_t kRva_UpdateValue = 0xDA18580u;
    static constexpr ::std::uintptr_t kRva_IsFinish = 0xDA185E0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xDA18630u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xDA18640u;
    static constexpr ::std::uintptr_t kRva_get_AimID = 0xDA18650u;
    static constexpr ::std::uintptr_t kRva_set_AimID = 0xDA18660u;
    static constexpr ::std::uintptr_t kRva_get_CurrentValue = 0xDA18670u;
    static constexpr ::std::uintptr_t kRva_set_CurrentValue = 0xDA18680u;
    static constexpr ::std::uintptr_t kRva_get_TotalValue = 0xDA18690u;
    static constexpr ::std::uintptr_t kRva_set_TotalValue = 0xDA186A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleCollegeAimData_TypeDefinitionIndex = 65489u;
#pragma pack(push, 1)
class BattleCollegeAimData : public ::Il2CppObject {
public:
    ::RPG::GameCore::BattleCollegeAimConfigRow* m_Row_k_u_BackingField; // 0x10
    ::System::UInt32 m_AimID_k_u_BackingField; // 0x18
    ::System::UInt32 m_TotalValue_k_u_BackingField; // 0x1C
    ::System::UInt32 m_CurrentValue_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA18570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEAIMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEAIMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BattleCollegeAimData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA184B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BattleCollegeAimData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEAIMDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleCollegeAimData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEAIMDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateValue = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateValue { static constexpr ::std::uintptr_t rva = 0xDA18580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateValue"; using Fn = Fn_UpdateValue; };
    ::System::Void UpdateValue(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEAIMDATA_UPDATEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEAIMDATA_UPDATEVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinish { static constexpr ::std::uintptr_t rva = 0xDA185E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinish"; using Fn = Fn_IsFinish; };
    ::System::Boolean IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEAIMDATA_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEAIMDATA_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::BattleCollegeAimConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xDA18630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::BattleCollegeAimConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEAIMDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleCollegeAimConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEAIMDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::BattleCollegeAimConfigRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xDA18640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::BattleCollegeAimConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEAIMDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleCollegeAimConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEAIMDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AimID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AimID { static constexpr ::std::uintptr_t rva = 0xDA18650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AimID"; using Fn = Fn_get_AimID; };
    ::System::UInt32 get_AimID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEAIMDATA_GET_AIMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEAIMDATA_GET_AIMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AimID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AimID { static constexpr ::std::uintptr_t rva = 0xDA18660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AimID"; using Fn = Fn_set_AimID; };
    ::System::Void set_AimID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEAIMDATA_SET_AIMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEAIMDATA_SET_AIMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentValue { static constexpr ::std::uintptr_t rva = 0xDA18670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentValue"; using Fn = Fn_get_CurrentValue; };
    ::System::UInt32 get_CurrentValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEAIMDATA_GET_CURRENTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEAIMDATA_GET_CURRENTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentValue { static constexpr ::std::uintptr_t rva = 0xDA18680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentValue"; using Fn = Fn_set_CurrentValue; };
    ::System::Void set_CurrentValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEAIMDATA_SET_CURRENTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEAIMDATA_SET_CURRENTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalValue { static constexpr ::std::uintptr_t rva = 0xDA18690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalValue"; using Fn = Fn_get_TotalValue; };
    ::System::UInt32 get_TotalValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEAIMDATA_GET_TOTALVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEAIMDATA_GET_TOTALVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalValue { static constexpr ::std::uintptr_t rva = 0xDA186A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalValue"; using Fn = Fn_set_TotalValue; };
    ::System::Void set_TotalValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEAIMDATA_SET_TOTALVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEAIMDATA_SET_TOTALVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleCollegeAimData) == 0x28, "BattleCollegeAimData size mismatch");
static_assert(offsetof(BattleCollegeAimData, m_Row_k_u_BackingField) == 0x10, "BattleCollegeAimData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleCollegeAimData, m_AimID_k_u_BackingField) == 0x18, "BattleCollegeAimData.m_AimID_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleCollegeAimData, m_TotalValue_k_u_BackingField) == 0x1C, "BattleCollegeAimData.m_TotalValue_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleCollegeAimData, m_CurrentValue_k_u_BackingField) == 0x20, "BattleCollegeAimData.m_CurrentValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
