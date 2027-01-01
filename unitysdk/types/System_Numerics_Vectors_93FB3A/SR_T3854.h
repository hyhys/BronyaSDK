#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SR_T3854_CCTOR_OFFSET UNITYSDK_OFFSET(0x21014200)
#define SYSTEM_SR_T3854_USINGRESOURCEKEYS_OFFSET UNITYSDK_OFFSET(0x21013C00)
#define SYSTEM_SR_T3854_GETRESOURCESTRING_OFFSET UNITYSDK_OFFSET(0x21013C60)
#define SYSTEM_SR_T3854_FORMAT_OFFSET UNITYSDK_OFFSET(0x21013F40)
#define SYSTEM_SR_T3854_GET_RESOURCEMANAGER_OFFSET UNITYSDK_OFFSET(0x21013E50)
#define SYSTEM_SR_T3854_GET_ARG_ARGUMENTOUTOFRANGEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x21014120)
#define SYSTEM_SR_T3854_GET_ARG_TYPENOTSUPPORTED_OFFSET UNITYSDK_OFFSET(0x21014190)

namespace System {
namespace offsets {
struct SR_T3854_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3854u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_resourceManager = 0x100u;
    static constexpr ::std::uint32_t kStatic_s_usingResourceKeys = 0xF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21014200u;
    static constexpr ::std::uintptr_t kRva_UsingResourceKeys = 0x21013C00u;
    static constexpr ::std::uintptr_t kRva_GetResourceString = 0x21013C60u;
    static constexpr ::std::uintptr_t kRva_Format = 0x21013F40u;
    static constexpr ::std::uintptr_t kRva_get_ResourceManager = 0x21013E50u;
    static constexpr ::std::uintptr_t kRva_get_Arg_ArgumentOutOfRangeException = 0x21014120u;
    static constexpr ::std::uintptr_t kRva_get_Arg_TypeNotSupported = 0x21014190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SR_T3854_TypeDefinitionIndex = 3854u;
#pragma pack(push, 1)
class SR_T3854 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Resources::ResourceManager** StaticGet_s_resourceManager() noexcept {
        return reinterpret_cast<::System::Resources::ResourceManager**>(::Il2CppClass::GetStaticFieldFromIndex(SR_T3854_TypeDefinitionIndex, 0x100u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_usingResourceKeys() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(SR_T3854_TypeDefinitionIndex, 0xF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21014200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T3854_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T3854_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UsingResourceKeys = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_UsingResourceKeys { static constexpr ::std::uintptr_t rva = 0x21013C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UsingResourceKeys"; using Fn = Fn_UsingResourceKeys; };
    static ::System::Boolean UsingResourceKeys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T3854_USINGRESOURCEKEYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T3854_USINGRESOURCEKEYS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetResourceString = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetResourceString { static constexpr ::std::uintptr_t rva = 0x21013C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResourceString"; using Fn = Fn_GetResourceString; };
    static ::System::String* GetResourceString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T3854_GETRESOURCESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T3854_GETRESOURCESTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Format = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Format { static constexpr ::std::uintptr_t rva = 0x21013F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format; };
    static ::System::String* Format(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T3854_FORMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T3854_FORMAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_ResourceManager = ::System::Resources::ResourceManager* (*)(const ::MethodInfo*);
    struct Hook_get_ResourceManager { static constexpr ::std::uintptr_t rva = 0x21013E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResourceManager"; using Fn = Fn_get_ResourceManager; };
    static ::System::Resources::ResourceManager* get_ResourceManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T3854_GET_RESOURCEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Resources::ResourceManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T3854_GET_RESOURCEMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Arg_ArgumentOutOfRangeException = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_Arg_ArgumentOutOfRangeException { static constexpr ::std::uintptr_t rva = 0x21014120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Arg_ArgumentOutOfRangeException"; using Fn = Fn_get_Arg_ArgumentOutOfRangeException; };
    static ::System::String* get_Arg_ArgumentOutOfRangeException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T3854_GET_ARG_ARGUMENTOUTOFRANGEEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T3854_GET_ARG_ARGUMENTOUTOFRANGEEXCEPTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Arg_TypeNotSupported = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_Arg_TypeNotSupported { static constexpr ::std::uintptr_t rva = 0x21014190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Arg_TypeNotSupported"; using Fn = Fn_get_Arg_TypeNotSupported; };
    static ::System::String* get_Arg_TypeNotSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SR_T3854_GET_ARG_TYPENOTSUPPORTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SR_T3854_GET_ARG_TYPENOTSUPPORTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SR_T3854) == 0x10, "SR_T3854 size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
