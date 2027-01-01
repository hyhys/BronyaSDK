#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fp/FPBBBGGNCIF.h"

#define PJOCMENFCDP_INICAKLMIJK_OFFSET UNITYSDK_OFFSET(0xD3E6530)

namespace offsets {
struct PJOCMENFCDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51787u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_INICAKLMIJK = 0xD3E6530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJOCMENFCDP_TypeDefinitionIndex = 51787u;
#pragma pack(push, 1)
class PJOCMENFCDP : public ::Il2CppObject {
public:
    using GOOEOKOCGKP = ::PJOCMENFCDP__GOOEOKOCGKP;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_INICAKLMIJK = ::System::IDisposable* (*)(::UnityEngine::GameObject*, ::Il2CppObject*, ::Sofa::BaseSofaWindow*, ::FPBBBGGNCIF, ::OEIKFPLBOMH*, const ::MethodInfo*);
    struct Hook_INICAKLMIJK { static constexpr ::std::uintptr_t rva = 0xD3E6530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INICAKLMIJK"; using Fn = Fn_INICAKLMIJK; };
    static ::System::IDisposable* INICAKLMIJK(::UnityEngine::GameObject* a1, ::Il2CppObject* a2, ::Sofa::BaseSofaWindow* a3, ::FPBBBGGNCIF a4, ::OEIKFPLBOMH* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJOCMENFCDP_INICAKLMIJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(::UnityEngine::GameObject*, ::Il2CppObject*, ::Sofa::BaseSofaWindow*, ::FPBBBGGNCIF, ::OEIKFPLBOMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJOCMENFCDP_INICAKLMIJK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJOCMENFCDP) == 0x10, "PJOCMENFCDP size mismatch");
UNITYSDK_DIAG_POP
