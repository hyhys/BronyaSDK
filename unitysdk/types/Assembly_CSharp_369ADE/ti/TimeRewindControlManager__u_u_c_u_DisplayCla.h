#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF6DE1E0)
#define RPG_CLIENT_TIMEREWINDCONTROLMANAGER_U_U_C_U_DISPLAYCLASS14_0_TICKCACHEDASSET_B_0_OFFSET UNITYSDK_OFFSET(0xF6DE1F0)

namespace RPG::Client {
namespace offsets {
struct TimeRewindControlManager__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63368u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_assetInfo = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6DE1E0u;
    static constexpr ::std::uintptr_t kRva_u_u_TickCachedAsset_b_u_0 = 0xF6DE1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRewindControlManager__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 63368u;
#pragma pack(push, 1)
class TimeRewindControlManager__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::RPG::Client::TimeRewindControlManager__TimeRewindEffBackwardSOAssetInfo* assetInfo; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6DE1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TickCachedAsset_b_u_0 = ::System::Void (*)(void*, ::ParticleRecorder::BackwardParticlesInfoSO*, const ::MethodInfo*);
    struct Hook_u_u_TickCachedAsset_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF6DE1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TickCachedAsset>b__0"; using Fn = Fn_u_u_TickCachedAsset_b_u_0; };
    ::System::Void u_u_TickCachedAsset_b_u_0(::ParticleRecorder::BackwardParticlesInfoSO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCONTROLMANAGER_U_U_C_U_DISPLAYCLASS14_0_TICKCACHEDASSET_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ParticleRecorder::BackwardParticlesInfoSO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCONTROLMANAGER_U_U_C_U_DISPLAYCLASS14_0_TICKCACHEDASSET_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRewindControlManager__u_u_c_u_DisplayClass14_0) == 0x18, "TimeRewindControlManager__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(TimeRewindControlManager__u_u_c_u_DisplayClass14_0, assetInfo) == 0x10, "TimeRewindControlManager__u_u_c_u_DisplayClass14_0.assetInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
