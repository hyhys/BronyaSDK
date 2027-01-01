#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sh/ShowDamageTextType.h"

#define MEKFILJMGJA_CTOR_OFFSET UNITYSDK_OFFSET(0xC911040)

namespace offsets {
struct MEKFILJMGJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57936u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC911040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEKFILJMGJA_TypeDefinitionIndex = 57936u;
#pragma pack(push, 1)
class MEKFILJMGJA : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::RPG::GameCore::ShowDamageTextType GMPGDEINODK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC911040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKFILJMGJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKFILJMGJA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEKFILJMGJA) == 0x20, "MEKFILJMGJA size mismatch");
static_assert(offsetof(MEKFILJMGJA, GGKGFABFGFE) == 0x10, "MEKFILJMGJA.GGKGFABFGFE offset mismatch");
static_assert(offsetof(MEKFILJMGJA, GMPGDEINODK) == 0x18, "MEKFILJMGJA.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
