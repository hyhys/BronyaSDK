#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HHPKNCPMPOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17797D80)

namespace offsets {
struct HHPKNCPMPOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83340u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFLIFKBEOPJ = 0x10u;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17797D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHPKNCPMPOJ_TypeDefinitionIndex = 83340u;
#pragma pack(push, 1)
class HHPKNCPMPOJ : public ::Il2CppObject {
public:
    ::System::UInt32 BFLIFKBEOPJ; // 0x10
    ::UnityEngine::Vector3 PECPBEOHOJC; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17797D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPKNCPMPOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPKNCPMPOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHPKNCPMPOJ) == 0x20, "HHPKNCPMPOJ size mismatch");
static_assert(offsetof(HHPKNCPMPOJ, BFLIFKBEOPJ) == 0x10, "HHPKNCPMPOJ.BFLIFKBEOPJ offset mismatch");
static_assert(offsetof(HHPKNCPMPOJ, PECPBEOHOJC) == 0x14, "HHPKNCPMPOJ.PECPBEOHOJC offset mismatch");
UNITYSDK_DIAG_POP
