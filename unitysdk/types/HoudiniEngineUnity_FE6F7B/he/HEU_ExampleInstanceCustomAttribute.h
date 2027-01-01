#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define HEU_EXAMPLEINSTANCECUSTOMATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8626D0)
#define HEU_EXAMPLEINSTANCECUSTOMATTRIBUTE_INSTANCERCALLBACK_OFFSET UNITYSDK_OFFSET(0x1D861F00)
#define HEU_EXAMPLEINSTANCECUSTOMATTRIBUTE_LOGATTR_OFFSET UNITYSDK_OFFSET(0x1D862520)

namespace offsets {
struct HEU_ExampleInstanceCustomAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41982u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8626D0u;
    static constexpr ::std::uintptr_t kRva_InstancerCallback = 0x1D861F00u;
    static constexpr ::std::uintptr_t kRva_LogAttr = 0x1D862520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_ExampleInstanceCustomAttribute_TypeDefinitionIndex = 41982u;
#pragma pack(push, 1)
class HEU_ExampleInstanceCustomAttribute : public ::UnityEngine::MonoBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8626D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEU_EXAMPLEINSTANCECUSTOMATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEU_EXAMPLEINSTANCECUSTOMATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InstancerCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InstancerCallback { static constexpr ::std::uintptr_t rva = 0x1D861F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InstancerCallback"; using Fn = Fn_InstancerCallback; };
    ::System::Void InstancerCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEU_EXAMPLEINSTANCECUSTOMATTRIBUTE_INSTANCERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEU_EXAMPLEINSTANCECUSTOMATTRIBUTE_INSTANCERCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LogAttr = ::System::Void (*)(::HoudiniEngineUnity::HEU_OutputAttribute*, const ::MethodInfo*);
    struct Hook_LogAttr { static constexpr ::std::uintptr_t rva = 0x1D862520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogAttr"; using Fn = Fn_LogAttr; };
    static ::System::Void LogAttr(::HoudiniEngineUnity::HEU_OutputAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEU_EXAMPLEINSTANCECUSTOMATTRIBUTE_LOGATTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_OutputAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEU_EXAMPLEINSTANCECUSTOMATTRIBUTE_LOGATTR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_ExampleInstanceCustomAttribute) == 0x18, "HEU_ExampleInstanceCustomAttribute size mismatch");
UNITYSDK_DIAG_POP
