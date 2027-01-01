#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinHouguOwnerType.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE2511F0)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_U_DISPLAYCLASS6_0_GETCARDVIEWMODELLISTBYTABOWNERTYPE_B_1_OFFSET UNITYSDK_OFFSET(0xE251AF0)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_U_DISPLAYCLASS6_0_GETCARDVIEWMODELLISTBYTABOWNERTYPE_B_2_OFFSET UNITYSDK_OFFSET(0xE251B20)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinHandbookCardViewModel__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85898u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ownerType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2511F0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetCardViewModelListByTabOwnerType_b_u_1 = 0xE251AF0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetCardViewModelListByTabOwnerType_b_u_2 = 0xE251B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinHandbookCardViewModel__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 85898u;
#pragma pack(push, 1)
class FateRinHandbookCardViewModel__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::FateRinHouguOwnerType ownerType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2511F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetCardViewModelListByTabOwnerType_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::FateRin::Card::IFateRinHandbookCardOwnerViewModel*, const ::MethodInfo*);
    struct Hook_u_u_GetCardViewModelListByTabOwnerType_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE251AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetCardViewModelListByTabOwnerType>b__1"; using Fn = Fn_u_u_GetCardViewModelListByTabOwnerType_b_u_1; };
    ::System::Boolean u_u_GetCardViewModelListByTabOwnerType_b_u_1(::RPG::Client::FateRin::Card::IFateRinHandbookCardOwnerViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_U_DISPLAYCLASS6_0_GETCARDVIEWMODELLISTBYTABOWNERTYPE_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateRin::Card::IFateRinHandbookCardOwnerViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_U_DISPLAYCLASS6_0_GETCARDVIEWMODELLISTBYTABOWNERTYPE_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetCardViewModelListByTabOwnerType_b_u_2 = ::System::Boolean (*)(void*, ::RPG::Client::FateRin::Card::IFateRinHandbookCardOwnerViewModel*, const ::MethodInfo*);
    struct Hook_u_u_GetCardViewModelListByTabOwnerType_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE251B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetCardViewModelListByTabOwnerType>b__2"; using Fn = Fn_u_u_GetCardViewModelListByTabOwnerType_b_u_2; };
    ::System::Boolean u_u_GetCardViewModelListByTabOwnerType_b_u_2(::RPG::Client::FateRin::Card::IFateRinHandbookCardOwnerViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_U_DISPLAYCLASS6_0_GETCARDVIEWMODELLISTBYTABOWNERTYPE_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateRin::Card::IFateRinHandbookCardOwnerViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_U_DISPLAYCLASS6_0_GETCARDVIEWMODELLISTBYTABOWNERTYPE_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinHandbookCardViewModel__u_u_c_u_DisplayClass6_0) == 0x18, "FateRinHandbookCardViewModel__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(FateRinHandbookCardViewModel__u_u_c_u_DisplayClass6_0, ownerType) == 0x10, "FateRinHandbookCardViewModel__u_u_c_u_DisplayClass6_0.ownerType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
