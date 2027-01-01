#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS73_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE49D210)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS73_0_GETFIRSTEMPTYINDEX_B_0_OFFSET UNITYSDK_OFFSET(0xE4A2980)

namespace RPG::Client {
namespace offsets {
struct GridFightGameFormationEditor__u_u_c_u_DisplayClass73_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67378u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_config = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE49D210u;
    static constexpr ::std::uintptr_t kRva_m_GetFirstEmptyIndex_b_u_0 = 0xE4A2980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameFormationEditor__u_u_c_u_DisplayClass73_0_TypeDefinitionIndex = 67378u;
#pragma pack(push, 1)
class GridFightGameFormationEditor__u_u_c_u_DisplayClass73_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightGameFormationEditor* u_u_4_u_this; // 0x10
    ::RPG::Client::GridFightRoleConfig* config; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE49D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS73_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS73_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFirstEmptyIndex_b_u_0 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetFirstEmptyIndex_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE4A2980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFirstEmptyIndex>b__0"; using Fn = Fn_m_GetFirstEmptyIndex_b_u_0; };
    ::System::Boolean m_GetFirstEmptyIndex_b_u_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS73_0_GETFIRSTEMPTYINDEX_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS73_0_GETFIRSTEMPTYINDEX_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameFormationEditor__u_u_c_u_DisplayClass73_0) == 0x20, "GridFightGameFormationEditor__u_u_c_u_DisplayClass73_0 size mismatch");
static_assert(offsetof(GridFightGameFormationEditor__u_u_c_u_DisplayClass73_0, u_u_4_u_this) == 0x10, "GridFightGameFormationEditor__u_u_c_u_DisplayClass73_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GridFightGameFormationEditor__u_u_c_u_DisplayClass73_0, config) == 0x18, "GridFightGameFormationEditor__u_u_c_u_DisplayClass73_0.config offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
