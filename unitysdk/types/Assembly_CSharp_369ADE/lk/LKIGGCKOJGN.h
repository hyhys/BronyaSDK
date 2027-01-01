#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LKIGGCKOJGN_INBMMHFFHEC_OFFSET UNITYSDK_OFFSET(0xC7513E0)

namespace offsets {
struct LKIGGCKOJGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62553u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_INBMMHFFHEC = 0xC7513E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKIGGCKOJGN_TypeDefinitionIndex = 62553u;
#pragma pack(push, 1)
class LKIGGCKOJGN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_INBMMHFFHEC = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_INBMMHFFHEC { static constexpr ::std::uintptr_t rva = 0xC7513E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INBMMHFFHEC"; using Fn = Fn_INBMMHFFHEC; };
    static ::UnityEngine::Vector3 INBMMHFFHEC(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKIGGCKOJGN_INBMMHFFHEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKIGGCKOJGN_INBMMHFFHEC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKIGGCKOJGN) == 0x10, "LKIGGCKOJGN size mismatch");
UNITYSDK_DIAG_POP
