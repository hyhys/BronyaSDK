#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEEIEEMHECI_CTOR_OFFSET UNITYSDK_OFFSET(0xCBD6DA0)

namespace offsets {
struct NEEIEEMHECI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57835u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BOJIADNJMJK = 0x10u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x18u;
    static constexpr ::std::size_t kField_LLOGCJNGEDA = 0x20u;
    static constexpr ::std::size_t kField_IOBJFEJFLJP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBD6DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEEIEEMHECI_TypeDefinitionIndex = 57835u;
#pragma pack(push, 1)
class NEEIEEMHECI : public ::Il2CppObject {
public:
    ::System::String* BOJIADNJMJK; // 0x10
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x18
    ::System::String* LLOGCJNGEDA; // 0x20
    ::System::Boolean IOBJFEJFLJP; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBD6DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEEIEEMHECI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEEIEEMHECI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEEIEEMHECI) == 0x30, "NEEIEEMHECI size mismatch");
static_assert(offsetof(NEEIEEMHECI, BOJIADNJMJK) == 0x10, "NEEIEEMHECI.BOJIADNJMJK offset mismatch");
static_assert(offsetof(NEEIEEMHECI, GGKGFABFGFE) == 0x18, "NEEIEEMHECI.GGKGFABFGFE offset mismatch");
static_assert(offsetof(NEEIEEMHECI, LLOGCJNGEDA) == 0x20, "NEEIEEMHECI.LLOGCJNGEDA offset mismatch");
static_assert(offsetof(NEEIEEMHECI, IOBJFEJFLJP) == 0x28, "NEEIEEMHECI.IOBJFEJFLJP offset mismatch");
UNITYSDK_DIAG_POP
