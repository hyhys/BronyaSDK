#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dr/DrinkMakerQuantifyTagType.h"

#define RPG_CLIENT_DRINKMAKERBARTENDDRINKDATA_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDFDA440)
#define RPG_CLIENT_DRINKMAKERBARTENDDRINKDATA_U_U_C_U_DISPLAYCLASS17_0_GETQUANTIFYTAGBYTYPE_B_0_OFFSET UNITYSDK_OFFSET(0xDFDBCA0)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerBartendDrinkData__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66224u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFDA440u;
    static constexpr ::std::uintptr_t kRva_m_GetQuantifyTagByType_b_u_0 = 0xDFDBCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerBartendDrinkData__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 66224u;
#pragma pack(push, 1)
class DrinkMakerBartendDrinkData__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::DrinkMakerQuantifyTagType type; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFDA440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDDRINKDATA_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDDRINKDATA_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetQuantifyTagByType_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::DrinkMakerTag*, const ::MethodInfo*);
    struct Hook_m_GetQuantifyTagByType_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDFDBCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetQuantifyTagByType>b__0"; using Fn = Fn_m_GetQuantifyTagByType_b_u_0; };
    ::System::Boolean m_GetQuantifyTagByType_b_u_0(::RPG::Client::DrinkMakerTag* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDDRINKDATA_U_U_C_U_DISPLAYCLASS17_0_GETQUANTIFYTAGBYTYPE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DrinkMakerTag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDDRINKDATA_U_U_C_U_DISPLAYCLASS17_0_GETQUANTIFYTAGBYTYPE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerBartendDrinkData__u_u_c_u_DisplayClass17_0) == 0x18, "DrinkMakerBartendDrinkData__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(DrinkMakerBartendDrinkData__u_u_c_u_DisplayClass17_0, type) == 0x10, "DrinkMakerBartendDrinkData__u_u_c_u_DisplayClass17_0.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
