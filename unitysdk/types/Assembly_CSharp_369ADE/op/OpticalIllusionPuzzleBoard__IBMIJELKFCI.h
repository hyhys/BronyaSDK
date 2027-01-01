#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_IBMIJELKFCI_CTOR_OFFSET UNITYSDK_OFFSET(0xF15FBF0)

namespace RPG::Client::Prop {
namespace offsets {
struct OpticalIllusionPuzzleBoard__IBMIJELKFCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83344u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DJNKMHHLKHM = 0x10u;
    static constexpr ::std::size_t kField_OFDOGEOPBCN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF15FBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OpticalIllusionPuzzleBoard__IBMIJELKFCI_TypeDefinitionIndex = 83344u;
#pragma pack(push, 1)
class OpticalIllusionPuzzleBoard__IBMIJELKFCI : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* DJNKMHHLKHM; // 0x10
    ::System::UInt32 OFDOGEOPBCN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF15FBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_IBMIJELKFCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_IBMIJELKFCI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OpticalIllusionPuzzleBoard__IBMIJELKFCI) == 0x20, "OpticalIllusionPuzzleBoard__IBMIJELKFCI size mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard__IBMIJELKFCI, DJNKMHHLKHM) == 0x10, "OpticalIllusionPuzzleBoard__IBMIJELKFCI.DJNKMHHLKHM offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard__IBMIJELKFCI, OFDOGEOPBCN) == 0x18, "OpticalIllusionPuzzleBoard__IBMIJELKFCI.OFDOGEOPBCN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
