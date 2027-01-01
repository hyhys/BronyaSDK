#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define EJGNKNAGOON_CTOR_OFFSET UNITYSDK_OFFSET(0x16EDAD50)

namespace offsets {
struct EJGNKNAGOON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60088u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KLPCBAHLDBA = 0x10u;
    static constexpr ::std::size_t kField_CJENCLECEHB = 0x14u;
    static constexpr ::std::size_t kField_IGOFLKEBFLA = 0x24u;
    static constexpr ::std::size_t kField_KJHBKJPKBOP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EDAD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJGNKNAGOON_TypeDefinitionIndex = 60088u;
#pragma pack(push, 1)
class EJGNKNAGOON : public ::Il2CppObject {
public:
    ::System::Single KLPCBAHLDBA; // 0x10
    ::std::uint8_t CJENCLECEHB[0x10]; // 0x14 (opaque: System.Nullable<RPG.MVector3>)
    ::RPG::MVector3 IGOFLKEBFLA; // 0x24
    ::RPG::MVector3 KJHBKJPKBOP; // 0x30
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EDAD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJGNKNAGOON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJGNKNAGOON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJGNKNAGOON) == 0x40, "EJGNKNAGOON size mismatch");
static_assert(offsetof(EJGNKNAGOON, KLPCBAHLDBA) == 0x10, "EJGNKNAGOON.KLPCBAHLDBA offset mismatch");
static_assert(offsetof(EJGNKNAGOON, CJENCLECEHB) == 0x14, "EJGNKNAGOON.CJENCLECEHB offset mismatch");
static_assert(offsetof(EJGNKNAGOON, IGOFLKEBFLA) == 0x24, "EJGNKNAGOON.IGOFLKEBFLA offset mismatch");
static_assert(offsetof(EJGNKNAGOON, KJHBKJPKBOP) == 0x30, "EJGNKNAGOON.KJHBKJPKBOP offset mismatch");
UNITYSDK_DIAG_POP
