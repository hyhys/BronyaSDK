#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACFJLOONPMA_GFCMFODMAPF_OFFSET UNITYSDK_OFFSET(0xBACDF10)
#define ACFJLOONPMA_PLJCOHFLCKA_OFFSET UNITYSDK_OFFSET(0xBACE2D0)

namespace offsets {
struct ACFJLOONPMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79497u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GFCMFODMAPF = 0xBACDF10u;
    static constexpr ::std::uintptr_t kRva_PLJCOHFLCKA = 0xBACE2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACFJLOONPMA_TypeDefinitionIndex = 79497u;
#pragma pack(push, 1)
class ACFJLOONPMA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GFCMFODMAPF = ::System::Void (*)(::BJIACBNKCCJ*, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_GFCMFODMAPF { static constexpr ::std::uintptr_t rva = 0xBACDF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFCMFODMAPF"; using Fn = Fn_GFCMFODMAPF; };
    static ::System::Void GFCMFODMAPF(::BJIACBNKCCJ* a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::Vector3* a4, ::UnityEngine::Quaternion* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACFJLOONPMA_GFCMFODMAPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BJIACBNKCCJ*, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACFJLOONPMA_GFCMFODMAPF_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PLJCOHFLCKA = ::System::Void (*)(::BJIACBNKCCJ*, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_PLJCOHFLCKA { static constexpr ::std::uintptr_t rva = 0xBACE2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLJCOHFLCKA"; using Fn = Fn_PLJCOHFLCKA; };
    static ::System::Void PLJCOHFLCKA(::BJIACBNKCCJ* a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::Vector3* a4, ::UnityEngine::Quaternion* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACFJLOONPMA_PLJCOHFLCKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BJIACBNKCCJ*, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACFJLOONPMA_PLJCOHFLCKA_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACFJLOONPMA) == 0x10, "ACFJLOONPMA size mismatch");
UNITYSDK_DIAG_POP
