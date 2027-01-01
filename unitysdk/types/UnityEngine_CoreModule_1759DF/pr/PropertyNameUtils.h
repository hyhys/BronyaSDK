#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/PropertyName.h"

#define UNITYENGINE_PROPERTYNAMEUTILS_PROPERTYNAMEFROMSTRING_OFFSET UNITYSDK_OFFSET(0x215B83F0)
#define UNITYENGINE_PROPERTYNAMEUTILS_PROPERTYNAMEFROMSTRING_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B8560)

namespace UnityEngine {
namespace offsets {
struct PropertyNameUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4247u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PropertyNameFromString = 0x215B83F0u;
    static constexpr ::std::uintptr_t kRva_PropertyNameFromString_Injected = 0x215B8560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropertyNameUtils_TypeDefinitionIndex = 4247u;
#pragma pack(push, 1)
class PropertyNameUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PropertyNameFromString = ::UnityEngine::PropertyName (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PropertyNameFromString { static constexpr ::std::uintptr_t rva = 0x215B83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PropertyNameFromString"; using Fn = Fn_PropertyNameFromString; };
    static ::UnityEngine::PropertyName PropertyNameFromString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROPERTYNAMEUTILS_PROPERTYNAMEFROMSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::PropertyName (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROPERTYNAMEUTILS_PROPERTYNAMEFROMSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PropertyNameFromString_Injected = ::System::Void (*)(::System::String*, ::UnityEngine::PropertyName*, const ::MethodInfo*);
    struct Hook_PropertyNameFromString_Injected { static constexpr ::std::uintptr_t rva = 0x215B8560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PropertyNameFromString_Injected"; using Fn = Fn_PropertyNameFromString_Injected; };
    static ::System::Void PropertyNameFromString_Injected(::System::String* a1, ::UnityEngine::PropertyName* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROPERTYNAMEUTILS_PROPERTYNAMEFROMSTRING_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::UnityEngine::PropertyName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROPERTYNAMEUTILS_PROPERTYNAMEFROMSTRING_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropertyNameUtils) == 0x10, "PropertyNameUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
