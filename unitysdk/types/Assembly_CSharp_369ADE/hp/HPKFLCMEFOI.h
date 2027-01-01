#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ui/UITopEffectType.h"

#define HPKFLCMEFOI_CTOR_OFFSET UNITYSDK_OFFSET(0x178B7270)

namespace offsets {
struct HPKFLCMEFOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58101u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAEJGPLLGMI = 0x10u;
    static constexpr ::std::size_t kField_DLMINHHKKMK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178B7270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPKFLCMEFOI_TypeDefinitionIndex = 58101u;
#pragma pack(push, 1)
class HPKFLCMEFOI : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnBasedModifierInstance* EAEJGPLLGMI; // 0x10
    ::RPG::GameCore::UITopEffectType DLMINHHKKMK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178B7270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPKFLCMEFOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPKFLCMEFOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPKFLCMEFOI) == 0x20, "HPKFLCMEFOI size mismatch");
static_assert(offsetof(HPKFLCMEFOI, EAEJGPLLGMI) == 0x10, "HPKFLCMEFOI.EAEJGPLLGMI offset mismatch");
static_assert(offsetof(HPKFLCMEFOI, DLMINHHKKMK) == 0x18, "HPKFLCMEFOI.DLMINHHKKMK offset mismatch");
UNITYSDK_DIAG_POP
