#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS137_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEF2EF70)
#define RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS137_0_ONREQUESTPERMISSION_B_0_OFFSET UNITYSDK_OFFSET(0xEF2FDC0)

namespace RPG::Client {
namespace offsets {
struct PhotoGraphUtils__u_u_c_u_DisplayClass137_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72630u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onSaveCallback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF2EF70u;
    static constexpr ::std::uintptr_t kRva_u_u_OnRequestPermission_b_u_0 = 0xEF2FDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphUtils__u_u_c_u_DisplayClass137_0_TypeDefinitionIndex = 72630u;
#pragma pack(push, 1)
class PhotoGraphUtils__u_u_c_u_DisplayClass137_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* onSaveCallback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF2EF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS137_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS137_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnRequestPermission_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_OnRequestPermission_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEF2FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnRequestPermission>b__0"; using Fn = Fn_u_u_OnRequestPermission_b_u_0; };
    ::System::Void u_u_OnRequestPermission_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS137_0_ONREQUESTPERMISSION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS137_0_ONREQUESTPERMISSION_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphUtils__u_u_c_u_DisplayClass137_0) == 0x18, "PhotoGraphUtils__u_u_c_u_DisplayClass137_0 size mismatch");
static_assert(offsetof(PhotoGraphUtils__u_u_c_u_DisplayClass137_0, onSaveCallback) == 0x10, "PhotoGraphUtils__u_u_c_u_DisplayClass137_0.onSaveCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
