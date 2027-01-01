#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_U_U_C_U_DISPLAYCLASS10_1_CTOR_OFFSET UNITYSDK_OFFSET(0xE254C90)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_U_U_C_U_DISPLAYCLASS10_1_FINDRECOMMENDEDCARD_B_1_OFFSET UNITYSDK_OFFSET(0xE255060)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinReplaceCardViewModel__u_u_c_u_DisplayClass10_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85878u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_defaultID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE254C90u;
    static constexpr ::std::uintptr_t kRva_u_u_FindRecommendedCard_b_u_1 = 0xE255060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinReplaceCardViewModel__u_u_c_u_DisplayClass10_1_TypeDefinitionIndex = 85878u;
#pragma pack(push, 1)
class FateRinReplaceCardViewModel__u_u_c_u_DisplayClass10_1 : public ::Il2CppObject {
public:
    ::System::UInt32 defaultID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE254C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_U_U_C_U_DISPLAYCLASS10_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_U_U_C_U_DISPLAYCLASS10_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FindRecommendedCard_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, const ::MethodInfo*);
    struct Hook_u_u_FindRecommendedCard_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE255060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FindRecommendedCard>b__1"; using Fn = Fn_u_u_FindRecommendedCard_b_u_1; };
    ::System::Boolean u_u_FindRecommendedCard_b_u_1(::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_U_U_C_U_DISPLAYCLASS10_1_FINDRECOMMENDEDCARD_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_U_U_C_U_DISPLAYCLASS10_1_FINDRECOMMENDEDCARD_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinReplaceCardViewModel__u_u_c_u_DisplayClass10_1) == 0x18, "FateRinReplaceCardViewModel__u_u_c_u_DisplayClass10_1 size mismatch");
static_assert(offsetof(FateRinReplaceCardViewModel__u_u_c_u_DisplayClass10_1, defaultID) == 0x10, "FateRinReplaceCardViewModel__u_u_c_u_DisplayClass10_1.defaultID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
