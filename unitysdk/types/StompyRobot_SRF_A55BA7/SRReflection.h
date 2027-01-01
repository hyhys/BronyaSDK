#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRF_HELPERS_SRREFLECTION_SETPROPERTYVALUE_OFFSET UNITYSDK_OFFSET(0x20F1C600)
#define SRF_HELPERS_SRREFLECTION_GETPROPERTYVALUE_OFFSET UNITYSDK_OFFSET(0x20F1C4D0)

namespace SRF::Helpers {
namespace offsets {
struct SRReflection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37117u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetPropertyValue = 0x20F1C600u;
    static constexpr ::std::uintptr_t kRva_GetPropertyValue = 0x20F1C4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRReflection_TypeDefinitionIndex = 37117u;
#pragma pack(push, 1)
class SRReflection : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetPropertyValue = ::System::Void (*)(::Il2CppObject*, ::System::Reflection::PropertyInfo*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetPropertyValue { static constexpr ::std::uintptr_t rva = 0x20F1C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPropertyValue"; using Fn = Fn_SetPropertyValue; };
    static ::System::Void SetPropertyValue(::Il2CppObject* a1, ::System::Reflection::PropertyInfo* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_SRREFLECTION_SETPROPERTYVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Reflection::PropertyInfo*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_SRREFLECTION_SETPROPERTYVALUE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPropertyValue = ::Il2CppObject* (*)(::Il2CppObject*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*);
    struct Hook_GetPropertyValue { static constexpr ::std::uintptr_t rva = 0x20F1C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyValue"; using Fn = Fn_GetPropertyValue; };
    static ::Il2CppObject* GetPropertyValue(::Il2CppObject* a1, ::System::Reflection::PropertyInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_HELPERS_SRREFLECTION_GETPROPERTYVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_HELPERS_SRREFLECTION_GETPROPERTYVALUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRReflection) == 0x10, "SRReflection size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::Helpers
