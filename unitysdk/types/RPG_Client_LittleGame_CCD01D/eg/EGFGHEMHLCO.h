#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EGFGHEMHLCO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA84420)

namespace offsets {
struct EGFGHEMHLCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45554u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EHGJNIENHPP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA84420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGFGHEMHLCO_TypeDefinitionIndex = 45554u;
#pragma pack(push, 1)
class EGFGHEMHLCO : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 EHGJNIENHPP; // 0x10
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA84420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGFGHEMHLCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGFGHEMHLCO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGFGHEMHLCO) == 0x20, "EGFGHEMHLCO size mismatch");
static_assert(offsetof(EGFGHEMHLCO, EHGJNIENHPP) == 0x10, "EGFGHEMHLCO.EHGJNIENHPP offset mismatch");
UNITYSDK_DIAG_POP
