#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define IRICLUSTERBUILDER_IRIMATERIALPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xBF352E0)

namespace IRIClusterBuilder {
namespace offsets {
struct IRIMaterialParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49623u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Materials = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF352E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRIMaterialParams_TypeDefinitionIndex = 49623u;
#pragma pack(push, 1)
class IRIMaterialParams : public ::UnityEngine::ScriptableObject {
public:
    using MaterialData = ::IRIClusterBuilder::IRIMaterialParams__MaterialData;
    ::Il2CppList<::IRIClusterBuilder::IRIMaterialParams__MaterialData*>* Materials; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF352E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRIMATERIALPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRIMATERIALPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRIMaterialParams) == 0x20, "IRIMaterialParams size mismatch");
static_assert(offsetof(IRIMaterialParams, Materials) == 0x18, "IRIMaterialParams.Materials offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IRIClusterBuilder
