#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB95BBE0)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_U_U_C_U_DISPLAYCLASS12_0_GETHOSTRESOLVEINFO_B_0_OFFSET UNITYSDK_OFFSET(0xB95E250)

namespace MiHoYo::SDK::MTR {
namespace offsets {
struct MiHoYoMTRInterface__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48560u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_strHost = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::size_t kField_nTaskID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB95BBE0u;
    static constexpr ::std::uintptr_t kRva_m_GetHostResolveInfo_b_u_0 = 0xB95E250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoMTRInterface__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 48560u;
#pragma pack(push, 1)
class MiHoYoMTRInterface__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::System::String* strHost; // 0x10
    ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoResolverCallback* callback; // 0x18
    ::System::Int32 nTaskID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB95BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetHostResolveInfo_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetHostResolveInfo_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB95E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetHostResolveInfo>b__0"; using Fn = Fn_m_GetHostResolveInfo_b_u_0; };
    ::System::Void m_GetHostResolveInfo_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_U_U_C_U_DISPLAYCLASS12_0_GETHOSTRESOLVEINFO_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_U_U_C_U_DISPLAYCLASS12_0_GETHOSTRESOLVEINFO_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoMTRInterface__u_u_c_u_DisplayClass12_0) == 0x28, "MiHoYoMTRInterface__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(MiHoYoMTRInterface__u_u_c_u_DisplayClass12_0, strHost) == 0x10, "MiHoYoMTRInterface__u_u_c_u_DisplayClass12_0.strHost offset mismatch");
static_assert(offsetof(MiHoYoMTRInterface__u_u_c_u_DisplayClass12_0, callback) == 0x18, "MiHoYoMTRInterface__u_u_c_u_DisplayClass12_0.callback offset mismatch");
static_assert(offsetof(MiHoYoMTRInterface__u_u_c_u_DisplayClass12_0, nTaskID) == 0x20, "MiHoYoMTRInterface__u_u_c_u_DisplayClass12_0.nTaskID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::MTR
