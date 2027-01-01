#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE52A6B0)
#define RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_U_U_C_U_DISPLAYCLASS19_0_STARTEDIT_B_0_OFFSET UNITYSDK_OFFSET(0xE52A6C0)

namespace RPG::Client {
namespace offsets {
struct GridFightMonsterHPSetRatioModifier__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67814u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_editEndCallback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE52A6B0u;
    static constexpr ::std::uintptr_t kRva_m_StartEdit_b_u_0 = 0xE52A6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightMonsterHPSetRatioModifier__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 67814u;
#pragma pack(push, 1)
class GridFightMonsterHPSetRatioModifier__u_u_c_u_DisplayClass19_0 : public ::Il2CppObject {
public:
    ::System::Action* editEndCallback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE52A6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartEdit_b_u_0 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_StartEdit_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE52A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartEdit>b__0"; using Fn = Fn_m_StartEdit_b_u_0; };
    ::System::Void m_StartEdit_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_U_U_C_U_DISPLAYCLASS19_0_STARTEDIT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMONSTERHPSETRATIOMODIFIER_U_U_C_U_DISPLAYCLASS19_0_STARTEDIT_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightMonsterHPSetRatioModifier__u_u_c_u_DisplayClass19_0) == 0x18, "GridFightMonsterHPSetRatioModifier__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(GridFightMonsterHPSetRatioModifier__u_u_c_u_DisplayClass19_0, editEndCallback) == 0x10, "GridFightMonsterHPSetRatioModifier__u_u_c_u_DisplayClass19_0.editEndCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
