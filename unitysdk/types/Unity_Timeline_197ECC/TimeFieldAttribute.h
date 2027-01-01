#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/PropertyAttribute.h"
#include "unitysdk/types/Unity_Timeline_197ECC/TimeFieldAttribute__UseEditMode.h"

#define UNITYENGINE_TIMELINE_TIMEFIELDATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x2153AD80)
#define UNITYENGINE_TIMELINE_TIMEFIELDATTRIBUTE_GET_USEEDITMODE_OFFSET UNITYSDK_OFFSET(0x2153AD70)

namespace UnityEngine::Timeline {
namespace offsets {
struct TimeFieldAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40451u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__useEditMode_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2153AD80u;
    static constexpr ::std::uintptr_t kRva_get_useEditMode = 0x2153AD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeFieldAttribute_TypeDefinitionIndex = 40451u;
#pragma pack(push, 1)
class TimeFieldAttribute : public ::UnityEngine::PropertyAttribute {
public:
    using UseEditMode = ::UnityEngine::Timeline::TimeFieldAttribute__UseEditMode;
    ::UnityEngine::Timeline::TimeFieldAttribute__UseEditMode _useEditMode_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Timeline::TimeFieldAttribute__UseEditMode, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2153AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Timeline::TimeFieldAttribute__UseEditMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMEFIELDATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TimeFieldAttribute__UseEditMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMEFIELDATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useEditMode = ::UnityEngine::Timeline::TimeFieldAttribute__UseEditMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_useEditMode { static constexpr ::std::uintptr_t rva = 0x2153AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useEditMode"; using Fn = Fn_get_useEditMode; };
    ::UnityEngine::Timeline::TimeFieldAttribute__UseEditMode get_useEditMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMEFIELDATTRIBUTE_GET_USEEDITMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TimeFieldAttribute__UseEditMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMEFIELDATTRIBUTE_GET_USEEDITMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeFieldAttribute) == 0x18, "TimeFieldAttribute size mismatch");
static_assert(offsetof(TimeFieldAttribute, _useEditMode_k_u_BackingField) == 0x10, "TimeFieldAttribute._useEditMode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
