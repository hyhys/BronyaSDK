#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PHOTOGRAPHSYSTEM_U_U_C_U_DISPLAYCLASS107_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEF1C1F0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_U_U_C_U_DISPLAYCLASS107_0_NOTIFYSHOTNONPOSTPROCESS_B_0_OFFSET UNITYSDK_OFFSET(0xEF20970)

namespace RPG::Client {
namespace offsets {
struct PhotoGraphSystem__u_u_c_u_DisplayClass107_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63456u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_targetAimList = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_pEnvSystem = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF1C1F0u;
    static constexpr ::std::uintptr_t kRva_u_u_NotifyShotNonPostProcess_b_u_0 = 0xEF20970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphSystem__u_u_c_u_DisplayClass107_0_TypeDefinitionIndex = 63456u;
#pragma pack(push, 1)
class PhotoGraphSystem__u_u_c_u_DisplayClass107_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>* targetAimList; // 0x10
    ::RPG::Client::PhotoGraphSystem* u_u_4_u_this; // 0x18
    ::DJMHAAOPPOP* pEnvSystem; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF1C1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_U_U_C_U_DISPLAYCLASS107_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_U_U_C_U_DISPLAYCLASS107_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_NotifyShotNonPostProcess_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_NotifyShotNonPostProcess_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEF20970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_NotifyShotNonPostProcess>b__0"; using Fn = Fn_u_u_NotifyShotNonPostProcess_b_u_0; };
    ::System::Void u_u_NotifyShotNonPostProcess_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_U_U_C_U_DISPLAYCLASS107_0_NOTIFYSHOTNONPOSTPROCESS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_U_U_C_U_DISPLAYCLASS107_0_NOTIFYSHOTNONPOSTPROCESS_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphSystem__u_u_c_u_DisplayClass107_0) == 0x28, "PhotoGraphSystem__u_u_c_u_DisplayClass107_0 size mismatch");
static_assert(offsetof(PhotoGraphSystem__u_u_c_u_DisplayClass107_0, targetAimList) == 0x10, "PhotoGraphSystem__u_u_c_u_DisplayClass107_0.targetAimList offset mismatch");
static_assert(offsetof(PhotoGraphSystem__u_u_c_u_DisplayClass107_0, u_u_4_u_this) == 0x18, "PhotoGraphSystem__u_u_c_u_DisplayClass107_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PhotoGraphSystem__u_u_c_u_DisplayClass107_0, pEnvSystem) == 0x20, "PhotoGraphSystem__u_u_c_u_DisplayClass107_0.pEnvSystem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
