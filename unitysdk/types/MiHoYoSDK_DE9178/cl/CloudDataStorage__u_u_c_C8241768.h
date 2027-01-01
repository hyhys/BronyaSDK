#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE5CE90)
#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE5CED0)
#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_U_U_C_STARTLOADINGCOROUTINEIFNEED_B_21_0_OFFSET UNITYSDK_OFFSET(0x1DE5CEE0)

namespace MiHoYo::SDK::MiHoYoCloud {
namespace offsets {
struct CloudDataStorage__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9262u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4AD30u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_0 = 0x4AD38u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE5CE90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE5CED0u;
    static constexpr ::std::uintptr_t kRva_m_StartLoadingCoroutineIfNeed_b_u_21_0 = 0x1DE5CEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CloudDataStorage__u_u_c_TypeDefinitionIndex = 9262u;
#pragma pack(push, 1)
class CloudDataStorage__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::MiHoYoCloud::CloudDataStorage__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MiHoYoCloud::CloudDataStorage__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CloudDataStorage__u_u_c_TypeDefinitionIndex, 0x4AD30u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_21_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(CloudDataStorage__u_u_c_TypeDefinitionIndex, 0x4AD38u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE5CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE5CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartLoadingCoroutineIfNeed_b_u_21_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartLoadingCoroutineIfNeed_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0x1DE5CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartLoadingCoroutineIfNeed>b__21_0"; using Fn = Fn_m_StartLoadingCoroutineIfNeed_b_u_21_0; };
    ::System::Void m_StartLoadingCoroutineIfNeed_b_u_21_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_U_U_C_STARTLOADINGCOROUTINEIFNEED_B_21_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDDATASTORAGE_U_U_C_STARTLOADINGCOROUTINEIFNEED_B_21_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CloudDataStorage__u_u_c) == 0x10, "CloudDataStorage__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::MiHoYoCloud
