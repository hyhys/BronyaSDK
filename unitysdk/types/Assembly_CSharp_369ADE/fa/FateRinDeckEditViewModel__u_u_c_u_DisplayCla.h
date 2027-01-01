#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE24D140)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS3_0_DOSAVEDECKSANDEXIT_B_0_OFFSET UNITYSDK_OFFSET(0xE24D5A0)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS3_0_DOSAVEDECKSANDEXIT_B_1_OFFSET UNITYSDK_OFFSET(0xE24D670)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinDeckEditViewModel__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85869u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_toastStrings = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_saveBlockUID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE24D140u;
    static constexpr ::std::uintptr_t kRva_u_u_DoSaveDecksAndExit_b_u_0 = 0xE24D5A0u;
    static constexpr ::std::uintptr_t kRva_u_u_DoSaveDecksAndExit_b_u_1 = 0xE24D670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinDeckEditViewModel__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 85869u;
#pragma pack(push, 1)
class FateRinDeckEditViewModel__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::System::String*>* toastStrings; // 0x10
    ::RPG::Client::FateRin::Card::FateRinDeckEditViewModel* u_u_4_u_this; // 0x18
    ::System::UInt32 saveBlockUID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE24D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DoSaveDecksAndExit_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_DoSaveDecksAndExit_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE24D5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoSaveDecksAndExit>b__0"; using Fn = Fn_u_u_DoSaveDecksAndExit_b_u_0; };
    ::System::Void u_u_DoSaveDecksAndExit_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS3_0_DOSAVEDECKSANDEXIT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS3_0_DOSAVEDECKSANDEXIT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DoSaveDecksAndExit_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_DoSaveDecksAndExit_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE24D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoSaveDecksAndExit>b__1"; using Fn = Fn_u_u_DoSaveDecksAndExit_b_u_1; };
    ::System::Void u_u_DoSaveDecksAndExit_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS3_0_DOSAVEDECKSANDEXIT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_U_U_C_U_DISPLAYCLASS3_0_DOSAVEDECKSANDEXIT_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinDeckEditViewModel__u_u_c_u_DisplayClass3_0) == 0x28, "FateRinDeckEditViewModel__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(FateRinDeckEditViewModel__u_u_c_u_DisplayClass3_0, toastStrings) == 0x10, "FateRinDeckEditViewModel__u_u_c_u_DisplayClass3_0.toastStrings offset mismatch");
static_assert(offsetof(FateRinDeckEditViewModel__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x18, "FateRinDeckEditViewModel__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FateRinDeckEditViewModel__u_u_c_u_DisplayClass3_0, saveBlockUID) == 0x20, "FateRinDeckEditViewModel__u_u_c_u_DisplayClass3_0.saveBlockUID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
