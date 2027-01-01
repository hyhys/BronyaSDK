#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD879670)
#define RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_SETMODIFER_OFFSET UNITYSDK_OFFSET(0xD87C8F0)
#define RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_GETFINALVALUE_OFFSET UNITYSDK_OFFSET(0xD87A2D0)
#define RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_GETBASEVALUE_OFFSET UNITYSDK_OFFSET(0xD87AE80)
#define RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_GETAETHERMONSTERAVATARBASEVALUE_OFFSET UNITYSDK_OFFSET(0xD87D930)
#define RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_GETPROPERTYADDVALUE_OFFSET UNITYSDK_OFFSET(0xD87B4A0)
#define RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_FORMATDISPLAYDATABYTYPE_OFFSET UNITYSDK_OFFSET(0xD87AC50)
#define RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_GETPROPERTYEXCELBASEDATA_OFFSET UNITYSDK_OFFSET(0xD87D9C0)
#define RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_GET_AETHERMONSTERAVATARDATA_OFFSET UNITYSDK_OFFSET(0xD87DBD0)
#define RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_SET_AETHERMONSTERAVATARDATA_OFFSET UNITYSDK_OFFSET(0xD87DBE0)

namespace RPG::Client {
namespace offsets {
struct AetherMonsterAvatarPropertyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64817u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_AetherMonsterAvatarData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PropertyModifiers = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD879670u;
    static constexpr ::std::uintptr_t kRva_SetModifer = 0xD87C8F0u;
    static constexpr ::std::uintptr_t kRva_GetFinalValue = 0xD87A2D0u;
    static constexpr ::std::uintptr_t kRva_GetBaseValue = 0xD87AE80u;
    static constexpr ::std::uintptr_t kRva_GetAetherMonsterAvatarBaseValue = 0xD87D930u;
    static constexpr ::std::uintptr_t kRva_GetPropertyAddValue = 0xD87B4A0u;
    static constexpr ::std::uintptr_t kRva_FormatDisplayDataByType = 0xD87AC50u;
    static constexpr ::std::uintptr_t kRva_m_GetPropertyExcelBaseData = 0xD87D9C0u;
    static constexpr ::std::uintptr_t kRva_get_u_AetherMonsterAvatarData = 0xD87DBD0u;
    static constexpr ::std::uintptr_t kRva_set_u_AetherMonsterAvatarData = 0xD87DBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherMonsterAvatarPropertyData_TypeDefinitionIndex = 64817u;
#pragma pack(push, 1)
class AetherMonsterAvatarPropertyData : public ::Il2CppObject {
public:
    ::RPG::Client::AetherMonsterAvatarData* u_u_AetherMonsterAvatarData_k_u_BackingField; // 0x10
    ::Il2CppObject* m_PropertyModifiers; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AetherMonsterAvatarData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD879670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AetherMonsterAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AetherMonsterAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetModifer = ::System::Void (*)(void*, ::RPG::Client::MonsterAvatarPropertySource, ::KLBOFEDGNLL*, const ::MethodInfo*);
    struct Hook_SetModifer { static constexpr ::std::uintptr_t rva = 0xD87C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetModifer"; using Fn = Fn_SetModifer; };
    ::System::Void SetModifer(::RPG::Client::MonsterAvatarPropertySource a1, ::KLBOFEDGNLL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_SETMODIFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonsterAvatarPropertySource, ::KLBOFEDGNLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_SETMODIFER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFinalValue = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFinalValue { static constexpr ::std::uintptr_t rva = 0xD87A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinalValue"; using Fn = Fn_GetFinalValue; };
    ::RPG::GameCore::FixPoint GetFinalValue(::RPG::GameCore::AvatarPropertyType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_GETFINALVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_GETFINALVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetBaseValue = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBaseValue { static constexpr ::std::uintptr_t rva = 0xD87AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBaseValue"; using Fn = Fn_GetBaseValue; };
    ::RPG::GameCore::FixPoint GetBaseValue(::RPG::GameCore::AvatarPropertyType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_GETBASEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_GETBASEVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAetherMonsterAvatarBaseValue = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAetherMonsterAvatarBaseValue { static constexpr ::std::uintptr_t rva = 0xD87D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAetherMonsterAvatarBaseValue"; using Fn = Fn_GetAetherMonsterAvatarBaseValue; };
    ::RPG::GameCore::FixPoint GetAetherMonsterAvatarBaseValue(::RPG::GameCore::AvatarPropertyType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_GETAETHERMONSTERAVATARBASEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_GETAETHERMONSTERAVATARBASEVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPropertyAddValue = ::System::Int32 (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPropertyAddValue { static constexpr ::std::uintptr_t rva = 0xD87B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyAddValue"; using Fn = Fn_GetPropertyAddValue; };
    ::System::Int32 GetPropertyAddValue(::RPG::GameCore::AvatarPropertyType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_GETPROPERTYADDVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_GETPROPERTYADDVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FormatDisplayDataByType = ::System::String* (*)(::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_FormatDisplayDataByType { static constexpr ::std::uintptr_t rva = 0xD87AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatDisplayDataByType"; using Fn = Fn_FormatDisplayDataByType; };
    static ::System::String* FormatDisplayDataByType(::RPG::GameCore::AvatarPropertyType a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_FORMATDISPLAYDATABYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_FORMATDISPLAYDATABYTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetPropertyExcelBaseData = ::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::UInt32, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_m_GetPropertyExcelBaseData { static constexpr ::std::uintptr_t rva = 0xD87D9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPropertyExcelBaseData"; using Fn = Fn_m_GetPropertyExcelBaseData; };
    ::System::Void m_GetPropertyExcelBaseData(::RPG::GameCore::AvatarPropertyType a1, ::System::UInt32 a2, ::RPG::GameCore::FixPoint* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_GETPROPERTYEXCELBASEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::UInt32, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_GETPROPERTYEXCELBASEDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_u_AetherMonsterAvatarData = ::RPG::Client::AetherMonsterAvatarData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_AetherMonsterAvatarData { static constexpr ::std::uintptr_t rva = 0xD87DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__AetherMonsterAvatarData"; using Fn = Fn_get_u_AetherMonsterAvatarData; };
    ::RPG::Client::AetherMonsterAvatarData* get_u_AetherMonsterAvatarData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_GET_AETHERMONSTERAVATARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherMonsterAvatarData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_GET_AETHERMONSTERAVATARDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_AetherMonsterAvatarData = ::System::Void (*)(void*, ::RPG::Client::AetherMonsterAvatarData*, const ::MethodInfo*);
    struct Hook_set_u_AetherMonsterAvatarData { static constexpr ::std::uintptr_t rva = 0xD87DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__AetherMonsterAvatarData"; using Fn = Fn_set_u_AetherMonsterAvatarData; };
    ::System::Void set_u_AetherMonsterAvatarData(::RPG::Client::AetherMonsterAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_SET_AETHERMONSTERAVATARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AetherMonsterAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARPROPERTYDATA_SET_AETHERMONSTERAVATARDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherMonsterAvatarPropertyData) == 0x20, "AetherMonsterAvatarPropertyData size mismatch");
static_assert(offsetof(AetherMonsterAvatarPropertyData, u_u_AetherMonsterAvatarData_k_u_BackingField) == 0x10, "AetherMonsterAvatarPropertyData.u_u_AetherMonsterAvatarData_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherMonsterAvatarPropertyData, m_PropertyModifiers) == 0x18, "AetherMonsterAvatarPropertyData.m_PropertyModifiers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
