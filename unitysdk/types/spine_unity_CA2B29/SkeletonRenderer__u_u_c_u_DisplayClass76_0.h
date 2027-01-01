#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_UNITY_SKELETONRENDERER_U_U_C_U_DISPLAYCLASS76_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20ED28B0)
#define SPINE_UNITY_SKELETONRENDERER_U_U_C_U_DISPLAYCLASS76_0_FINDANDAPPLYSEPARATORSLOTS_B_0_OFFSET UNITYSDK_OFFSET(0x20ED30F0)

namespace Spine::Unity {
namespace offsets {
struct SkeletonRenderer__u_u_c_u_DisplayClass76_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46952u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_startsWith = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20ED28B0u;
    static constexpr ::std::uintptr_t kRva_m_FindAndApplySeparatorSlots_b_u_0 = 0x20ED30F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonRenderer__u_u_c_u_DisplayClass76_0_TypeDefinitionIndex = 46952u;
#pragma pack(push, 1)
class SkeletonRenderer__u_u_c_u_DisplayClass76_0 : public ::Il2CppObject {
public:
    ::System::String* startsWith; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20ED28B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_U_U_C_U_DISPLAYCLASS76_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_U_U_C_U_DISPLAYCLASS76_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FindAndApplySeparatorSlots_b_u_0 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_FindAndApplySeparatorSlots_b_u_0 { static constexpr ::std::uintptr_t rva = 0x20ED30F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FindAndApplySeparatorSlots>b__0"; using Fn = Fn_m_FindAndApplySeparatorSlots_b_u_0; };
    ::System::Boolean m_FindAndApplySeparatorSlots_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONRENDERER_U_U_C_U_DISPLAYCLASS76_0_FINDANDAPPLYSEPARATORSLOTS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONRENDERER_U_U_C_U_DISPLAYCLASS76_0_FINDANDAPPLYSEPARATORSLOTS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonRenderer__u_u_c_u_DisplayClass76_0) == 0x18, "SkeletonRenderer__u_u_c_u_DisplayClass76_0 size mismatch");
static_assert(offsetof(SkeletonRenderer__u_u_c_u_DisplayClass76_0, startsWith) == 0x10, "SkeletonRenderer__u_u_c_u_DisplayClass76_0.startsWith offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
