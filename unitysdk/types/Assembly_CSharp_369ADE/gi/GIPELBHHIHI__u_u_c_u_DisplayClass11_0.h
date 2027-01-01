#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIPELBHHIHI_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0x174E3D30)
#define GIPELBHHIHI_U_U_C_U_DISPLAYCLASS11_0_TRYCREATEPOSESWITCHER_B_0_OFFSET UNITYSDK_OFFSET(0x174E5780)

namespace offsets {
struct GIPELBHHIHI__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63168u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_volumeV2 = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_instanceID = 0x20u;
    static constexpr ::std::size_t kField_groupID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174E3D30u;
    static constexpr ::std::uintptr_t kRva_m_TryCreatePoseSwitcher_b_u_0 = 0x174E5780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIPELBHHIHI__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 63168u;
#pragma pack(push, 1)
class GIPELBHHIHI__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::GIPELBHHIHI__NLKOGBAMMLM* volumeV2; // 0x10
    ::GIPELBHHIHI* u_u_4_u_this; // 0x18
    ::System::UInt32 instanceID; // 0x20
    ::System::UInt32 groupID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174E3D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPELBHHIHI_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPELBHHIHI_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryCreatePoseSwitcher_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_TryCreatePoseSwitcher_b_u_0 { static constexpr ::std::uintptr_t rva = 0x174E5780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryCreatePoseSwitcher>b__0"; using Fn = Fn_m_TryCreatePoseSwitcher_b_u_0; };
    ::System::Void m_TryCreatePoseSwitcher_b_u_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPELBHHIHI_U_U_C_U_DISPLAYCLASS11_0_TRYCREATEPOSESWITCHER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPELBHHIHI_U_U_C_U_DISPLAYCLASS11_0_TRYCREATEPOSESWITCHER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIPELBHHIHI__u_u_c_u_DisplayClass11_0) == 0x28, "GIPELBHHIHI__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(GIPELBHHIHI__u_u_c_u_DisplayClass11_0, volumeV2) == 0x10, "GIPELBHHIHI__u_u_c_u_DisplayClass11_0.volumeV2 offset mismatch");
static_assert(offsetof(GIPELBHHIHI__u_u_c_u_DisplayClass11_0, u_u_4_u_this) == 0x18, "GIPELBHHIHI__u_u_c_u_DisplayClass11_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GIPELBHHIHI__u_u_c_u_DisplayClass11_0, instanceID) == 0x20, "GIPELBHHIHI__u_u_c_u_DisplayClass11_0.instanceID offset mismatch");
static_assert(offsetof(GIPELBHHIHI__u_u_c_u_DisplayClass11_0, groupID) == 0x24, "GIPELBHHIHI__u_u_c_u_DisplayClass11_0.groupID offset mismatch");
UNITYSDK_DIAG_POP
