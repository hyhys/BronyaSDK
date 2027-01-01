#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE65BCB0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_U_U_C_U_DISPLAYCLASS28_0_GETMAZEBUFFBOUGHTGOODS_B_0_OFFSET UNITYSDK_OFFSET(0xE65C110)

namespace RPG::Client {
namespace offsets {
struct GridFightTrailblazeEffect__u_u_c_u_DisplayClass28_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68469u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_boughtGood = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE65BCB0u;
    static constexpr ::std::uintptr_t kRva_m_GetMazeBuffBoughtGoods_b_u_0 = 0xE65C110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTrailblazeEffect__u_u_c_u_DisplayClass28_0_TypeDefinitionIndex = 68469u;
#pragma pack(push, 1)
class GridFightTrailblazeEffect__u_u_c_u_DisplayClass28_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightTrailblazeBoughtGood* boughtGood; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE65BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMazeBuffBoughtGoods_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTrailblazeBoughtGood*, const ::MethodInfo*);
    struct Hook_m_GetMazeBuffBoughtGoods_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE65C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMazeBuffBoughtGoods>b__0"; using Fn = Fn_m_GetMazeBuffBoughtGoods_b_u_0; };
    ::System::Boolean m_GetMazeBuffBoughtGoods_b_u_0(::RPG::Client::GridFightTrailblazeBoughtGood* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_U_U_C_U_DISPLAYCLASS28_0_GETMAZEBUFFBOUGHTGOODS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTrailblazeBoughtGood*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_U_U_C_U_DISPLAYCLASS28_0_GETMAZEBUFFBOUGHTGOODS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTrailblazeEffect__u_u_c_u_DisplayClass28_0) == 0x18, "GridFightTrailblazeEffect__u_u_c_u_DisplayClass28_0 size mismatch");
static_assert(offsetof(GridFightTrailblazeEffect__u_u_c_u_DisplayClass28_0, boughtGood) == 0x10, "GridFightTrailblazeEffect__u_u_c_u_DisplayClass28_0.boughtGood offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
