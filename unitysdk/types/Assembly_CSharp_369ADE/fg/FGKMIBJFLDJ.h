#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FGKMIBJFLDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x171B5B90)

namespace offsets {
struct FGKMIBJFLDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82266u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHFPMGPOOHI = 0x10u;
    static constexpr ::std::size_t kField_EDLHLKAFDFA = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171B5B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGKMIBJFLDJ_TypeDefinitionIndex = 82266u;
#pragma pack(push, 1)
class FGKMIBJFLDJ : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 BHFPMGPOOHI; // 0x10
    ::UnityEngine::Vector3 EDLHLKAFDFA; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171B5B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGKMIBJFLDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGKMIBJFLDJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGKMIBJFLDJ) == 0x28, "FGKMIBJFLDJ size mismatch");
static_assert(offsetof(FGKMIBJFLDJ, BHFPMGPOOHI) == 0x10, "FGKMIBJFLDJ.BHFPMGPOOHI offset mismatch");
static_assert(offsetof(FGKMIBJFLDJ, EDLHLKAFDFA) == 0x1C, "FGKMIBJFLDJ.EDLHLKAFDFA offset mismatch");
UNITYSDK_DIAG_POP
