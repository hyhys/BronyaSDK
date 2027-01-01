#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ph/PhotoGraphSettingItemType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PHOTOGRAPHSETTINGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF0E080)
#define RPG_CLIENT_PHOTOGRAPHSETTINGDATA_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xEF0F040)
#define RPG_CLIENT_PHOTOGRAPHSETTINGDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEF0F050)
#define RPG_CLIENT_PHOTOGRAPHSETTINGDATA_GET_OPTIONTYPE_OFFSET UNITYSDK_OFFSET(0xEF0F0C0)

namespace RPG::Client {
namespace offsets {
struct PhotoGraphSettingData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69589u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_IsEnable = 0x18u;
    static constexpr ::std::size_t kField_SettingType = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF0E080u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xEF0F040u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEF0F050u;
    static constexpr ::std::uintptr_t kRva_get_OptionType = 0xEF0F0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphSettingData_TypeDefinitionIndex = 69589u;
#pragma pack(push, 1)
class PhotoGraphSettingData : public ::Il2CppObject {
public:
    ::RPG::GameCore::PhotoGraphSettingDataConfig* m_Config_k_u_BackingField; // 0x10
    ::System::Boolean IsEnable; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::PhotoGraphSettingItemType SettingType; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PhotoGraphSettingDataConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF0E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PhotoGraphSettingDataConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSETTINGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PhotoGraphSettingDataConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSETTINGDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::PhotoGraphSettingDataConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xEF0F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::PhotoGraphSettingDataConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSETTINGDATA_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PhotoGraphSettingDataConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSETTINGDATA_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEF0F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSETTINGDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSETTINGDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OptionType = ::RPG::GameCore::PhotoGraphSettingOptionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionType { static constexpr ::std::uintptr_t rva = 0xEF0F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionType"; using Fn = Fn_get_OptionType; };
    ::RPG::GameCore::PhotoGraphSettingOptionType get_OptionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSETTINGDATA_GET_OPTIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PhotoGraphSettingOptionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSETTINGDATA_GET_OPTIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphSettingData) == 0x20, "PhotoGraphSettingData size mismatch");
static_assert(offsetof(PhotoGraphSettingData, m_Config_k_u_BackingField) == 0x10, "PhotoGraphSettingData.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(PhotoGraphSettingData, IsEnable) == 0x18, "PhotoGraphSettingData.IsEnable offset mismatch");
static_assert(offsetof(PhotoGraphSettingData, SettingType) == 0x1C, "PhotoGraphSettingData.SettingType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
