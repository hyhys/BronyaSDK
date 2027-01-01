#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/it/ItemSubType.h"

#define RPG_CLIENT_INVENTORYMODULE_U_U_C_U_DISPLAYCLASS97_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE7412A0)
#define RPG_CLIENT_INVENTORYMODULE_U_U_C_U_DISPLAYCLASS97_0_GETCONVERTIBLEITEMDATABYITEMSUBTYPE_B_0_OFFSET UNITYSDK_OFFSET(0xE74D370)

namespace RPG::Client {
namespace offsets {
struct InventoryModule__u_u_c_u_DisplayClass97_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68807u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_itemSubType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7412A0u;
    static constexpr ::std::uintptr_t kRva_m_GetConvertibleItemDataByitemSubType_b_u_0 = 0xE74D370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InventoryModule__u_u_c_u_DisplayClass97_0_TypeDefinitionIndex = 68807u;
#pragma pack(push, 1)
class InventoryModule__u_u_c_u_DisplayClass97_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::ItemSubType itemSubType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7412A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_U_U_C_U_DISPLAYCLASS97_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_U_U_C_U_DISPLAYCLASS97_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetConvertibleItemDataByitemSubType_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ConvertibleItemData*, const ::MethodInfo*);
    struct Hook_m_GetConvertibleItemDataByitemSubType_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE74D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetConvertibleItemDataByitemSubType>b__0"; using Fn = Fn_m_GetConvertibleItemDataByitemSubType_b_u_0; };
    ::System::Boolean m_GetConvertibleItemDataByitemSubType_b_u_0(::RPG::Client::ConvertibleItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_U_U_C_U_DISPLAYCLASS97_0_GETCONVERTIBLEITEMDATABYITEMSUBTYPE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ConvertibleItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_U_U_C_U_DISPLAYCLASS97_0_GETCONVERTIBLEITEMDATABYITEMSUBTYPE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InventoryModule__u_u_c_u_DisplayClass97_0) == 0x18, "InventoryModule__u_u_c_u_DisplayClass97_0 size mismatch");
static_assert(offsetof(InventoryModule__u_u_c_u_DisplayClass97_0, itemSubType) == 0x10, "InventoryModule__u_u_c_u_DisplayClass97_0.itemSubType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
