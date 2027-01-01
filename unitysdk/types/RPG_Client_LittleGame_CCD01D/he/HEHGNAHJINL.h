#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelTeamType.h"

#define HEHGNAHJINL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAF4A20)

namespace offsets {
struct HEHGNAHJINL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43579u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGNMKHOKHIO = 0x10u;
    static constexpr ::std::size_t kField_JCDIEKGKCPP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAF4A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEHGNAHJINL_TypeDefinitionIndex = 43579u;
#pragma pack(push, 1)
class HEHGNAHJINL : public ::Il2CppObject {
public:
    ::NBFCOGKMDGA* PGNMKHOKHIO; // 0x10
    ::RPG::GameCore::ChimeraDuelTeamType JCDIEKGKCPP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAF4A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEHGNAHJINL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEHGNAHJINL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEHGNAHJINL) == 0x20, "HEHGNAHJINL size mismatch");
static_assert(offsetof(HEHGNAHJINL, PGNMKHOKHIO) == 0x10, "HEHGNAHJINL.PGNMKHOKHIO offset mismatch");
static_assert(offsetof(HEHGNAHJINL, JCDIEKGKCPP) == 0x18, "HEHGNAHJINL.JCDIEKGKCPP offset mismatch");
UNITYSDK_DIAG_POP
