#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_INPUTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8D05B0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_InputData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42275u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__inputObject = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8D05B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_InputData_TypeDefinitionIndex = 42275u;
#pragma pack(push, 1)
class HEU_InputData : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* _inputObject; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8D05B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_InputData) == 0x18, "HEU_InputData size mismatch");
static_assert(offsetof(HEU_InputData, _inputObject) == 0x10, "HEU_InputData._inputObject offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
