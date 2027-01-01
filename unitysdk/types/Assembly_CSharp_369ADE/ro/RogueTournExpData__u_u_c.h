#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNEXPDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF412420)
#define RPG_CLIENT_ROGUETOURNEXPDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF412450)
#define RPG_CLIENT_ROGUETOURNEXPDATA_U_U_C_TRYINITREWARDROWS_B_12_0_OFFSET UNITYSDK_OFFSET(0xF412460)

namespace RPG::Client {
namespace offsets {
struct RogueTournExpData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71012u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x76CD0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76CD8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF412420u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF412450u;
    static constexpr ::std::uintptr_t kRva_u_u_TryInitRewardRows_b_u_12_0 = 0xF412460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournExpData__u_u_c_TypeDefinitionIndex = 71012u;
#pragma pack(push, 1)
class RogueTournExpData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournExpData__u_u_c_TypeDefinitionIndex, 0x76CD0u));
    }
    [[nodiscard]] static ::RPG::Client::RogueTournExpData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueTournExpData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournExpData__u_u_c_TypeDefinitionIndex, 0x76CD8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF412420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF412450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryInitRewardRows_b_u_12_0 = ::System::Int32 (*)(void*, ::RPG::Client::RogueTournExpRewardDataItem*, ::RPG::Client::RogueTournExpRewardDataItem*, const ::MethodInfo*);
    struct Hook_u_u_TryInitRewardRows_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xF412460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryInitRewardRows>b__12_0"; using Fn = Fn_u_u_TryInitRewardRows_b_u_12_0; };
    ::System::Int32 u_u_TryInitRewardRows_b_u_12_0(::RPG::Client::RogueTournExpRewardDataItem* a1, ::RPG::Client::RogueTournExpRewardDataItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXPDATA_U_U_C_TRYINITREWARDROWS_B_12_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::RogueTournExpRewardDataItem*, ::RPG::Client::RogueTournExpRewardDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXPDATA_U_U_C_TRYINITREWARDROWS_B_12_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournExpData__u_u_c) == 0x10, "RogueTournExpData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
