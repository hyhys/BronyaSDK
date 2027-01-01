#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE254540)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_U_U_C_U_DISPLAYCLASS5_0_REPLACECARD_B_0_OFFSET UNITYSDK_OFFSET(0xE2550D0)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinReplaceCardViewModel__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85879u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_changedCardID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE254540u;
    static constexpr ::std::uintptr_t kRva_u_u_ReplaceCard_b_u_0 = 0xE2550D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinReplaceCardViewModel__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 85879u;
#pragma pack(push, 1)
class FateRinReplaceCardViewModel__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::RPG::Client::FateRin::Card::FateRinReplaceCardViewModel* u_u_4_u_this; // 0x10
    ::System::UInt32 changedCardID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE254540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ReplaceCard_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ReplaceCard_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE2550D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReplaceCard>b__0"; using Fn = Fn_u_u_ReplaceCard_b_u_0; };
    ::System::Void u_u_ReplaceCard_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_U_U_C_U_DISPLAYCLASS5_0_REPLACECARD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_U_U_C_U_DISPLAYCLASS5_0_REPLACECARD_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinReplaceCardViewModel__u_u_c_u_DisplayClass5_0) == 0x20, "FateRinReplaceCardViewModel__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(FateRinReplaceCardViewModel__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x10, "FateRinReplaceCardViewModel__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FateRinReplaceCardViewModel__u_u_c_u_DisplayClass5_0, changedCardID) == 0x18, "FateRinReplaceCardViewModel__u_u_c_u_DisplayClass5_0.changedCardID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
