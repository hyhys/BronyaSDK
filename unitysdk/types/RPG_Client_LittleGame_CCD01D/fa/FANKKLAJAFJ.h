#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleItemType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleShapeType.h"

#define FANKKLAJAFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA97410)

namespace offsets {
struct FANKKLAJAFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43808u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0x10u;
    static constexpr ::std::size_t kField_EDONJJDPDCD = 0x14u;
    static constexpr ::std::size_t kField_LINLNNHIBAK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA97410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FANKKLAJAFJ_TypeDefinitionIndex = 43808u;
#pragma pack(push, 1)
class FANKKLAJAFJ : public ::Il2CppObject {
public:
    ::System::Single IDKONBFPBLH; // 0x10
    ::RPG::GameCore::MarbleShapeType EDONJJDPDCD; // 0x14
    ::RPG::GameCore::MarbleItemType LINLNNHIBAK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA97410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FANKKLAJAFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FANKKLAJAFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FANKKLAJAFJ) == 0x20, "FANKKLAJAFJ size mismatch");
static_assert(offsetof(FANKKLAJAFJ, IDKONBFPBLH) == 0x10, "FANKKLAJAFJ.IDKONBFPBLH offset mismatch");
static_assert(offsetof(FANKKLAJAFJ, EDONJJDPDCD) == 0x14, "FANKKLAJAFJ.EDONJJDPDCD offset mismatch");
static_assert(offsetof(FANKKLAJAFJ, LINLNNHIBAK) == 0x18, "FANKKLAJAFJ.LINLNNHIBAK offset mismatch");
UNITYSDK_DIAG_POP
