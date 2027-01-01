#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/Unity_Timeline_197ECC/RuntimeElement.h"

#define UNITYENGINE_TIMELINE_INFINITERUNTIMECLIP_CTOR_OFFSET UNITYSDK_OFFSET(0x215284E0)
#define UNITYENGINE_TIMELINE_INFINITERUNTIMECLIP_CCTOR_OFFSET UNITYSDK_OFFSET(0x21534520)
#define UNITYENGINE_TIMELINE_INFINITERUNTIMECLIP_GET_INTERVALSTART_OFFSET UNITYSDK_OFFSET(0x21534410)
#define UNITYENGINE_TIMELINE_INFINITERUNTIMECLIP_GET_INTERVALEND_OFFSET UNITYSDK_OFFSET(0x21534420)
#define UNITYENGINE_TIMELINE_INFINITERUNTIMECLIP_SET_ENABLE_OFFSET UNITYSDK_OFFSET(0x21534460)
#define UNITYENGINE_TIMELINE_INFINITERUNTIMECLIP_EVALUATEAT_OFFSET UNITYSDK_OFFSET(0x215344D0)

namespace UnityEngine::Timeline {
namespace offsets {
struct InfiniteRuntimeClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40405u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Playable = 0x18u;
    static constexpr ::std::uint32_t kStatic_kIntervalEnd = 0x5E10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215284E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21534520u;
    static constexpr ::std::uintptr_t kRva_get_intervalStart = 0x21534410u;
    static constexpr int kSlot_get_intervalStart = 6;
    static constexpr ::std::uintptr_t kRva_get_intervalEnd = 0x21534420u;
    static constexpr int kSlot_get_intervalEnd = 7;
    static constexpr ::std::uintptr_t kRva_set_enable = 0x21534460u;
    static constexpr int kSlot_set_enable = 8;
    static constexpr ::std::uintptr_t kRva_EvaluateAt = 0x215344D0u;
    static constexpr int kSlot_EvaluateAt = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InfiniteRuntimeClip_TypeDefinitionIndex = 40405u;
#pragma pack(push, 1)
class InfiniteRuntimeClip : public ::UnityEngine::Timeline::RuntimeElement {
public:
    ::UnityEngine::Playables::Playable m_Playable; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int64* StaticGet_kIntervalEnd() noexcept {
        return reinterpret_cast<::System::Int64*>(::Il2CppClass::GetStaticFieldFromIndex(InfiniteRuntimeClip_TypeDefinitionIndex, 0x5E10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215284E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_INFINITERUNTIMECLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_INFINITERUNTIMECLIP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21534520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_INFINITERUNTIMECLIP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_INFINITERUNTIMECLIP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_intervalStart = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_intervalStart { static constexpr ::std::uintptr_t rva = 0x21534410u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_intervalStart"; using Fn = Fn_get_intervalStart; };
    ::System::Int64 get_intervalStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_INFINITERUNTIMECLIP_GET_INTERVALSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_INFINITERUNTIMECLIP_GET_INTERVALSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_intervalStart() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_intervalEnd = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_intervalEnd { static constexpr ::std::uintptr_t rva = 0x21534420u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_intervalEnd"; using Fn = Fn_get_intervalEnd; };
    ::System::Int64 get_intervalEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_INFINITERUNTIMECLIP_GET_INTERVALEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_INFINITERUNTIMECLIP_GET_INTERVALEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_intervalEnd() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_enable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enable { static constexpr ::std::uintptr_t rva = 0x21534460u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_enable"; using Fn = Fn_set_enable; };
    ::System::Void set_enable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_INFINITERUNTIMECLIP_SET_ENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_INFINITERUNTIMECLIP_SET_ENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_enable(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EvaluateAt = ::System::Void (*)(void*, ::System::Double, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_EvaluateAt { static constexpr ::std::uintptr_t rva = 0x215344D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EvaluateAt"; using Fn = Fn_EvaluateAt; };
    ::System::Void EvaluateAt(::System::Double a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_INFINITERUNTIMECLIP_EVALUATEAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_INFINITERUNTIMECLIP_EVALUATEAT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_EvaluateAt(::System::Double a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InfiniteRuntimeClip) == 0x28, "InfiniteRuntimeClip size mismatch");
static_assert(offsetof(InfiniteRuntimeClip, m_Playable) == 0x18, "InfiniteRuntimeClip.m_Playable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
