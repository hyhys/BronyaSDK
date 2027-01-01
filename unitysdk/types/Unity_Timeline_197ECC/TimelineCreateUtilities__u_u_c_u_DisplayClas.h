#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0x21545140)
#define UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_U_U_C_U_DISPLAYCLASS0_0_GENERATEUNIQUEACTORNAME_B_0_OFFSET UNITYSDK_OFFSET(0x21545160)

namespace UnityEngine::Timeline {
namespace offsets {
struct TimelineCreateUtilities__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40469u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21545140u;
    static constexpr ::std::uintptr_t kRva_m_GenerateUniqueActorName_b_u_0 = 0x21545160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineCreateUtilities__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 40469u;
#pragma pack(push, 1)
class TimelineCreateUtilities__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21545140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateUniqueActorName_b_u_0 = ::System::Boolean (*)(void*, ::UnityEngine::ScriptableObject*, const ::MethodInfo*);
    struct Hook_m_GenerateUniqueActorName_b_u_0 { static constexpr ::std::uintptr_t rva = 0x21545160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GenerateUniqueActorName>b__0"; using Fn = Fn_m_GenerateUniqueActorName_b_u_0; };
    ::System::Boolean m_GenerateUniqueActorName_b_u_0(::UnityEngine::ScriptableObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_U_U_C_U_DISPLAYCLASS0_0_GENERATEUNIQUEACTORNAME_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ScriptableObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_U_U_C_U_DISPLAYCLASS0_0_GENERATEUNIQUEACTORNAME_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineCreateUtilities__u_u_c_u_DisplayClass0_0) == 0x18, "TimelineCreateUtilities__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(TimelineCreateUtilities__u_u_c_u_DisplayClass0_0, name) == 0x10, "TimelineCreateUtilities__u_u_c_u_DisplayClass0_0.name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
