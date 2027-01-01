#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PIOFBIDPBMI.h"

#define AAHPFGHKBOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBA72A30)

namespace offsets {
struct AAHPFGHKBOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59274u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
    static constexpr ::std::size_t kField_OFIDBAEPKLA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA72A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAHPFGHKBOJ_TypeDefinitionIndex = 59274u;
#pragma pack(push, 1)
class AAHPFGHKBOJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x10
    ::PIOFBIDPBMI OFIDBAEPKLA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA72A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAHPFGHKBOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAHPFGHKBOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AAHPFGHKBOJ) == 0x80, "AAHPFGHKBOJ size mismatch");
static_assert(offsetof(AAHPFGHKBOJ, MCLLALGABAB) == 0x10, "AAHPFGHKBOJ.MCLLALGABAB offset mismatch");
static_assert(offsetof(AAHPFGHKBOJ, OFIDBAEPKLA) == 0x18, "AAHPFGHKBOJ.OFIDBAEPKLA offset mismatch");
UNITYSDK_DIAG_POP
