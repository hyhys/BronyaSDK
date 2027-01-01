#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LNFDKLOCFLB_HOGBJMPBIFA_OFFSET UNITYSDK_OFFSET(0xC7A8140)

namespace offsets {
struct LNFDKLOCFLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72772u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HOGBJMPBIFA = 0xC7A8140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNFDKLOCFLB_TypeDefinitionIndex = 72772u;
#pragma pack(push, 1)
class LNFDKLOCFLB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HOGBJMPBIFA = ::System::Boolean (*)(::UnityEngine::Camera*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HOGBJMPBIFA { static constexpr ::std::uintptr_t rva = 0xC7A8140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOGBJMPBIFA"; using Fn = Fn_HOGBJMPBIFA; };
    static ::System::Boolean HOGBJMPBIFA(::UnityEngine::Camera* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNFDKLOCFLB_HOGBJMPBIFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Camera*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNFDKLOCFLB_HOGBJMPBIFA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNFDKLOCFLB) == 0x10, "LNFDKLOCFLB size mismatch");
UNITYSDK_DIAG_POP
