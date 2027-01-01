#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"

#define ALKGFCBJODP_CTOR_OFFSET UNITYSDK_OFFSET(0x17086B60)

namespace offsets {
struct ALKGFCBJODP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59373u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIODIFCBELJ = 0x10u;
    static constexpr ::std::size_t kField_KOALINMHFGO = 0x14u;
    static constexpr ::std::size_t kField_BAMCJPHKNHF = 0x18u;
    static constexpr ::std::size_t kField_DCDODAAKCHG = 0x1Cu;
    static constexpr ::std::size_t kField_HEBPKJLCBEK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17086B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALKGFCBJODP_TypeDefinitionIndex = 59373u;
#pragma pack(push, 1)
class ALKGFCBJODP : public ::Il2CppObject {
public:
    ::System::Int32 MIODIFCBELJ; // 0x10
    ::RPG::GameCore::CharacterMotionFlag KOALINMHFGO; // 0x14
    ::System::Single BAMCJPHKNHF; // 0x18
    ::System::Boolean DCDODAAKCHG; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single HEBPKJLCBEK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17086B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKGFCBJODP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKGFCBJODP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALKGFCBJODP) == 0x28, "ALKGFCBJODP size mismatch");
static_assert(offsetof(ALKGFCBJODP, MIODIFCBELJ) == 0x10, "ALKGFCBJODP.MIODIFCBELJ offset mismatch");
static_assert(offsetof(ALKGFCBJODP, KOALINMHFGO) == 0x14, "ALKGFCBJODP.KOALINMHFGO offset mismatch");
static_assert(offsetof(ALKGFCBJODP, BAMCJPHKNHF) == 0x18, "ALKGFCBJODP.BAMCJPHKNHF offset mismatch");
static_assert(offsetof(ALKGFCBJODP, DCDODAAKCHG) == 0x1C, "ALKGFCBJODP.DCDODAAKCHG offset mismatch");
static_assert(offsetof(ALKGFCBJODP, HEBPKJLCBEK) == 0x20, "ALKGFCBJODP.HEBPKJLCBEK offset mismatch");
UNITYSDK_DIAG_POP
