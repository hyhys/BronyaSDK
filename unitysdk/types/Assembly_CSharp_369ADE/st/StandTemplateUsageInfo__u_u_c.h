#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_DISCUSSION_STANDTEMPLATEUSAGEINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFD8BAC0)
#define RPGTOOLS_TIMELINE_DISCUSSION_STANDTEMPLATEUSAGEINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xFD8BB00)
#define RPGTOOLS_TIMELINE_DISCUSSION_STANDTEMPLATEUSAGEINFO_U_U_C_CLONE_B_11_0_OFFSET UNITYSDK_OFFSET(0xFD8BB10)

namespace RPGTools::Timeline::Discussion {
namespace offsets {
struct StandTemplateUsageInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50688u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x8BE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x8BE8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFD8BAC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD8BB00u;
    static constexpr ::std::uintptr_t kRva_m_Clone_b_u_11_0 = 0xFD8BB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StandTemplateUsageInfo__u_u_c_TypeDefinitionIndex = 50688u;
#pragma pack(push, 1)
class StandTemplateUsageInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StandTemplateUsageInfo__u_u_c_TypeDefinitionIndex, 0x8BE0u));
    }
    [[nodiscard]] static ::RPGTools::Timeline::Discussion::StandTemplateUsageInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPGTools::Timeline::Discussion::StandTemplateUsageInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(StandTemplateUsageInfo__u_u_c_TypeDefinitionIndex, 0x8BE8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFD8BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_STANDTEMPLATEUSAGEINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_STANDTEMPLATEUSAGEINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD8BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_STANDTEMPLATEUSAGEINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_STANDTEMPLATEUSAGEINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Clone_b_u_11_0 = ::RPGTools::Timeline::Discussion::StandSlotUsageInfo* (*)(void*, ::RPGTools::Timeline::Discussion::StandSlotUsageInfo*, const ::MethodInfo*);
    struct Hook_m_Clone_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xFD8BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Clone>b__11_0"; using Fn = Fn_m_Clone_b_u_11_0; };
    ::RPGTools::Timeline::Discussion::StandSlotUsageInfo* m_Clone_b_u_11_0(::RPGTools::Timeline::Discussion::StandSlotUsageInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_STANDTEMPLATEUSAGEINFO_U_U_C_CLONE_B_11_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::Discussion::StandSlotUsageInfo* (*)(void*, ::RPGTools::Timeline::Discussion::StandSlotUsageInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_STANDTEMPLATEUSAGEINFO_U_U_C_CLONE_B_11_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StandTemplateUsageInfo__u_u_c) == 0x10, "StandTemplateUsageInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Discussion
