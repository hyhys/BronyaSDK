#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JCGMDHBMIFM_CKFLDHJAAOM_OFFSET UNITYSDK_OFFSET(0xBFAACC0)

namespace offsets {
struct JCGMDHBMIFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50828u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CKFLDHJAAOM = 0xBFAACC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCGMDHBMIFM_TypeDefinitionIndex = 50828u;
#pragma pack(push, 1)
class JCGMDHBMIFM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CKFLDHJAAOM = ::System::Boolean (*)(::OFBJPFPNFBP*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CKFLDHJAAOM { static constexpr ::std::uintptr_t rva = 0xBFAACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKFLDHJAAOM"; using Fn = Fn_CKFLDHJAAOM; };
    static ::System::Boolean CKFLDHJAAOM(::OFBJPFPNFBP* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGMDHBMIFM_CKFLDHJAAOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OFBJPFPNFBP*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGMDHBMIFM_CKFLDHJAAOM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCGMDHBMIFM) == 0x10, "JCGMDHBMIFM size mismatch");
UNITYSDK_DIAG_POP
