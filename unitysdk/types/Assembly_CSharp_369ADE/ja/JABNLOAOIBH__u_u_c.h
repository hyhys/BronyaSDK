#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RelativeTransform.h"

#define JABNLOAOIBH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBF4A720)
#define JABNLOAOIBH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBF4A760)
#define JABNLOAOIBH_U_U_C_GETCLIPANCHORINFO_B_12_0_OFFSET UNITYSDK_OFFSET(0xBF4A770)
#define JABNLOAOIBH_U_U_C_GETCLIPANCHORINFO_B_12_1_OFFSET UNITYSDK_OFFSET(0xBF4A790)

namespace offsets {
struct JABNLOAOIBH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50380u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x77DA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_1 = 0x77DA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x77DB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBF4A720u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF4A760u;
    static constexpr ::std::uintptr_t kRva_m_GetClipAnchorInfo_b_u_12_0 = 0xBF4A770u;
    static constexpr ::std::uintptr_t kRva_m_GetClipAnchorInfo_b_u_12_1 = 0xBF4A790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JABNLOAOIBH__u_u_c_TypeDefinitionIndex = 50380u;
#pragma pack(push, 1)
class JABNLOAOIBH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JABNLOAOIBH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JABNLOAOIBH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JABNLOAOIBH__u_u_c_TypeDefinitionIndex, 0x77DA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JABNLOAOIBH__u_u_c_TypeDefinitionIndex, 0x77DA8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JABNLOAOIBH__u_u_c_TypeDefinitionIndex, 0x77DB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBF4A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABNLOAOIBH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABNLOAOIBH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF4A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABNLOAOIBH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABNLOAOIBH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetClipAnchorInfo_b_u_12_0 = ::System::Boolean (*)(void*, ::RPGTools::Timeline::Discussion::SwitchAnchorData*, const ::MethodInfo*);
    struct Hook_m_GetClipAnchorInfo_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xBF4A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetClipAnchorInfo>b__12_0"; using Fn = Fn_m_GetClipAnchorInfo_b_u_12_0; };
    ::System::Boolean m_GetClipAnchorInfo_b_u_12_0(::RPGTools::Timeline::Discussion::SwitchAnchorData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABNLOAOIBH_U_U_C_GETCLIPANCHORINFO_B_12_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPGTools::Timeline::Discussion::SwitchAnchorData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABNLOAOIBH_U_U_C_GETCLIPANCHORINFO_B_12_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetClipAnchorInfo_b_u_12_1 = ::System::Boolean (*)(void*, ::RPGTools::Timeline::Discussion::RelativeTransform, const ::MethodInfo*);
    struct Hook_m_GetClipAnchorInfo_b_u_12_1 { static constexpr ::std::uintptr_t rva = 0xBF4A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetClipAnchorInfo>b__12_1"; using Fn = Fn_m_GetClipAnchorInfo_b_u_12_1; };
    ::System::Boolean m_GetClipAnchorInfo_b_u_12_1(::RPGTools::Timeline::Discussion::RelativeTransform a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABNLOAOIBH_U_U_C_GETCLIPANCHORINFO_B_12_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPGTools::Timeline::Discussion::RelativeTransform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABNLOAOIBH_U_U_C_GETCLIPANCHORINFO_B_12_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JABNLOAOIBH__u_u_c) == 0x10, "JABNLOAOIBH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
