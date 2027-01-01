#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/PropertyAttribute.h"

#define BGHFKPLMLNO_CTOR_OFFSET UNITYSDK_OFFSET(0xC222310)

namespace offsets {
struct BGHFKPLMLNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49311u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENMIPOPKOOL = 0x10u;
    static constexpr ::std::size_t kField_PJKFLONMKED = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC222310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGHFKPLMLNO_TypeDefinitionIndex = 49311u;
#pragma pack(push, 1)
class BGHFKPLMLNO : public ::UnityEngine::PropertyAttribute {
public:
    ::System::Single ENMIPOPKOOL; // 0x10
    ::System::Single PJKFLONMKED; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC222310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGHFKPLMLNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGHFKPLMLNO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGHFKPLMLNO) == 0x18, "BGHFKPLMLNO size mismatch");
static_assert(offsetof(BGHFKPLMLNO, ENMIPOPKOOL) == 0x10, "BGHFKPLMLNO.ENMIPOPKOOL offset mismatch");
static_assert(offsetof(BGHFKPLMLNO, PJKFLONMKED) == 0x14, "BGHFKPLMLNO.PJKFLONMKED offset mismatch");
UNITYSDK_DIAG_POP
