#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKGIMGKIFFI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC748230)
#define LKGIMGKIFFI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC748270)
#define LKGIMGKIFFI_U_U_C_DEMOTEALLSTACKCAMERAPRIORITIES_B_4_0_OFFSET UNITYSDK_OFFSET(0xC748280)

namespace offsets {
struct LKGIMGKIFFI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80339u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6CF50u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x6CF58u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC748230u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC748270u;
    static constexpr ::std::uintptr_t kRva_u_u_DemoteAllStackCameraPriorities_b_u_4_0 = 0xC748280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKGIMGKIFFI__u_u_c_TypeDefinitionIndex = 80339u;
#pragma pack(push, 1)
class LKGIMGKIFFI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::LKGIMGKIFFI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::LKGIMGKIFFI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LKGIMGKIFFI__u_u_c_TypeDefinitionIndex, 0x6CF50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LKGIMGKIFFI__u_u_c_TypeDefinitionIndex, 0x6CF58u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC748230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKGIMGKIFFI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKGIMGKIFFI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC748270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKGIMGKIFFI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKGIMGKIFFI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DemoteAllStackCameraPriorities_b_u_4_0 = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*);
    struct Hook_u_u_DemoteAllStackCameraPriorities_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xC748280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DemoteAllStackCameraPriorities>b__4_0"; using Fn = Fn_u_u_DemoteAllStackCameraPriorities_b_u_4_0; };
    ::System::Void u_u_DemoteAllStackCameraPriorities_b_u_4_0(::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera* a1, ::Cinemachine::CinemachineVirtualCameraBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKGIMGKIFFI_U_U_C_DEMOTEALLSTACKCAMERAPRIORITIES_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKGIMGKIFFI_U_U_C_DEMOTEALLSTACKCAMERAPRIORITIES_B_4_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKGIMGKIFFI__u_u_c) == 0x10, "LKGIMGKIFFI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
