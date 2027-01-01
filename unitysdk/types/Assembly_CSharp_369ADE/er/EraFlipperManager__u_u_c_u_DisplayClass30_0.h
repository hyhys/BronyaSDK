#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ERAFLIPPERMANAGER_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE178C60)
#define RPG_CLIENT_ERAFLIPPERMANAGER_U_U_C_U_DISPLAYCLASS30_0_ONCURRENTREGIONENTER_B_0_OFFSET UNITYSDK_OFFSET(0xE17A940)

namespace RPG::Client {
namespace offsets {
struct EraFlipperManager__u_u_c_u_DisplayClass30_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62953u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_region = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE178C60u;
    static constexpr ::std::uintptr_t kRva_u_u_OnCurrentRegionEnter_b_u_0 = 0xE17A940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EraFlipperManager__u_u_c_u_DisplayClass30_0_TypeDefinitionIndex = 62953u;
#pragma pack(push, 1)
class EraFlipperManager__u_u_c_u_DisplayClass30_0 : public ::Il2CppObject {
public:
    ::KGDADKNPPOL* region; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE178C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnCurrentRegionEnter_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::EraRegion*, const ::MethodInfo*);
    struct Hook_u_u_OnCurrentRegionEnter_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE17A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnCurrentRegionEnter>b__0"; using Fn = Fn_u_u_OnCurrentRegionEnter_b_u_0; };
    ::System::Boolean u_u_OnCurrentRegionEnter_b_u_0(::RPG::GameCore::EraRegion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_U_U_C_U_DISPLAYCLASS30_0_ONCURRENTREGIONENTER_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::EraRegion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_U_U_C_U_DISPLAYCLASS30_0_ONCURRENTREGIONENTER_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EraFlipperManager__u_u_c_u_DisplayClass30_0) == 0x18, "EraFlipperManager__u_u_c_u_DisplayClass30_0 size mismatch");
static_assert(offsetof(EraFlipperManager__u_u_c_u_DisplayClass30_0, region) == 0x10, "EraFlipperManager__u_u_c_u_DisplayClass30_0.region offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
