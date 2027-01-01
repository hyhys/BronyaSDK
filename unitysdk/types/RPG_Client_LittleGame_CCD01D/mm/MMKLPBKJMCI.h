#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/mo/MonopolyGameState.h"

#define MMKLPBKJMCI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E93FD90)

namespace offsets {
struct MMKLPBKJMCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44175u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLGJKBMEFON = 0x10u;
    static constexpr ::std::size_t kField_MFJDOHANPFF = 0x18u;
    static constexpr ::std::size_t kField_DGKGNHLCJKN = 0x20u;
    static constexpr ::std::size_t kField_ADCPPJNMGJP = 0x24u;
    static constexpr ::std::size_t kField_HBPECADBGBB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E93FD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMKLPBKJMCI_TypeDefinitionIndex = 44175u;
#pragma pack(push, 1)
class MMKLPBKJMCI : public ::Il2CppObject {
public:
    ::KGMBGMIGHOE* DLGJKBMEFON; // 0x10
    ::Il2CppList<::KGMBGMIGHOE*>* MFJDOHANPFF; // 0x18
    ::System::UInt32 DGKGNHLCJKN; // 0x20
    ::RPG::Client::LittleGame::MonopolyGameState ADCPPJNMGJP; // 0x24
    ::System::UInt32 HBPECADBGBB; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E93FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMKLPBKJMCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMKLPBKJMCI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMKLPBKJMCI) == 0x30, "MMKLPBKJMCI size mismatch");
static_assert(offsetof(MMKLPBKJMCI, DLGJKBMEFON) == 0x10, "MMKLPBKJMCI.DLGJKBMEFON offset mismatch");
static_assert(offsetof(MMKLPBKJMCI, MFJDOHANPFF) == 0x18, "MMKLPBKJMCI.MFJDOHANPFF offset mismatch");
static_assert(offsetof(MMKLPBKJMCI, DGKGNHLCJKN) == 0x20, "MMKLPBKJMCI.DGKGNHLCJKN offset mismatch");
static_assert(offsetof(MMKLPBKJMCI, ADCPPJNMGJP) == 0x24, "MMKLPBKJMCI.ADCPPJNMGJP offset mismatch");
static_assert(offsetof(MMKLPBKJMCI, HBPECADBGBB) == 0x28, "MMKLPBKJMCI.HBPECADBGBB offset mismatch");
UNITYSDK_DIAG_POP
