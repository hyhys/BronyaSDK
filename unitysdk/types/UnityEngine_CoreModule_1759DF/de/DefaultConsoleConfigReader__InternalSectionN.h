#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_INTERNALSECTIONNAME_CCTOR_OFFSET UNITYSDK_OFFSET(0x215900E0)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_INTERNALSECTIONNAME_ISBUILDIN_OFFSET UNITYSDK_OFFSET(0x2158D710)

namespace UnityEngine {
namespace offsets {
struct DefaultConsoleConfigReader__InternalSectionName_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4064u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Import = 0x21C0u;
    static constexpr ::std::uint32_t kStatic_ModelNameRegEx = 0x21C8u;
    static constexpr ::std::uint32_t kStatic_IsCloudPlatform = 0x21D0u;
    static constexpr ::std::uint32_t kStatic_AsComponent = 0x21D8u;
    static constexpr ::std::uint32_t kStatic_Condition = 0x21E0u;
    static constexpr ::std::uint32_t kStatic_CVar = 0x21E8u;
    static constexpr ::std::uint32_t kStatic_Platform = 0x21F0u;
    static constexpr ::std::uint32_t kStatic_buildInSectionNames = 0x21F8u;
    static constexpr ::std::uint32_t kStatic_IsEditor = 0x2200u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215900E0u;
    static constexpr ::std::uintptr_t kRva_IsBuildIn = 0x2158D710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultConsoleConfigReader__InternalSectionName_TypeDefinitionIndex = 4064u;
#pragma pack(push, 1)
class DefaultConsoleConfigReader__InternalSectionName : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_Import() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultConsoleConfigReader__InternalSectionName_TypeDefinitionIndex, 0x21C0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ModelNameRegEx() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultConsoleConfigReader__InternalSectionName_TypeDefinitionIndex, 0x21C8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_IsCloudPlatform() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultConsoleConfigReader__InternalSectionName_TypeDefinitionIndex, 0x21D0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_AsComponent() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultConsoleConfigReader__InternalSectionName_TypeDefinitionIndex, 0x21D8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Condition() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultConsoleConfigReader__InternalSectionName_TypeDefinitionIndex, 0x21E0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CVar() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultConsoleConfigReader__InternalSectionName_TypeDefinitionIndex, 0x21E8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Platform() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultConsoleConfigReader__InternalSectionName_TypeDefinitionIndex, 0x21F0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_buildInSectionNames() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultConsoleConfigReader__InternalSectionName_TypeDefinitionIndex, 0x21F8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_IsEditor() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultConsoleConfigReader__InternalSectionName_TypeDefinitionIndex, 0x2200u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215900E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_INTERNALSECTIONNAME_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_INTERNALSECTIONNAME_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsBuildIn = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsBuildIn { static constexpr ::std::uintptr_t rva = 0x2158D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBuildIn"; using Fn = Fn_IsBuildIn; };
    static ::System::Boolean IsBuildIn(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_INTERNALSECTIONNAME_ISBUILDIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_INTERNALSECTIONNAME_ISBUILDIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultConsoleConfigReader__InternalSectionName) == 0x10, "DefaultConsoleConfigReader__InternalSectionName size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
