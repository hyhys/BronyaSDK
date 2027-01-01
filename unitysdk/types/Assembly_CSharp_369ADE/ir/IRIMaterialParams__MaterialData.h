#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IRICLUSTERBUILDER_IRIMATERIALPARAMS_MATERIALDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xBF352F0)

namespace IRIClusterBuilder {
namespace offsets {
struct IRIMaterialParams__MaterialData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49624u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaterialHash = 0x10u;
    static constexpr ::std::size_t kField_Params = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF352F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRIMaterialParams__MaterialData_TypeDefinitionIndex = 49624u;
#pragma pack(push, 1)
class IRIMaterialParams__MaterialData : public ::Il2CppObject {
public:
    ::System::UInt64 MaterialHash; // 0x10
    ::Il2CppList<::UnityEngine::Vector4>* Params; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF352F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRICLUSTERBUILDER_IRIMATERIALPARAMS_MATERIALDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRICLUSTERBUILDER_IRIMATERIALPARAMS_MATERIALDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRIMaterialParams__MaterialData) == 0x20, "IRIMaterialParams__MaterialData size mismatch");
static_assert(offsetof(IRIMaterialParams__MaterialData, MaterialHash) == 0x10, "IRIMaterialParams__MaterialData.MaterialHash offset mismatch");
static_assert(offsetof(IRIMaterialParams__MaterialData, Params) == 0x18, "IRIMaterialParams__MaterialData.Params offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IRIClusterBuilder
