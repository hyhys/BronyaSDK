#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraDataAndFlags__RoamingStyle.h"

#define RPG_CLIENT_PHOTOGRAPHMODULE_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEF0D8B0)
#define RPG_CLIENT_PHOTOGRAPHMODULE_U_U_C_U_DISPLAYCLASS10_0_GETROAMINGCONFIG_B_0_OFFSET UNITYSDK_OFFSET(0xEF0E660)

namespace RPG::Client {
namespace offsets {
struct PhotoGraphModule__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69587u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_roamingStyle = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF0D8B0u;
    static constexpr ::std::uintptr_t kRva_m_GetRoamingConfig_b_u_0 = 0xEF0E660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphModule__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 69587u;
#pragma pack(push, 1)
class PhotoGraphModule__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::RPG::Client::CameraDataAndFlags__RoamingStyle roamingStyle; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF0D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRoamingConfig_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::PhotoGraphRoamingConfig*, const ::MethodInfo*);
    struct Hook_m_GetRoamingConfig_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEF0E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRoamingConfig>b__0"; using Fn = Fn_m_GetRoamingConfig_b_u_0; };
    ::System::Boolean m_GetRoamingConfig_b_u_0(::RPG::GameCore::PhotoGraphRoamingConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHMODULE_U_U_C_U_DISPLAYCLASS10_0_GETROAMINGCONFIG_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::PhotoGraphRoamingConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHMODULE_U_U_C_U_DISPLAYCLASS10_0_GETROAMINGCONFIG_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphModule__u_u_c_u_DisplayClass10_0) == 0x18, "PhotoGraphModule__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(PhotoGraphModule__u_u_c_u_DisplayClass10_0, roamingStyle) == 0x10, "PhotoGraphModule__u_u_c_u_DisplayClass10_0.roamingStyle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
