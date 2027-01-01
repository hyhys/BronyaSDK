#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_SessionBase.h"

#define HOUDINIENGINEUNITY_HEU_SESSIONHAPI_CTOR_OFFSET UNITYSDK_OFFSET(0x1D9223B0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_SessionHAPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42219u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D9223B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_SessionHAPI_TypeDefinitionIndex = 42219u;
#pragma pack(push, 1)
class HEU_SessionHAPI : public ::HoudiniEngineUnity::HEU_SessionBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D9223B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONHAPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONHAPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_SessionHAPI) == 0x28, "HEU_SessionHAPI size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
