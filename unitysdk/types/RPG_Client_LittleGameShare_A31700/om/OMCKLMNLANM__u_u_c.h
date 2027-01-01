#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMCKLMNLANM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E79DD30)
#define OMCKLMNLANM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E79DD70)
#define OMCKLMNLANM_U_U_C_UPDATEREMOVABLETASKS_B_5_0_OFFSET UNITYSDK_OFFSET(0x1E79DD80)

namespace offsets {
struct OMCKLMNLANM__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38901u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x692E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x692E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E79DD30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E79DD70u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRemovableTasks_b_u_5_0 = 0x1E79DD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMCKLMNLANM__u_u_c_TypeDefinitionIndex = 38901u;
#pragma pack(push, 1)
class OMCKLMNLANM__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OMCKLMNLANM__u_u_c_TypeDefinitionIndex, 0x692E0u));
    }
    [[nodiscard]] static ::OMCKLMNLANM__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OMCKLMNLANM__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OMCKLMNLANM__u_u_c_TypeDefinitionIndex, 0x692E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E79DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCKLMNLANM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCKLMNLANM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E79DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCKLMNLANM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCKLMNLANM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateRemovableTasks_b_u_5_0 = ::System::Boolean (*)(void*, ::EIKMDGNPFIF*, const ::MethodInfo*);
    struct Hook_m_UpdateRemovableTasks_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0x1E79DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateRemovableTasks>b__5_0"; using Fn = Fn_m_UpdateRemovableTasks_b_u_5_0; };
    ::System::Boolean m_UpdateRemovableTasks_b_u_5_0(::EIKMDGNPFIF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCKLMNLANM_U_U_C_UPDATEREMOVABLETASKS_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EIKMDGNPFIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCKLMNLANM_U_U_C_UPDATEREMOVABLETASKS_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMCKLMNLANM__u_u_c) == 0x10, "OMCKLMNLANM__u_u_c size mismatch");
UNITYSDK_DIAG_POP
