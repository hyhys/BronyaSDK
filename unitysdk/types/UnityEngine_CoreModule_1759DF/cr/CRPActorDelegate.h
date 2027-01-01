#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"

#define UNITYENGINE_RENDERING_CRPACTORDELEGATE_SETSAFEDELETE_OFFSET UNITYSDK_OFFSET(0x215C4B40)

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPActorDelegate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4877u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetSafeDelete = 0x215C4B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPActorDelegate_TypeDefinitionIndex = 4877u;
#pragma pack(push, 1)
class CRPActorDelegate : public ::UnityEngine::Behaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetSafeDelete = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSafeDelete { static constexpr ::std::uintptr_t rva = 0x215C4B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSafeDelete"; using Fn = Fn_SetSafeDelete; };
    static ::System::Void SetSafeDelete(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPACTORDELEGATE_SETSAFEDELETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPACTORDELEGATE_SETSAFEDELETE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPActorDelegate) == 0x18, "CRPActorDelegate size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
