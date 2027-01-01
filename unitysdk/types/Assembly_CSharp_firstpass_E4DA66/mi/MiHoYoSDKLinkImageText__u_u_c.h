#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xB970310)
#define MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xB970350)
#define MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_U_U_C_UPDATEQUADIMAGE_B_13_0_OFFSET UNITYSDK_OFFSET(0xB970360)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKLinkImageText__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48318u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6B960u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0x6B968u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB970310u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB970350u;
    static constexpr ::std::uintptr_t kRva_m_UpdateQuadImage_b_u_13_0 = 0xB970360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKLinkImageText__u_u_c_TypeDefinitionIndex = 48318u;
#pragma pack(push, 1)
class MiHoYoSDKLinkImageText__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::MiHoYoSDKLinkImageText__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKLinkImageText__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKLinkImageText__u_u_c_TypeDefinitionIndex, 0x6B960u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKLinkImageText__u_u_c_TypeDefinitionIndex, 0x6B968u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB970310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB970350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateQuadImage_b_u_13_0 = ::System::Boolean (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*);
    struct Hook_m_UpdateQuadImage_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xB970360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateQuadImage>b__13_0"; using Fn = Fn_m_UpdateQuadImage_b_u_13_0; };
    ::System::Boolean m_UpdateQuadImage_b_u_13_0(::UnityEngine::UI::Image* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_U_U_C_UPDATEQUADIMAGE_B_13_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKLINKIMAGETEXT_U_U_C_UPDATEQUADIMAGE_B_13_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKLinkImageText__u_u_c) == 0x10, "MiHoYoSDKLinkImageText__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
