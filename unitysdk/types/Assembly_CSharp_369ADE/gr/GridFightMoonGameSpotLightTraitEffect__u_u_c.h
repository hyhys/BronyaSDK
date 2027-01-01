#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE52C040)
#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_U_U_C_U_DISPLAYCLASS36_0_PULLPENDINGGOLDENHANCEUIDS_B_0_OFFSET UNITYSDK_OFFSET(0xE52C9F0)

namespace RPG::Client {
namespace offsets {
struct GridFightMoonGameSpotLightTraitEffect__u_u_c_u_DisplayClass36_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68407u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_current = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE52C040u;
    static constexpr ::std::uintptr_t kRva_m_PullPendingGoldEnhanceUIDs_b_u_0 = 0xE52C9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightMoonGameSpotLightTraitEffect__u_u_c_u_DisplayClass36_0_TypeDefinitionIndex = 68407u;
#pragma pack(push, 1)
class GridFightMoonGameSpotLightTraitEffect__u_u_c_u_DisplayClass36_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* current; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE52C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PullPendingGoldEnhanceUIDs_b_u_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_PullPendingGoldEnhanceUIDs_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE52C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PullPendingGoldEnhanceUIDs>b__0"; using Fn = Fn_m_PullPendingGoldEnhanceUIDs_b_u_0; };
    ::System::Boolean m_PullPendingGoldEnhanceUIDs_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_U_U_C_U_DISPLAYCLASS36_0_PULLPENDINGGOLDENHANCEUIDS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_U_U_C_U_DISPLAYCLASS36_0_PULLPENDINGGOLDENHANCEUIDS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightMoonGameSpotLightTraitEffect__u_u_c_u_DisplayClass36_0) == 0x18, "GridFightMoonGameSpotLightTraitEffect__u_u_c_u_DisplayClass36_0 size mismatch");
static_assert(offsetof(GridFightMoonGameSpotLightTraitEffect__u_u_c_u_DisplayClass36_0, current) == 0x10, "GridFightMoonGameSpotLightTraitEffect__u_u_c_u_DisplayClass36_0.current offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
