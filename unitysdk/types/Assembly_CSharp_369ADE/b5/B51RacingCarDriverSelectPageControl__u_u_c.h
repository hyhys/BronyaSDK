#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD97CDB0)
#define RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD97CDF0)
#define RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_U_U_C_REFRESHBTNARROWVIEW_B_19_0_OFFSET UNITYSDK_OFFSET(0xD97CE00)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarDriverSelectPageControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87287u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x5AC40u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x5AC48u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD97CDB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD97CDF0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshBtnArrowView_b_u_19_0 = 0xD97CE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarDriverSelectPageControl__u_u_c_TypeDefinitionIndex = 87287u;
#pragma pack(push, 1)
class B51RacingCarDriverSelectPageControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(B51RacingCarDriverSelectPageControl__u_u_c_TypeDefinitionIndex, 0x5AC40u));
    }
    [[nodiscard]] static ::RPG::Client::B51Racing::B51RacingCarDriverSelectPageControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::B51Racing::B51RacingCarDriverSelectPageControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(B51RacingCarDriverSelectPageControl__u_u_c_TypeDefinitionIndex, 0x5AC48u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD97CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD97CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshBtnArrowView_b_u_19_0 = ::System::Boolean (*)(void*, ::RPG::Client::B51Racing::B51RacingDriverTabViewModel*, const ::MethodInfo*);
    struct Hook_u_u_RefreshBtnArrowView_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xD97CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshBtnArrowView>b__19_0"; using Fn = Fn_u_u_RefreshBtnArrowView_b_u_19_0; };
    ::System::Boolean u_u_RefreshBtnArrowView_b_u_19_0(::RPG::Client::B51Racing::B51RacingDriverTabViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_U_U_C_REFRESHBTNARROWVIEW_B_19_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::B51Racing::B51RacingDriverTabViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDRIVERSELECTPAGECONTROL_U_U_C_REFRESHBTNARROWVIEW_B_19_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarDriverSelectPageControl__u_u_c) == 0x10, "B51RacingCarDriverSelectPageControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
