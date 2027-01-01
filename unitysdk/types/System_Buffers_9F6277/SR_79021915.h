#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SR_CCTOR_OFFSET UNITYSDK_OFFSET(0x20F320D0)
#define SYSTEM_SR_USINGRESOURCEKEYS_OFFSET UNITYSDK_OFFSET(0x20F31D80)
#define SYSTEM_SR_GETRESOURCESTRING_OFFSET UNITYSDK_OFFSET(0x20F31DC0)
#define SYSTEM_SR_GET_RESOURCEMANAGER_OFFSET UNITYSDK_OFFSET(0x20F31F70)
#define SYSTEM_SR_GET_ARGUMENTEXCEPTION_BUFFERNOTFROMPOOL_OFFSET UNITYSDK_OFFSET(0x20F32060)

namespace System {
namespace offsets {
struct SR_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3747u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_resourceManager = 0x70u;
    static constexpr ::std::uint32_t kStatic_s_usingResourceKeys = 0x10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20F320D0u;
    static constexpr ::std::uintptr_t kRva_UsingResourceKeys = 0x20F31D80u;
    static constexpr ::std::uintptr_t kRva_GetResourceString = 0x20F31DC0u;
    static constexpr ::std::uintptr_t kRva_get_ResourceManager = 0x20F31F70u;
    static constexpr ::std::uintptr_t kRva_get_ArgumentException_BufferNotFromPool = 0x20F32060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SR_TypeDefinitionIndex = 3747u;
#pragma pack(push, 1)
class SR : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Resources::ResourceManager** StaticGet_s_resourceManager() noexcept {
        return reinterpret_cast<::System::Resources::ResourceManager**>(::Il2CppClass::GetStaticFieldFromIndex(SR_TypeDefinitionIndex, 0x70u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_usingResourceKeys() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(SR_TypeDefinitionIndex, 0x10u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20F320D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UsingResourceKeys = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_UsingResourceKeys { static constexpr ::std::uintptr_t rva = 0x20F31D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UsingResourceKeys"; using Fn = Fn_UsingResourceKeys; };
    static ::System::Boolean UsingResourceKeys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_USINGRESOURCEKEYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_USINGRESOURCEKEYS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetResourceString = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetResourceString { static constexpr ::std::uintptr_t rva = 0x20F31DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResourceString"; using Fn = Fn_GetResourceString; };
    static ::System::String* GetResourceString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_GETRESOURCESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_GETRESOURCESTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ResourceManager = ::System::Resources::ResourceManager* (*)(const ::MethodInfo*);
    struct Hook_get_ResourceManager { static constexpr ::std::uintptr_t rva = 0x20F31F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResourceManager"; using Fn = Fn_get_ResourceManager; };
    static ::System::Resources::ResourceManager* get_ResourceManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_GET_RESOURCEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Resources::ResourceManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_GET_RESOURCEMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ArgumentException_BufferNotFromPool = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_ArgumentException_BufferNotFromPool { static constexpr ::std::uintptr_t rva = 0x20F32060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArgumentException_BufferNotFromPool"; using Fn = Fn_get_ArgumentException_BufferNotFromPool; };
    static ::System::String* get_ArgumentException_BufferNotFromPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_GET_ARGUMENTEXCEPTION_BUFFERNOTFROMPOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_GET_ARGUMENTEXCEPTION_BUFFERNOTFROMPOOL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SR) == 0x10, "SR size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
