#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TAUTILS_MATERIALPROPERTIESCOLLECTION_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF6322C0)
#define RPG_CLIENT_TAUTILS_MATERIALPROPERTIESCOLLECTION_U_U_C_U_DISPLAYCLASS6_0_REMOVE_B_0_OFFSET UNITYSDK_OFFSET(0xF634F70)

namespace RPG::Client::TAUtils {
namespace offsets {
struct MaterialPropertiesCollection__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76984u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_propertyID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6322C0u;
    static constexpr ::std::uintptr_t kRva_m_Remove_b_u_0 = 0xF634F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialPropertiesCollection__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 76984u;
#pragma pack(push, 1)
class MaterialPropertiesCollection__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::System::Int32 propertyID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6322C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_MATERIALPROPERTIESCOLLECTION_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_MATERIALPROPERTIESCOLLECTION_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Remove_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::TAUtils::MaterialPropertiesCollection__Property*, const ::MethodInfo*);
    struct Hook_m_Remove_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF634F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Remove>b__0"; using Fn = Fn_m_Remove_b_u_0; };
    ::System::Boolean m_Remove_b_u_0(::RPG::Client::TAUtils::MaterialPropertiesCollection__Property* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_MATERIALPROPERTIESCOLLECTION_U_U_C_U_DISPLAYCLASS6_0_REMOVE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TAUtils::MaterialPropertiesCollection__Property*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_MATERIALPROPERTIESCOLLECTION_U_U_C_U_DISPLAYCLASS6_0_REMOVE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialPropertiesCollection__u_u_c_u_DisplayClass6_0) == 0x18, "MaterialPropertiesCollection__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(MaterialPropertiesCollection__u_u_c_u_DisplayClass6_0, propertyID) == 0x10, "MaterialPropertiesCollection__u_u_c_u_DisplayClass6_0.propertyID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TAUtils
