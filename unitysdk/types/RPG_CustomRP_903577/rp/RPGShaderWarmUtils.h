#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGSHADERWARMUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC8ED90)
#define RPGSHADERWARMUTILS_ISENABLESHADERMEMTESTCONFIG_OFFSET UNITYSDK_OFFSET(0x1EC8EAF0)
#define RPGSHADERWARMUTILS_SWITCHSHADERMEMTESTFILE_OFFSET UNITYSDK_OFFSET(0x1EC8EBE0)

namespace offsets {
struct RPGShaderWarmUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39069u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_swCapsFilePath = 0x8000u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC8ED90u;
    static constexpr ::std::uintptr_t kRva_IsEnableShaderMemTestConfig = 0x1EC8EAF0u;
    static constexpr ::std::uintptr_t kRva_SwitchShaderMemTestFile = 0x1EC8EBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGShaderWarmUtils_TypeDefinitionIndex = 39069u;
#pragma pack(push, 1)
class RPGShaderWarmUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_swCapsFilePath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RPGShaderWarmUtils_TypeDefinitionIndex, 0x8000u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC8ED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGSHADERWARMUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGSHADERWARMUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsEnableShaderMemTestConfig = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsEnableShaderMemTestConfig { static constexpr ::std::uintptr_t rva = 0x1EC8EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnableShaderMemTestConfig"; using Fn = Fn_IsEnableShaderMemTestConfig; };
    static ::System::Boolean IsEnableShaderMemTestConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGSHADERWARMUTILS_ISENABLESHADERMEMTESTCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGSHADERWARMUTILS_ISENABLESHADERMEMTESTCONFIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SwitchShaderMemTestFile = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SwitchShaderMemTestFile { static constexpr ::std::uintptr_t rva = 0x1EC8EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchShaderMemTestFile"; using Fn = Fn_SwitchShaderMemTestFile; };
    static ::System::Void SwitchShaderMemTestFile(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGSHADERWARMUTILS_SWITCHSHADERMEMTESTFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGSHADERWARMUTILS_SWITCHSHADERMEMTESTFILE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGShaderWarmUtils) == 0x10, "RPGShaderWarmUtils size mismatch");
UNITYSDK_DIAG_POP
