#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE6224E0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE622520)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_U_U_C_CTOR_B_2_0_OFFSET UNITYSDK_OFFSET(0xE622530)

namespace RPG::Client {
namespace offsets {
struct GridFightSpotLightConfig__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68153u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x1D110u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1D118u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE6224E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE622520u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_2_0 = 0xE622530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpotLightConfig__u_u_c_TypeDefinitionIndex = 68153u;
#pragma pack(push, 1)
class GridFightSpotLightConfig__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSpotLightConfig__u_u_c_TypeDefinitionIndex, 0x1D110u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightSpotLightConfig__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightSpotLightConfig__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSpotLightConfig__u_u_c_TypeDefinitionIndex, 0x1D118u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE6224E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE622520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_2_0 = ::RPG::Client::GridFightSpotlightTagConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xE622530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__2_0"; using Fn = Fn_u_u_ctor_b_u_2_0; };
    ::RPG::Client::GridFightSpotlightTagConfig* u_u_ctor_b_u_2_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_U_U_C_CTOR_B_2_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSpotlightTagConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTCONFIG_U_U_C_CTOR_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpotLightConfig__u_u_c) == 0x10, "GridFightSpotLightConfig__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
