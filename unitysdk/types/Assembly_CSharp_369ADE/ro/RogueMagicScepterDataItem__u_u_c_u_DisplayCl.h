#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMagicUnitCategory.h"

#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF39DCB0)
#define RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_U_U_C_U_DISPLAYCLASS14_0_FINDHAVINGUNITBYCATEGORY_B_0_OFFSET UNITYSDK_OFFSET(0xF39DCC0)

namespace RPG::Client {
namespace offsets {
struct RogueMagicScepterDataItem__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70568u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_category = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF39DCB0u;
    static constexpr ::std::uintptr_t kRva_m_FindHavingUnitByCategory_b_u_0 = 0xF39DCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicScepterDataItem__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 70568u;
#pragma pack(push, 1)
class RogueMagicScepterDataItem__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueMagicUnitCategory category; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF39DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FindHavingUnitByCategory_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::RogueMagicUnitDataItem*, const ::MethodInfo*);
    struct Hook_m_FindHavingUnitByCategory_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF39DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FindHavingUnitByCategory>b__0"; using Fn = Fn_m_FindHavingUnitByCategory_b_u_0; };
    ::System::Boolean m_FindHavingUnitByCategory_b_u_0(::RPG::Client::RogueMagicUnitDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_U_U_C_U_DISPLAYCLASS14_0_FINDHAVINGUNITBYCATEGORY_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueMagicUnitDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERDATAITEM_U_U_C_U_DISPLAYCLASS14_0_FINDHAVINGUNITBYCATEGORY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicScepterDataItem__u_u_c_u_DisplayClass14_0) == 0x18, "RogueMagicScepterDataItem__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(RogueMagicScepterDataItem__u_u_c_u_DisplayClass14_0, category) == 0x10, "RogueMagicScepterDataItem__u_u_c_u_DisplayClass14_0.category offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
