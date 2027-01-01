#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_DISCUSSION_STANDTEMPLATEUSAGEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xFD8A660)
#define RPGTOOLS_TIMELINE_DISCUSSION_STANDTEMPLATEUSAGEINFO_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xFD8B870)
#define RPGTOOLS_TIMELINE_DISCUSSION_STANDTEMPLATEUSAGEINFO_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0xFD8B8F0)

namespace RPGTools::Timeline::Discussion {
namespace offsets {
struct StandTemplateUsageInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50687u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TemplateGuid = 0x10u;
    static constexpr ::std::size_t kField_TemplatePath = 0x18u;
    static constexpr ::std::size_t kField_TemplateName = 0x20u;
    static constexpr ::std::size_t kField_TemplateTitle = 0x28u;
    static constexpr ::std::size_t kField_Inverse = 0x30u;
    static constexpr ::std::size_t kField_IsVariant = 0x31u;
    static constexpr ::std::size_t kField_MaxPositionDelta = 0x34u;
    static constexpr ::std::size_t kField_MaxForwardDelta = 0x38u;
    static constexpr ::std::size_t kField_Slots = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD8A660u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xFD8B870u;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0xFD8B8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StandTemplateUsageInfo_TypeDefinitionIndex = 50687u;
#pragma pack(push, 1)
class StandTemplateUsageInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPGTools::Timeline::Discussion::StandTemplateUsageInfo__u_u_c;
    ::System::String* TemplateGuid; // 0x10
    ::System::String* TemplatePath; // 0x18
    ::System::String* TemplateName; // 0x20
    ::System::String* TemplateTitle; // 0x28
    ::System::Boolean Inverse; // 0x30
    ::System::Boolean IsVariant; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Single MaxPositionDelta; // 0x34
    ::System::Single MaxForwardDelta; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppArray<::RPGTools::Timeline::Discussion::StandSlotUsageInfo*>* Slots; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD8A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_STANDTEMPLATEUSAGEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_STANDTEMPLATEUSAGEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xFD8B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_STANDTEMPLATEUSAGEINFO_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_STANDTEMPLATEUSAGEINFO_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NBHCPBBGAKA = ::RPGTools::Timeline::Discussion::StandTemplateUsageInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0xFD8B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::RPGTools::Timeline::Discussion::StandTemplateUsageInfo* NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_STANDTEMPLATEUSAGEINFO_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::Discussion::StandTemplateUsageInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_STANDTEMPLATEUSAGEINFO_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StandTemplateUsageInfo) == 0x48, "StandTemplateUsageInfo size mismatch");
static_assert(offsetof(StandTemplateUsageInfo, TemplateGuid) == 0x10, "StandTemplateUsageInfo.TemplateGuid offset mismatch");
static_assert(offsetof(StandTemplateUsageInfo, TemplatePath) == 0x18, "StandTemplateUsageInfo.TemplatePath offset mismatch");
static_assert(offsetof(StandTemplateUsageInfo, TemplateName) == 0x20, "StandTemplateUsageInfo.TemplateName offset mismatch");
static_assert(offsetof(StandTemplateUsageInfo, TemplateTitle) == 0x28, "StandTemplateUsageInfo.TemplateTitle offset mismatch");
static_assert(offsetof(StandTemplateUsageInfo, Inverse) == 0x30, "StandTemplateUsageInfo.Inverse offset mismatch");
static_assert(offsetof(StandTemplateUsageInfo, IsVariant) == 0x31, "StandTemplateUsageInfo.IsVariant offset mismatch");
static_assert(offsetof(StandTemplateUsageInfo, MaxPositionDelta) == 0x34, "StandTemplateUsageInfo.MaxPositionDelta offset mismatch");
static_assert(offsetof(StandTemplateUsageInfo, MaxForwardDelta) == 0x38, "StandTemplateUsageInfo.MaxForwardDelta offset mismatch");
static_assert(offsetof(StandTemplateUsageInfo, Slots) == 0x40, "StandTemplateUsageInfo.Slots offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Discussion
