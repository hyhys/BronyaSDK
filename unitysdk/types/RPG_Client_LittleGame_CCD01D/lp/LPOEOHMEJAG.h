#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define LPOEOHMEJAG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E934CF0)

namespace offsets {
struct LPOEOHMEJAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44586u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CJCLPNEMFFA = 0x10u;
    static constexpr ::std::size_t kField_ONOGIODHCEC = 0x28u;
    static constexpr ::std::size_t kField_PKEDMACGIPA = 0x2Cu;
    static constexpr ::std::size_t kField_PDDIKBAMKBG = 0x30u;
    static constexpr ::std::size_t kField_JCJGJBLENCP = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E934CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPOEOHMEJAG_TypeDefinitionIndex = 44586u;
#pragma pack(push, 1)
class LPOEOHMEJAG : public ::Il2CppObject {
public:
    ::UnityEngine::Bounds CJCLPNEMFFA; // 0x10
    ::System::Int32 ONOGIODHCEC; // 0x28
    ::System::Int32 PKEDMACGIPA; // 0x2C
    ::UnityEngine::Bounds PDDIKBAMKBG; // 0x30
    ::System::Int32 JCJGJBLENCP; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E934CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPOEOHMEJAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPOEOHMEJAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPOEOHMEJAG) == 0x50, "LPOEOHMEJAG size mismatch");
static_assert(offsetof(LPOEOHMEJAG, CJCLPNEMFFA) == 0x10, "LPOEOHMEJAG.CJCLPNEMFFA offset mismatch");
static_assert(offsetof(LPOEOHMEJAG, ONOGIODHCEC) == 0x28, "LPOEOHMEJAG.ONOGIODHCEC offset mismatch");
static_assert(offsetof(LPOEOHMEJAG, PKEDMACGIPA) == 0x2C, "LPOEOHMEJAG.PKEDMACGIPA offset mismatch");
static_assert(offsetof(LPOEOHMEJAG, PDDIKBAMKBG) == 0x30, "LPOEOHMEJAG.PDDIKBAMKBG offset mismatch");
static_assert(offsetof(LPOEOHMEJAG, JCJGJBLENCP) == 0x48, "LPOEOHMEJAG.JCJGJBLENCP offset mismatch");
UNITYSDK_DIAG_POP
