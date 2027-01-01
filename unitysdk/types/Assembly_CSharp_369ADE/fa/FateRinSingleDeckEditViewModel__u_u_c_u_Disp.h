#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINSINGLEDECKEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE257980)
#define RPG_CLIENT_FATERIN_CARD_FATERINSINGLEDECKEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS9_0_SETCURRENTDECK_B_0_OFFSET UNITYSDK_OFFSET(0xE25A080)
#define RPG_CLIENT_FATERIN_CARD_FATERINSINGLEDECKEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS9_0_SETCURRENTDECK_B_1_OFFSET UNITYSDK_OFFSET(0xE25A0F0)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinSingleDeckEditViewModel__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85883u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_blockUID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE257980u;
    static constexpr ::std::uintptr_t kRva_u_u_SetCurrentDeck_b_u_0 = 0xE25A080u;
    static constexpr ::std::uintptr_t kRva_u_u_SetCurrentDeck_b_u_1 = 0xE25A0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinSingleDeckEditViewModel__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 85883u;
#pragma pack(push, 1)
class FateRinSingleDeckEditViewModel__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::RPG::Client::FateRin::Card::FateRinSingleDeckEditViewModel* u_u_4_u_this; // 0x10
    ::System::UInt32 blockUID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE257980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINSINGLEDECKEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINSINGLEDECKEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetCurrentDeck_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SetCurrentDeck_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE25A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetCurrentDeck>b__0"; using Fn = Fn_u_u_SetCurrentDeck_b_u_0; };
    ::System::Void u_u_SetCurrentDeck_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINSINGLEDECKEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS9_0_SETCURRENTDECK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINSINGLEDECKEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS9_0_SETCURRENTDECK_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetCurrentDeck_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SetCurrentDeck_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE25A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetCurrentDeck>b__1"; using Fn = Fn_u_u_SetCurrentDeck_b_u_1; };
    ::System::Void u_u_SetCurrentDeck_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINSINGLEDECKEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS9_0_SETCURRENTDECK_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINSINGLEDECKEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS9_0_SETCURRENTDECK_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinSingleDeckEditViewModel__u_u_c_u_DisplayClass9_0) == 0x20, "FateRinSingleDeckEditViewModel__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(FateRinSingleDeckEditViewModel__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x10, "FateRinSingleDeckEditViewModel__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FateRinSingleDeckEditViewModel__u_u_c_u_DisplayClass9_0, blockUID) == 0x18, "FateRinSingleDeckEditViewModel__u_u_c_u_DisplayClass9_0.blockUID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
