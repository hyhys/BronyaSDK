#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ENTERGAMEPHASE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE14F4D0)
#define RPG_CLIENT_ENTERGAMEPHASE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE14F500)
#define RPG_CLIENT_ENTERGAMEPHASE_U_U_C_SUBPACKAGECHECKED_B_15_1_OFFSET UNITYSDK_OFFSET(0xE14F510)
#define RPG_CLIENT_ENTERGAMEPHASE_U_U_C_STARTLOGIN_B_27_0_OFFSET UNITYSDK_OFFSET(0xE14F5E0)

namespace RPG::Client {
namespace offsets {
struct EnterGamePhase__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63692u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_0 = 0x4DCC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4DCC8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_1 = 0x4DCD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE14F4D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE14F500u;
    static constexpr ::std::uintptr_t kRva_u_u_SubPackageChecked_b_u_15_1 = 0xE14F510u;
    static constexpr ::std::uintptr_t kRva_u_u_StartLogin_b_u_27_0 = 0xE14F5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnterGamePhase__u_u_c_TypeDefinitionIndex = 63692u;
#pragma pack(push, 1)
class EnterGamePhase__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_27_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(EnterGamePhase__u_u_c_TypeDefinitionIndex, 0x4DCC0u));
    }
    [[nodiscard]] static ::RPG::Client::EnterGamePhase__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::EnterGamePhase__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EnterGamePhase__u_u_c_TypeDefinitionIndex, 0x4DCC8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EnterGamePhase__u_u_c_TypeDefinitionIndex, 0x4DCD0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE14F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE14F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SubPackageChecked_b_u_15_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_SubPackageChecked_b_u_15_1 { static constexpr ::std::uintptr_t rva = 0xE14F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SubPackageChecked>b__15_1"; using Fn = Fn_u_u_SubPackageChecked_b_u_15_1; };
    ::System::Void u_u_SubPackageChecked_b_u_15_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_U_U_C_SUBPACKAGECHECKED_B_15_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_U_U_C_SUBPACKAGECHECKED_B_15_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_StartLogin_b_u_27_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_StartLogin_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0xE14F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartLogin>b__27_0"; using Fn = Fn_u_u_StartLogin_b_u_27_0; };
    ::System::Void u_u_StartLogin_b_u_27_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTERGAMEPHASE_U_U_C_STARTLOGIN_B_27_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTERGAMEPHASE_U_U_C_STARTLOGIN_B_27_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnterGamePhase__u_u_c) == 0x10, "EnterGamePhase__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
