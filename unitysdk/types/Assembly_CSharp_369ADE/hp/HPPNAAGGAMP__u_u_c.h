#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPPNAAGGAMP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x178C80D0)
#define HPPNAAGGAMP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x178C8100)
#define HPPNAAGGAMP_U_U_C_BORROW_B_4_1_OFFSET UNITYSDK_OFFSET(0x178C8110)
#define HPPNAAGGAMP_U_U_C_ONPRELOADTIMELINEASSETFINISH_B_33_0_OFFSET UNITYSDK_OFFSET(0x178C8140)

namespace offsets {
struct HPPNAAGGAMP__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50382u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_33_0 = 0xE5F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xE5F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_1 = 0xE600u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x178C80D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178C8100u;
    static constexpr ::std::uintptr_t kRva_m_Borrow_b_u_4_1 = 0x178C8110u;
    static constexpr ::std::uintptr_t kRva_u_u_OnPreloadTimelineAssetFinish_b_u_33_0 = 0x178C8140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPPNAAGGAMP__u_u_c_TypeDefinitionIndex = 50382u;
#pragma pack(push, 1)
class HPPNAAGGAMP__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_33_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HPPNAAGGAMP__u_u_c_TypeDefinitionIndex, 0xE5F0u));
    }
    [[nodiscard]] static ::HPPNAAGGAMP__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::HPPNAAGGAMP__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HPPNAAGGAMP__u_u_c_TypeDefinitionIndex, 0xE5F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HPPNAAGGAMP__u_u_c_TypeDefinitionIndex, 0xE600u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x178C80D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPNAAGGAMP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPNAAGGAMP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178C8100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPNAAGGAMP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPNAAGGAMP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Borrow_b_u_4_1 = ::System::Boolean (*)(void*, ::EBMMGODFEEO*, const ::MethodInfo*);
    struct Hook_m_Borrow_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0x178C8110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Borrow>b__4_1"; using Fn = Fn_m_Borrow_b_u_4_1; };
    ::System::Boolean m_Borrow_b_u_4_1(::EBMMGODFEEO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPNAAGGAMP_U_U_C_BORROW_B_4_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EBMMGODFEEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPNAAGGAMP_U_U_C_BORROW_B_4_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnPreloadTimelineAssetFinish_b_u_33_0 = ::System::Boolean (*)(void*, ::EBMMGODFEEO*, const ::MethodInfo*);
    struct Hook_u_u_OnPreloadTimelineAssetFinish_b_u_33_0 { static constexpr ::std::uintptr_t rva = 0x178C8140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnPreloadTimelineAssetFinish>b__33_0"; using Fn = Fn_u_u_OnPreloadTimelineAssetFinish_b_u_33_0; };
    ::System::Boolean u_u_OnPreloadTimelineAssetFinish_b_u_33_0(::EBMMGODFEEO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPNAAGGAMP_U_U_C_ONPRELOADTIMELINEASSETFINISH_B_33_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EBMMGODFEEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPNAAGGAMP_U_U_C_ONPRELOADTIMELINEASSETFINISH_B_33_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPPNAAGGAMP__u_u_c) == 0x10, "HPPNAAGGAMP__u_u_c size mismatch");
UNITYSDK_DIAG_POP
