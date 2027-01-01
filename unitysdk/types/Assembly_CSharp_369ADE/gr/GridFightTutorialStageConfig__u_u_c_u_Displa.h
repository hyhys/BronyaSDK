#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE6995C0)
#define RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_U_U_C_U_DISPLAYCLASS5_0_CANAUTOOPENSHOP_B_0_OFFSET UNITYSDK_OFFSET(0xE6995D0)

namespace RPG::Client {
namespace offsets {
struct GridFightTutorialStageConfig__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68623u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sectionID = 0x10u;
    static constexpr ::std::size_t kField_chapterID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6995C0u;
    static constexpr ::std::uintptr_t kRva_m_CanAutoOpenShop_b_u_0 = 0xE6995D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTutorialStageConfig__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 68623u;
#pragma pack(push, 1)
class GridFightTutorialStageConfig__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::System::UInt32 sectionID; // 0x10
    ::System::UInt32 chapterID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6995C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CanAutoOpenShop_b_u_0 = ::System::Boolean (*)(void*, ::AOBAIBBHDEL*, const ::MethodInfo*);
    struct Hook_m_CanAutoOpenShop_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE6995D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CanAutoOpenShop>b__0"; using Fn = Fn_m_CanAutoOpenShop_b_u_0; };
    ::System::Boolean m_CanAutoOpenShop_b_u_0(::AOBAIBBHDEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_U_U_C_U_DISPLAYCLASS5_0_CANAUTOOPENSHOP_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOBAIBBHDEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_U_U_C_U_DISPLAYCLASS5_0_CANAUTOOPENSHOP_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTutorialStageConfig__u_u_c_u_DisplayClass5_0) == 0x18, "GridFightTutorialStageConfig__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(GridFightTutorialStageConfig__u_u_c_u_DisplayClass5_0, sectionID) == 0x10, "GridFightTutorialStageConfig__u_u_c_u_DisplayClass5_0.sectionID offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfig__u_u_c_u_DisplayClass5_0, chapterID) == 0x14, "GridFightTutorialStageConfig__u_u_c_u_DisplayClass5_0.chapterID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
