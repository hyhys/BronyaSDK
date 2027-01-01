#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ch/ChimeraDuelSettleReason.h"

#define DODPFANHNDG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA634F0)

namespace offsets {
struct DODPFANHNDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43566u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOGDPCJANEK = 0x10u;
    static constexpr ::std::size_t kField_HCDNAPNIAJH = 0x18u;
    static constexpr ::std::size_t kField_JEHOMBANNLM = 0x1Cu;
    static constexpr ::std::size_t kField_FJPBONGDHLF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA634F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DODPFANHNDG_TypeDefinitionIndex = 43566u;
#pragma pack(push, 1)
class DODPFANHNDG : public ::Il2CppObject {
public:
    ::JPKFKDGPDLJ* HOGDPCJANEK; // 0x10
    ::System::UInt32 HCDNAPNIAJH; // 0x18
    ::RPG::Client::LittleGame::ChimeraDuelSettleReason JEHOMBANNLM; // 0x1C
    ::System::UInt32 FJPBONGDHLF; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA634F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DODPFANHNDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DODPFANHNDG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DODPFANHNDG) == 0x28, "DODPFANHNDG size mismatch");
static_assert(offsetof(DODPFANHNDG, HOGDPCJANEK) == 0x10, "DODPFANHNDG.HOGDPCJANEK offset mismatch");
static_assert(offsetof(DODPFANHNDG, HCDNAPNIAJH) == 0x18, "DODPFANHNDG.HCDNAPNIAJH offset mismatch");
static_assert(offsetof(DODPFANHNDG, JEHOMBANNLM) == 0x1C, "DODPFANHNDG.JEHOMBANNLM offset mismatch");
static_assert(offsetof(DODPFANHNDG, FJPBONGDHLF) == 0x20, "DODPFANHNDG.FJPBONGDHLF offset mismatch");
UNITYSDK_DIAG_POP
