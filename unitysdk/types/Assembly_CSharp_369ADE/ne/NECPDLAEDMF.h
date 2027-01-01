#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/b5/B51RacingPartType.h"

#define NECPDLAEDMF_CTOR_OFFSET UNITYSDK_OFFSET(0xCBD47C0)

namespace offsets {
struct NECPDLAEDMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87455u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMCAMCIAIHJ = 0x10u;
    static constexpr ::std::size_t kField_LJOLMNOBPCG = 0x18u;
    static constexpr ::std::size_t kField_HBADGMPANOE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBD47C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NECPDLAEDMF_TypeDefinitionIndex = 87455u;
#pragma pack(push, 1)
class NECPDLAEDMF : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::Il2CppArray<::KIIGKJKMCHP*>*>* AMCAMCIAIHJ; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::System::UInt32>* LJOLMNOBPCG; // 0x18
    ::RPG::GameCore::B51RacingPartType HBADGMPANOE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBD47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NECPDLAEDMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NECPDLAEDMF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NECPDLAEDMF) == 0x28, "NECPDLAEDMF size mismatch");
static_assert(offsetof(NECPDLAEDMF, AMCAMCIAIHJ) == 0x10, "NECPDLAEDMF.AMCAMCIAIHJ offset mismatch");
static_assert(offsetof(NECPDLAEDMF, LJOLMNOBPCG) == 0x18, "NECPDLAEDMF.LJOLMNOBPCG offset mismatch");
static_assert(offsetof(NECPDLAEDMF, HBADGMPANOE) == 0x20, "NECPDLAEDMF.HBADGMPANOE offset mismatch");
UNITYSDK_DIAG_POP
