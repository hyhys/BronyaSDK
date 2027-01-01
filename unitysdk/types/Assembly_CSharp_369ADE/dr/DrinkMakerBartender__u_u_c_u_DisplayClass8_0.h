#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DRINKMAKERBARTENDER_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE033D40)
#define RPG_CLIENT_DRINKMAKERBARTENDER_U_U_C_U_DISPLAYCLASS8_0_GETICE_B_0_OFFSET UNITYSDK_OFFSET(0xE034560)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerBartender__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66234u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_iceID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE033D40u;
    static constexpr ::std::uintptr_t kRva_m_GetIce_b_u_0 = 0xE034560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerBartender__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 66234u;
#pragma pack(push, 1)
class DrinkMakerBartender__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::System::UInt32 iceID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE033D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetIce_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::DrinkMakerBartender__Ice*, const ::MethodInfo*);
    struct Hook_m_GetIce_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE034560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetIce>b__0"; using Fn = Fn_m_GetIce_b_u_0; };
    ::System::Boolean m_GetIce_b_u_0(::RPG::Client::DrinkMakerBartender__Ice* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_U_U_C_U_DISPLAYCLASS8_0_GETICE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DrinkMakerBartender__Ice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_U_U_C_U_DISPLAYCLASS8_0_GETICE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerBartender__u_u_c_u_DisplayClass8_0) == 0x18, "DrinkMakerBartender__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(DrinkMakerBartender__u_u_c_u_DisplayClass8_0, iceID) == 0x10, "DrinkMakerBartender__u_u_c_u_DisplayClass8_0.iceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
