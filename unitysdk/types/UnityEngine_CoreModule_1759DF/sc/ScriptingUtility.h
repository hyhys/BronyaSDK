#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_SCRIPTINGUTILITY_ISMANAGEDCODEWORKING_OFFSET UNITYSDK_OFFSET(0x215D2D90)

namespace UnityEngine {
namespace offsets {
struct ScriptingUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4340u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsManagedCodeWorking = 0x215D2D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScriptingUtility_TypeDefinitionIndex = 4340u;
#pragma pack(push, 1)
class ScriptingUtility : public ::Il2CppObject {
public:
    using TestClass = ::UnityEngine::ScriptingUtility__TestClass;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsManagedCodeWorking = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsManagedCodeWorking { static constexpr ::std::uintptr_t rva = 0x215D2D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsManagedCodeWorking"; using Fn = Fn_IsManagedCodeWorking; };
    static ::System::Boolean IsManagedCodeWorking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCRIPTINGUTILITY_ISMANAGEDCODEWORKING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCRIPTINGUTILITY_ISMANAGEDCODEWORKING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScriptingUtility) == 0x10, "ScriptingUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
