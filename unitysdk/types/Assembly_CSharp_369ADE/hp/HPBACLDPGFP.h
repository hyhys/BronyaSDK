#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"

#define HPBACLDPGFP_DLNBNJDJPCP_OFFSET UNITYSDK_OFFSET(0x178A8320)

namespace offsets {
struct HPBACLDPGFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49780u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DLNBNJDJPCP = 0x178A8320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPBACLDPGFP_TypeDefinitionIndex = 49780u;
#pragma pack(push, 1)
class HPBACLDPGFP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DLNBNJDJPCP = ::System::Boolean (*)(::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_DLNBNJDJPCP { static constexpr ::std::uintptr_t rva = 0x178A8320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLNBNJDJPCP"; using Fn = Fn_DLNBNJDJPCP; };
    static ::System::Boolean DLNBNJDJPCP(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPBACLDPGFP_DLNBNJDJPCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPBACLDPGFP_DLNBNJDJPCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPBACLDPGFP) == 0x10, "HPBACLDPGFP size mismatch");
UNITYSDK_DIAG_POP
