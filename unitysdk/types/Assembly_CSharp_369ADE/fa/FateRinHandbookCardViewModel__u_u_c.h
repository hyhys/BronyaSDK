#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE2515E0)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE251620)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_REFRESHVIEWMODEL_B_4_0_OFFSET UNITYSDK_OFFSET(0xE251630)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_REFRESHVIEWMODEL_B_4_1_OFFSET UNITYSDK_OFFSET(0xE251650)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_REFRESHVIEWMODEL_B_4_2_OFFSET UNITYSDK_OFFSET(0xE251670)
#define RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_GETCARDVIEWMODELLISTBYTABOWNERTYPE_B_6_0_OFFSET UNITYSDK_OFFSET(0xE251AD0)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinHandbookCardViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85897u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_1 = 0x60F30u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x60F38u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x60F40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_2 = 0x60F48u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x60F50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE2515E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE251620u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshViewModel_b_u_4_0 = 0xE251630u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshViewModel_b_u_4_1 = 0xE251650u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshViewModel_b_u_4_2 = 0xE251670u;
    static constexpr ::std::uintptr_t kRva_u_u_GetCardViewModelListByTabOwnerType_b_u_6_0 = 0xE251AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinHandbookCardViewModel__u_u_c_TypeDefinitionIndex = 85897u;
#pragma pack(push, 1)
class FateRinHandbookCardViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinHandbookCardViewModel__u_u_c_TypeDefinitionIndex, 0x60F30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinHandbookCardViewModel__u_u_c_TypeDefinitionIndex, 0x60F38u));
    }
    [[nodiscard]] static ::RPG::Client::FateRin::Card::FateRinHandbookCardViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::FateRin::Card::FateRinHandbookCardViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinHandbookCardViewModel__u_u_c_TypeDefinitionIndex, 0x60F40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinHandbookCardViewModel__u_u_c_TypeDefinitionIndex, 0x60F48u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinHandbookCardViewModel__u_u_c_TypeDefinitionIndex, 0x60F50u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE2515E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE251620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshViewModel_b_u_4_0 = ::System::Boolean (*)(void*, ::RPG::Client::FateRin::Card::IFateRinHandbookCardOwnerViewModel*, const ::MethodInfo*);
    struct Hook_u_u_RefreshViewModel_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xE251630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshViewModel>b__4_0"; using Fn = Fn_u_u_RefreshViewModel_b_u_4_0; };
    ::System::Boolean u_u_RefreshViewModel_b_u_4_0(::RPG::Client::FateRin::Card::IFateRinHandbookCardOwnerViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_REFRESHVIEWMODEL_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateRin::Card::IFateRinHandbookCardOwnerViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_REFRESHVIEWMODEL_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RefreshViewModel_b_u_4_1 = ::RPG::GameCore::FateRinHouguOwnerType (*)(void*, ::RPG::Client::FateRin::Card::IFateRinHandbookCardOwnerViewModel*, const ::MethodInfo*);
    struct Hook_u_u_RefreshViewModel_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xE251650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshViewModel>b__4_1"; using Fn = Fn_u_u_RefreshViewModel_b_u_4_1; };
    ::RPG::GameCore::FateRinHouguOwnerType u_u_RefreshViewModel_b_u_4_1(::RPG::Client::FateRin::Card::IFateRinHandbookCardOwnerViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_REFRESHVIEWMODEL_B_4_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinHouguOwnerType (*)(void*, ::RPG::Client::FateRin::Card::IFateRinHandbookCardOwnerViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_REFRESHVIEWMODEL_B_4_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RefreshViewModel_b_u_4_2 = ::System::Int32 (*)(void*, ::RPG::Client::FateRin::Card::IFateRinHandbookCardTabViewModel*, ::RPG::Client::FateRin::Card::IFateRinHandbookCardTabViewModel*, const ::MethodInfo*);
    struct Hook_u_u_RefreshViewModel_b_u_4_2 { static constexpr ::std::uintptr_t rva = 0xE251670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshViewModel>b__4_2"; using Fn = Fn_u_u_RefreshViewModel_b_u_4_2; };
    ::System::Int32 u_u_RefreshViewModel_b_u_4_2(::RPG::Client::FateRin::Card::IFateRinHandbookCardTabViewModel* a1, ::RPG::Client::FateRin::Card::IFateRinHandbookCardTabViewModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_REFRESHVIEWMODEL_B_4_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::FateRin::Card::IFateRinHandbookCardTabViewModel*, ::RPG::Client::FateRin::Card::IFateRinHandbookCardTabViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_REFRESHVIEWMODEL_B_4_2_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_GetCardViewModelListByTabOwnerType_b_u_6_0 = ::System::Boolean (*)(void*, ::RPG::Client::FateRin::Card::IFateRinHandbookCardOwnerViewModel*, const ::MethodInfo*);
    struct Hook_u_u_GetCardViewModelListByTabOwnerType_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xE251AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetCardViewModelListByTabOwnerType>b__6_0"; using Fn = Fn_u_u_GetCardViewModelListByTabOwnerType_b_u_6_0; };
    ::System::Boolean u_u_GetCardViewModelListByTabOwnerType_b_u_6_0(::RPG::Client::FateRin::Card::IFateRinHandbookCardOwnerViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_GETCARDVIEWMODELLISTBYTABOWNERTYPE_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateRin::Card::IFateRinHandbookCardOwnerViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINHANDBOOKCARDVIEWMODEL_U_U_C_GETCARDVIEWMODELLISTBYTABOWNERTYPE_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinHandbookCardViewModel__u_u_c) == 0x10, "FateRinHandbookCardViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
