#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_SYSGENCONFIG_GET_GCOPTIMIZE_OFFSET UNITYSDK_OFFSET(0x16CF24F0)
#define XLUA_SYSGENCONFIG_GET_ADDITIONALPROPERTIES_OFFSET UNITYSDK_OFFSET(0x16CF2970)

namespace XLua {
namespace offsets {
struct SysGenConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52221u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_GCOptimize = 0x16CF24F0u;
    static constexpr ::std::uintptr_t kRva_get_AdditionalProperties = 0x16CF2970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SysGenConfig_TypeDefinitionIndex = 52221u;
#pragma pack(push, 1)
class SysGenConfig : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_GCOptimize = ::Il2CppList<::System::Type*>* (*)(const ::MethodInfo*);
    struct Hook_get_GCOptimize { static constexpr ::std::uintptr_t rva = 0x16CF24F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GCOptimize"; using Fn = Fn_get_GCOptimize; };
    static ::Il2CppList<::System::Type*>* get_GCOptimize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_SYSGENCONFIG_GET_GCOPTIMIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Type*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_SYSGENCONFIG_GET_GCOPTIMIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_AdditionalProperties = ::Il2CppDictionary<::System::Type*, ::Il2CppList<::System::String*>*>* (*)(const ::MethodInfo*);
    struct Hook_get_AdditionalProperties { static constexpr ::std::uintptr_t rva = 0x16CF2970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdditionalProperties"; using Fn = Fn_get_AdditionalProperties; };
    static ::Il2CppDictionary<::System::Type*, ::Il2CppList<::System::String*>*>* get_AdditionalProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_SYSGENCONFIG_GET_ADDITIONALPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Type*, ::Il2CppList<::System::String*>*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_SYSGENCONFIG_GET_ADDITIONALPROPERTIES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SysGenConfig) == 0x10, "SysGenConfig size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
