#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE45EA60)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_U_U_C_U_DISPLAYCLASS8_0_ISRECIPECANCRAFTINCLUDEDRESSED_B_0_OFFSET UNITYSDK_OFFSET(0xE460360)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipCraftUtils__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67726u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_kv = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE45EA60u;
    static constexpr ::std::uintptr_t kRva_m_IsRecipeCanCraftIncludeDressed_b_u_0 = 0xE460360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipCraftUtils__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 67726u;
#pragma pack(push, 1)
class GridFightEquipCraftUtils__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::std::uint8_t kv[0x8]; // 0x10 (opaque: System.Collections.Generic.KeyValuePair<System.UInt32, System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE45EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsRecipeCanCraftIncludeDressed_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_m_IsRecipeCanCraftIncludeDressed_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE460360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsRecipeCanCraftIncludeDressed>b__0"; using Fn = Fn_m_IsRecipeCanCraftIncludeDressed_b_u_0; };
    ::System::Boolean m_IsRecipeCanCraftIncludeDressed_b_u_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_U_U_C_U_DISPLAYCLASS8_0_ISRECIPECANCRAFTINCLUDEDRESSED_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_U_U_C_U_DISPLAYCLASS8_0_ISRECIPECANCRAFTINCLUDEDRESSED_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipCraftUtils__u_u_c_u_DisplayClass8_0) == 0x18, "GridFightEquipCraftUtils__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(GridFightEquipCraftUtils__u_u_c_u_DisplayClass8_0, kv) == 0x10, "GridFightEquipCraftUtils__u_u_c_u_DisplayClass8_0.kv offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
