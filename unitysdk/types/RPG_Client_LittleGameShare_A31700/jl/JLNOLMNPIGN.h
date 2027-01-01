#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/di/DiceCombatGameMode.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/nc/NCEBAMHOOJM.h"

#define JLNOLMNPIGN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6CB550)

namespace offsets {
struct JLNOLMNPIGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37860u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPCDCCAJIMK = 0x28u;
    static constexpr ::std::size_t kField_FIDJLAKNAJD = 0x30u;
    static constexpr ::std::size_t kField_DOBKKDIECDO = 0x38u;
    static constexpr ::std::size_t kField_HKEACDBJCOD = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6CB550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLNOLMNPIGN_TypeDefinitionIndex = 37860u;
#pragma pack(push, 1)
class JLNOLMNPIGN : public ::NCEBAMHOOJM {
public:
    ::HIOGHIDKJMC* BPCDCCAJIMK; // 0x28
    ::HJAGOKIHCLK* FIDJLAKNAJD; // 0x30
    ::System::UInt32 DOBKKDIECDO; // 0x38
    ::RPG::LittleGameShare::DiceCombatCore::GameMode::DiceCombatGameMode HKEACDBJCOD; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6CB550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLNOLMNPIGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLNOLMNPIGN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLNOLMNPIGN) == 0x40, "JLNOLMNPIGN size mismatch");
static_assert(offsetof(JLNOLMNPIGN, BPCDCCAJIMK) == 0x28, "JLNOLMNPIGN.BPCDCCAJIMK offset mismatch");
static_assert(offsetof(JLNOLMNPIGN, FIDJLAKNAJD) == 0x30, "JLNOLMNPIGN.FIDJLAKNAJD offset mismatch");
static_assert(offsetof(JLNOLMNPIGN, DOBKKDIECDO) == 0x38, "JLNOLMNPIGN.DOBKKDIECDO offset mismatch");
static_assert(offsetof(JLNOLMNPIGN, HKEACDBJCOD) == 0x3C, "JLNOLMNPIGN.HKEACDBJCOD offset mismatch");
UNITYSDK_DIAG_POP
