#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ui/UIDamageTextType.h"

#define MLAGKIPMNJO_CTOR_OFFSET UNITYSDK_OFFSET(0xC9F1930)

namespace offsets {
struct MLAGKIPMNJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57264u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_ONBNELOAGNN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9F1930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLAGKIPMNJO_TypeDefinitionIndex = 57264u;
#pragma pack(push, 1)
class MLAGKIPMNJO : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::RPG::GameCore::UIDamageTextType ONBNELOAGNN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9F1930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLAGKIPMNJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLAGKIPMNJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLAGKIPMNJO) == 0x20, "MLAGKIPMNJO size mismatch");
static_assert(offsetof(MLAGKIPMNJO, GGKGFABFGFE) == 0x10, "MLAGKIPMNJO.GGKGFABFGFE offset mismatch");
static_assert(offsetof(MLAGKIPMNJO, ONBNELOAGNN) == 0x18, "MLAGKIPMNJO.ONBNELOAGNN offset mismatch");
UNITYSDK_DIAG_POP
