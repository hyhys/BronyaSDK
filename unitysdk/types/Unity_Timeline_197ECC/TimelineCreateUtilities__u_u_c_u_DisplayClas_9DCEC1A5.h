#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_U_U_C_U_DISPLAYCLASS0_1_CTOR_OFFSET UNITYSDK_OFFSET(0x21545150)
#define UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_U_U_C_U_DISPLAYCLASS0_1_GENERATEUNIQUEACTORNAME_B_1_OFFSET UNITYSDK_OFFSET(0x215451B0)

namespace UnityEngine::Timeline {
namespace offsets {
struct TimelineCreateUtilities__u_u_c_u_DisplayClass0_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40470u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_result = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21545150u;
    static constexpr ::std::uintptr_t kRva_m_GenerateUniqueActorName_b_u_1 = 0x215451B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineCreateUtilities__u_u_c_u_DisplayClass0_1_TypeDefinitionIndex = 40470u;
#pragma pack(push, 1)
class TimelineCreateUtilities__u_u_c_u_DisplayClass0_1 : public ::Il2CppObject {
public:
    ::System::String* result; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21545150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_U_U_C_U_DISPLAYCLASS0_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_U_U_C_U_DISPLAYCLASS0_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateUniqueActorName_b_u_1 = ::System::Boolean (*)(void*, ::UnityEngine::ScriptableObject*, const ::MethodInfo*);
    struct Hook_m_GenerateUniqueActorName_b_u_1 { static constexpr ::std::uintptr_t rva = 0x215451B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GenerateUniqueActorName>b__1"; using Fn = Fn_m_GenerateUniqueActorName_b_u_1; };
    ::System::Boolean m_GenerateUniqueActorName_b_u_1(::UnityEngine::ScriptableObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_U_U_C_U_DISPLAYCLASS0_1_GENERATEUNIQUEACTORNAME_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ScriptableObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_U_U_C_U_DISPLAYCLASS0_1_GENERATEUNIQUEACTORNAME_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineCreateUtilities__u_u_c_u_DisplayClass0_1) == 0x18, "TimelineCreateUtilities__u_u_c_u_DisplayClass0_1 size mismatch");
static_assert(offsetof(TimelineCreateUtilities__u_u_c_u_DisplayClass0_1, result) == 0x10, "TimelineCreateUtilities__u_u_c_u_DisplayClass0_1.result offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
