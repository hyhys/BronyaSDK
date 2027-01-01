#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD95F1A0)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS29_0_RESOLVEFARMDEMAND_B_0_OFFSET UNITYSDK_OFFSET(0xD95F330)

namespace RPG::Client {
namespace offsets {
struct AvatarQuickGrowCalculator__u_u_c_u_DisplayClass29_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65063u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promotionCosts = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD95F1A0u;
    static constexpr ::std::uintptr_t kRva_u_u_ResolveFarmDemand_b_u_0 = 0xD95F330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarQuickGrowCalculator__u_u_c_u_DisplayClass29_0_TypeDefinitionIndex = 65063u;
#pragma pack(push, 1)
class AvatarQuickGrowCalculator__u_u_c_u_DisplayClass29_0 : public ::Il2CppObject {
public:
    ::NAIEKONLHAL* promotionCosts; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD95F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ResolveFarmDemand_b_u_0 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ResolveFarmDemand_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD95F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ResolveFarmDemand>b__0"; using Fn = Fn_u_u_ResolveFarmDemand_b_u_0; };
    ::System::Void u_u_ResolveFarmDemand_b_u_0(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS29_0_RESOLVEFARMDEMAND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_U_U_C_U_DISPLAYCLASS29_0_RESOLVEFARMDEMAND_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarQuickGrowCalculator__u_u_c_u_DisplayClass29_0) == 0x18, "AvatarQuickGrowCalculator__u_u_c_u_DisplayClass29_0 size mismatch");
static_assert(offsetof(AvatarQuickGrowCalculator__u_u_c_u_DisplayClass29_0, promotionCosts) == 0x10, "AvatarQuickGrowCalculator__u_u_c_u_DisplayClass29_0.promotionCosts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
