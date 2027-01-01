#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DRINKMAKERCHEERSBAREXTEND_U_U_C_U_DISPLAYCLASS59_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE03EF60)
#define RPG_CLIENT_DRINKMAKERCHEERSBAREXTEND_U_U_C_U_DISPLAYCLASS59_0_PLAYPERFORMANCEAFTERINVITEGUESTGIVEDRINK_B_0_OFFSET UNITYSDK_OFFSET(0xE040870)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerCheersBarExtend__u_u_c_u_DisplayClass59_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66239u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_drinkRecordData = 0x18u;
    static constexpr ::std::size_t kField_needPlayPerformanceIndex = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE03EF60u;
    static constexpr ::std::uintptr_t kRva_m_PlayPerformanceAfterInviteGuestGiveDrink_b_u_0 = 0xE040870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerCheersBarExtend__u_u_c_u_DisplayClass59_0_TypeDefinitionIndex = 66239u;
#pragma pack(push, 1)
class DrinkMakerCheersBarExtend__u_u_c_u_DisplayClass59_0 : public ::Il2CppObject {
public:
    ::RPG::Client::DrinkMakerCheersBarExtend* u_u_4_u_this; // 0x10
    ::RPG::Client::DrinkMakerCheersGuestDrinkRecordData* drinkRecordData; // 0x18
    ::System::UInt32 needPlayPerformanceIndex; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE03EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSBAREXTEND_U_U_C_U_DISPLAYCLASS59_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSBAREXTEND_U_U_C_U_DISPLAYCLASS59_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayPerformanceAfterInviteGuestGiveDrink_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayPerformanceAfterInviteGuestGiveDrink_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE040870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayPerformanceAfterInviteGuestGiveDrink>b__0"; using Fn = Fn_m_PlayPerformanceAfterInviteGuestGiveDrink_b_u_0; };
    ::System::Void m_PlayPerformanceAfterInviteGuestGiveDrink_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSBAREXTEND_U_U_C_U_DISPLAYCLASS59_0_PLAYPERFORMANCEAFTERINVITEGUESTGIVEDRINK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSBAREXTEND_U_U_C_U_DISPLAYCLASS59_0_PLAYPERFORMANCEAFTERINVITEGUESTGIVEDRINK_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerCheersBarExtend__u_u_c_u_DisplayClass59_0) == 0x28, "DrinkMakerCheersBarExtend__u_u_c_u_DisplayClass59_0 size mismatch");
static_assert(offsetof(DrinkMakerCheersBarExtend__u_u_c_u_DisplayClass59_0, u_u_4_u_this) == 0x10, "DrinkMakerCheersBarExtend__u_u_c_u_DisplayClass59_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DrinkMakerCheersBarExtend__u_u_c_u_DisplayClass59_0, drinkRecordData) == 0x18, "DrinkMakerCheersBarExtend__u_u_c_u_DisplayClass59_0.drinkRecordData offset mismatch");
static_assert(offsetof(DrinkMakerCheersBarExtend__u_u_c_u_DisplayClass59_0, needPlayPerformanceIndex) == 0x20, "DrinkMakerCheersBarExtend__u_u_c_u_DisplayClass59_0.needPlayPerformanceIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
