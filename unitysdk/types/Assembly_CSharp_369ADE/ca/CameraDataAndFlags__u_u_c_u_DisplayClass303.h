#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAMERADATAANDFLAGS_U_U_C_U_DISPLAYCLASS303_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDBCDFB0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_U_U_C_U_DISPLAYCLASS303_0_SETBLENDCONFIG_B_0_OFFSET UNITYSDK_OFFSET(0xDBCF000)

namespace RPG::Client {
namespace offsets {
struct CameraDataAndFlags__u_u_c_u_DisplayClass303_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72723u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_config = 0x10u;
    static constexpr ::std::size_t kField_pLevelDirector = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBCDFB0u;
    static constexpr ::std::uintptr_t kRva_m_SetBlendConfig_b_u_0 = 0xDBCF000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraDataAndFlags__u_u_c_u_DisplayClass303_0_TypeDefinitionIndex = 72723u;
#pragma pack(push, 1)
class CameraDataAndFlags__u_u_c_u_DisplayClass303_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::VCameraBlend* config; // 0x10
    ::RPG::Client::LevelDirector* pLevelDirector; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBCDFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_U_U_C_U_DISPLAYCLASS303_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_U_U_C_U_DISPLAYCLASS303_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetBlendConfig_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetBlendConfig_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDBCF000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetBlendConfig>b__0"; using Fn = Fn_m_SetBlendConfig_b_u_0; };
    ::System::Void m_SetBlendConfig_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_U_U_C_U_DISPLAYCLASS303_0_SETBLENDCONFIG_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_U_U_C_U_DISPLAYCLASS303_0_SETBLENDCONFIG_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraDataAndFlags__u_u_c_u_DisplayClass303_0) == 0x20, "CameraDataAndFlags__u_u_c_u_DisplayClass303_0 size mismatch");
static_assert(offsetof(CameraDataAndFlags__u_u_c_u_DisplayClass303_0, config) == 0x10, "CameraDataAndFlags__u_u_c_u_DisplayClass303_0.config offset mismatch");
static_assert(offsetof(CameraDataAndFlags__u_u_c_u_DisplayClass303_0, pLevelDirector) == 0x18, "CameraDataAndFlags__u_u_c_u_DisplayClass303_0.pLevelDirector offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
