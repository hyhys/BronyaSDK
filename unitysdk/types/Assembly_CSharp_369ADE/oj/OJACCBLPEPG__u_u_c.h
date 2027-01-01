#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJACCBLPEPG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCF952D0)
#define OJACCBLPEPG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCF95310)
#define OJACCBLPEPG_U_U_C_SKIPVIRTUALTIMETABLETONEXTSUBWAYARRIVED_B_28_0_OFFSET UNITYSDK_OFFSET(0xCF95320)

namespace offsets {
struct OJACCBLPEPG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62241u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x69230u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_28_0 = 0x69238u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCF952D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF95310u;
    static constexpr ::std::uintptr_t kRva_m_SkipVirtualTimetableToNextSubwayArrived_b_u_28_0 = 0xCF95320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJACCBLPEPG__u_u_c_TypeDefinitionIndex = 62241u;
#pragma pack(push, 1)
class OJACCBLPEPG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::OJACCBLPEPG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OJACCBLPEPG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OJACCBLPEPG__u_u_c_TypeDefinitionIndex, 0x69230u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_28_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OJACCBLPEPG__u_u_c_TypeDefinitionIndex, 0x69238u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCF952D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJACCBLPEPG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJACCBLPEPG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF95310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJACCBLPEPG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJACCBLPEPG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SkipVirtualTimetableToNextSubwayArrived_b_u_28_0 = ::System::Boolean (*)(void*, ::CBABAAOHGHH*, const ::MethodInfo*);
    struct Hook_m_SkipVirtualTimetableToNextSubwayArrived_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0xCF95320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SkipVirtualTimetableToNextSubwayArrived>b__28_0"; using Fn = Fn_m_SkipVirtualTimetableToNextSubwayArrived_b_u_28_0; };
    ::System::Boolean m_SkipVirtualTimetableToNextSubwayArrived_b_u_28_0(::CBABAAOHGHH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJACCBLPEPG_U_U_C_SKIPVIRTUALTIMETABLETONEXTSUBWAYARRIVED_B_28_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CBABAAOHGHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJACCBLPEPG_U_U_C_SKIPVIRTUALTIMETABLETONEXTSUBWAYARRIVED_B_28_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJACCBLPEPG__u_u_c) == 0x10, "OJACCBLPEPG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
