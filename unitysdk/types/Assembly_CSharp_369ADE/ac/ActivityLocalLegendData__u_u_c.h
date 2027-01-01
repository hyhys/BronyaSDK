#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD708A70)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD708AB0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_U_U_C_GET_SHOWREDDOT_B_33_0_OFFSET UNITYSDK_OFFSET(0xD708AC0)

namespace RPG::Client {
namespace offsets {
struct ActivityLocalLegendData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64129u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x391E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_33_0 = 0x391E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD708A70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD708AB0u;
    static constexpr ::std::uintptr_t kRva__get_ShowRedDot_b_u_33_0 = 0xD708AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityLocalLegendData__u_u_c_TypeDefinitionIndex = 64129u;
#pragma pack(push, 1)
class ActivityLocalLegendData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ActivityLocalLegendData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityLocalLegendData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityLocalLegendData__u_u_c_TypeDefinitionIndex, 0x391E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_33_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityLocalLegendData__u_u_c_TypeDefinitionIndex, 0x391E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD708A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD708AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_ShowRedDot_b_u_33_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityLocalLegendLevelData*, const ::MethodInfo*);
    struct Hook__get_ShowRedDot_b_u_33_0 { static constexpr ::std::uintptr_t rva = 0xD708AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ShowRedDot>b__33_0"; using Fn = Fn__get_ShowRedDot_b_u_33_0; };
    ::System::Boolean _get_ShowRedDot_b_u_33_0(::RPG::Client::ActivityLocalLegendLevelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_U_U_C_GET_SHOWREDDOT_B_33_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityLocalLegendLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDDATA_U_U_C_GET_SHOWREDDOT_B_33_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityLocalLegendData__u_u_c) == 0x10, "ActivityLocalLegendData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
