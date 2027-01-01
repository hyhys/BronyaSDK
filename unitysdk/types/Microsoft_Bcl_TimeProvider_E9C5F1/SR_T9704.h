#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SR_T9704_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB83310)
#define SYSTEM_SR_T9704_GETUSINGRESOURCEKEYSSWITCHVALUE_OFFSET UNITYSDK_OFFSET(0x1DB82EF0)
#define SYSTEM_SR_T9704_USINGRESOURCEKEYS_OFFSET UNITYSDK_OFFSET(0x1DB82F60)
#define SYSTEM_SR_T9704_GETRESOURCESTRING_OFFSET UNITYSDK_OFFSET(0x1DB82FC0)
#define SYSTEM_SR_T9704_GET_RESOURCEMANAGER_OFFSET UNITYSDK_OFFSET(0x1DB831B0)
#define SYSTEM_SR_T9704_GET_INVALIDOPERATION_TIMEPROVIDERINVALIDTIMESTAMPFREQUENCY_OFFSET UNITYSDK_OFFSET(0x1DB832A0)

namespace System {
namespace offsets {
struct SR_T9704_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9704u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_resourceManager = 0x5E0u;
    static constexpr ::std::uint32_t kStatic_s_usingResourceKeys = 0x410u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB83310u;
    static constexpr ::std::uintptr_t kRva_GetUsingResourceKeysSwitchValue = 0x1DB82EF0u;
    static constexpr ::std::uintptr_t kRva_UsingResourceKeys = 0x1DB82F60u;
    static constexpr ::std::uintptr_t kRva_GetResourceString = 0x1DB82FC0u;
    static constexpr ::std::uintptr_t kRva_get_ResourceManager = 0x1DB831B0u;
    static constexpr ::std::uintptr_t kRva_get_InvalidOperation_TimeProviderInvalidTimestampFrequency = 0x1DB832A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SR_T9704_TypeDefinitionIndex = 9704u;
#pragma pack(push, 1)
class SR_T9704 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Resources::ResourceManager** StaticGet_s_resourceManager() noexcept {
        return reinterpret_cast<::System::Resources::ResourceManager**>(::Il2CppClass::GetStaticFieldFromIndex(SR_T9704_TypeDefinitionIndex, 0x5E0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_usingResourceKeys() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(SR_T9704_TypeDefinitionIndex, 0x410u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB83310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T9704_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T9704_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetUsingResourceKeysSwitchValue = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetUsingResourceKeysSwitchValue { static constexpr ::std::uintptr_t rva = 0x1DB82EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUsingResourceKeysSwitchValue"; using Fn = Fn_GetUsingResourceKeysSwitchValue; };
    static ::System::Boolean GetUsingResourceKeysSwitchValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T9704_GETUSINGRESOURCEKEYSSWITCHVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T9704_GETUSINGRESOURCEKEYSSWITCHVALUE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UsingResourceKeys = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_UsingResourceKeys { static constexpr ::std::uintptr_t rva = 0x1DB82F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UsingResourceKeys"; using Fn = Fn_UsingResourceKeys; };
    static ::System::Boolean UsingResourceKeys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T9704_USINGRESOURCEKEYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T9704_USINGRESOURCEKEYS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetResourceString = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetResourceString { static constexpr ::std::uintptr_t rva = 0x1DB82FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResourceString"; using Fn = Fn_GetResourceString; };
    static ::System::String* GetResourceString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T9704_GETRESOURCESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T9704_GETRESOURCESTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ResourceManager = ::System::Resources::ResourceManager* (*)(const ::MethodInfo*);
    struct Hook_get_ResourceManager { static constexpr ::std::uintptr_t rva = 0x1DB831B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResourceManager"; using Fn = Fn_get_ResourceManager; };
    static ::System::Resources::ResourceManager* get_ResourceManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T9704_GET_RESOURCEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Resources::ResourceManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T9704_GET_RESOURCEMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_InvalidOperation_TimeProviderInvalidTimestampFrequency = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_InvalidOperation_TimeProviderInvalidTimestampFrequency { static constexpr ::std::uintptr_t rva = 0x1DB832A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InvalidOperation_TimeProviderInvalidTimestampFrequency"; using Fn = Fn_get_InvalidOperation_TimeProviderInvalidTimestampFrequency; };
    static ::System::String* get_InvalidOperation_TimeProviderInvalidTimestampFrequency(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T9704_GET_INVALIDOPERATION_TIMEPROVIDERINVALIDTIMESTAMPFREQUENCY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T9704_GET_INVALIDOPERATION_TIMEPROVIDERINVALIDTIMESTAMPFREQUENCY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SR_T9704) == 0x10, "SR_T9704 size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
