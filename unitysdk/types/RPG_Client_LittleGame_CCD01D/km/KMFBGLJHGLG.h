#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ti/TimelineControlGameWorld_LevelCellDrop.h"

#define KMFBGLJHGLG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E904E00)

namespace offsets {
struct KMFBGLJHGLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44125u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E904E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMFBGLJHGLG_TypeDefinitionIndex = 44125u;
#pragma pack(push, 1)
class KMFBGLJHGLG : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCellDrop EABKOHGCHFP; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E904E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMFBGLJHGLG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMFBGLJHGLG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMFBGLJHGLG) == 0x18, "KMFBGLJHGLG size mismatch");
static_assert(offsetof(KMFBGLJHGLG, EABKOHGCHFP) == 0x10, "KMFBGLJHGLG.EABKOHGCHFP offset mismatch");
UNITYSDK_DIAG_POP
