#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define SRINSTANTIATE_INSTANTIATE_OFFSET_2 UNITYSDK_OFFSET(0x20F2E180)

namespace offsets {
struct SRInstantiate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37037u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Instantiate_2 = 0x20F2E180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRInstantiate_TypeDefinitionIndex = 37037u;
#pragma pack(push, 1)
class SRInstantiate : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Instantiate_2 = ::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_Instantiate_2 { static constexpr ::std::uintptr_t rva = 0x20F2E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instantiate"; using Fn = Fn_Instantiate_2; };
    static ::UnityEngine::GameObject* Instantiate_2(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRINSTANTIATE_INSTANTIATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRINSTANTIATE_INSTANTIATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRInstantiate) == 0x10, "SRInstantiate size mismatch");
UNITYSDK_DIAG_POP
