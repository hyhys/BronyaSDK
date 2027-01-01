#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec3.h"

#define LEHBJLFHDAD_CTOR_OFFSET UNITYSDK_OFFSET(0xC639880)

namespace offsets {
struct LEHBJLFHDAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56566u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LCLKOMCBGJO = 0x10u;
    static constexpr ::std::size_t kField_NJGKCPOOHDM = 0x18u;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC639880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEHBJLFHDAD_TypeDefinitionIndex = 56566u;
#pragma pack(push, 1)
class LEHBJLFHDAD : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint LCLKOMCBGJO; // 0x10
    ::System::UInt32 NJGKCPOOHDM; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::FixVec3 PECPBEOHOJC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC639880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEHBJLFHDAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEHBJLFHDAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEHBJLFHDAD) == 0x38, "LEHBJLFHDAD size mismatch");
static_assert(offsetof(LEHBJLFHDAD, LCLKOMCBGJO) == 0x10, "LEHBJLFHDAD.LCLKOMCBGJO offset mismatch");
static_assert(offsetof(LEHBJLFHDAD, NJGKCPOOHDM) == 0x18, "LEHBJLFHDAD.NJGKCPOOHDM offset mismatch");
static_assert(offsetof(LEHBJLFHDAD, PECPBEOHOJC) == 0x20, "LEHBJLFHDAD.PECPBEOHOJC offset mismatch");
UNITYSDK_DIAG_POP
