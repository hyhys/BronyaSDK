#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPLAYER_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE5CB3F0)
#define RPG_CLIENT_GRIDFIGHTPLAYER_U_U_C_U_DISPLAYCLASS40_0_ISTRAITTRACKROLE_B_0_OFFSET UNITYSDK_OFFSET(0xE5CF890)

namespace RPG::Client {
namespace offsets {
struct GridFightPlayer__u_u_c_u_DisplayClass40_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67934u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_role = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5CB3F0u;
    static constexpr ::std::uintptr_t kRva_m_IsTraitTrackRole_b_u_0 = 0xE5CF890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPlayer__u_u_c_u_DisplayClass40_0_TypeDefinitionIndex = 67934u;
#pragma pack(push, 1)
class GridFightPlayer__u_u_c_u_DisplayClass40_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightPlayer* u_u_4_u_this; // 0x10
    ::RPG::Client::GridFightRole* role; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5CB3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsTraitTrackRole_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightUnlockTraitMember*, const ::MethodInfo*);
    struct Hook_m_IsTraitTrackRole_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE5CF890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsTraitTrackRole>b__0"; using Fn = Fn_m_IsTraitTrackRole_b_u_0; };
    ::System::Boolean m_IsTraitTrackRole_b_u_0(::RPG::Client::GridFightUnlockTraitMember* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYER_U_U_C_U_DISPLAYCLASS40_0_ISTRAITTRACKROLE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightUnlockTraitMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYER_U_U_C_U_DISPLAYCLASS40_0_ISTRAITTRACKROLE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPlayer__u_u_c_u_DisplayClass40_0) == 0x20, "GridFightPlayer__u_u_c_u_DisplayClass40_0 size mismatch");
static_assert(offsetof(GridFightPlayer__u_u_c_u_DisplayClass40_0, u_u_4_u_this) == 0x10, "GridFightPlayer__u_u_c_u_DisplayClass40_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GridFightPlayer__u_u_c_u_DisplayClass40_0, role) == 0x18, "GridFightPlayer__u_u_c_u_DisplayClass40_0.role offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
