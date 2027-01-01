#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CLFPDHFOBAH_OICECALOMLM_NADHPCNENFL_OFFSET UNITYSDK_OFFSET(0xED4E3B0)

namespace offsets {
struct CLFPDHFOBAH__OICECALOMLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49003u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NADHPCNENFL = 0xED4E3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLFPDHFOBAH__OICECALOMLM_TypeDefinitionIndex = 49003u;
#pragma pack(push, 1)
class CLFPDHFOBAH__OICECALOMLM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NADHPCNENFL = ::System::Void (*)(::System::Boolean*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Matrix4x4, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NADHPCNENFL { static constexpr ::std::uintptr_t rva = 0xED4E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NADHPCNENFL"; using Fn = Fn_NADHPCNENFL; };
    static ::System::Void NADHPCNENFL(::System::Boolean* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Matrix4x4 a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Vector3 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFPDHFOBAH_OICECALOMLM_NADHPCNENFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Matrix4x4, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFPDHFOBAH_OICECALOMLM_NADHPCNENFL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLFPDHFOBAH__OICECALOMLM) == 0x10, "CLFPDHFOBAH__OICECALOMLM size mismatch");
UNITYSDK_DIAG_POP
