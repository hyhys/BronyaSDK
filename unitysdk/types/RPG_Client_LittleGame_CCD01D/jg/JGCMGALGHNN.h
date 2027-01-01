#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

#define JGCMGALGHNN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBD3A00)

namespace offsets {
struct JGCMGALGHNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45562u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNBNJFOJLPI = 0x10u;
    static constexpr ::std::size_t kField_JGJEDBGDACC = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBD3A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGCMGALGHNN_TypeDefinitionIndex = 45562u;
#pragma pack(push, 1)
class JGCMGALGHNN : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3Int KNBNJFOJLPI; // 0x10
    ::UnityEngine::Vector3Int JGJEDBGDACC; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBD3A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGCMGALGHNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGCMGALGHNN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGCMGALGHNN) == 0x28, "JGCMGALGHNN size mismatch");
static_assert(offsetof(JGCMGALGHNN, KNBNJFOJLPI) == 0x10, "JGCMGALGHNN.KNBNJFOJLPI offset mismatch");
static_assert(offsetof(JGCMGALGHNN, JGJEDBGDACC) == 0x1C, "JGCMGALGHNN.JGJEDBGDACC offset mismatch");
UNITYSDK_DIAG_POP
