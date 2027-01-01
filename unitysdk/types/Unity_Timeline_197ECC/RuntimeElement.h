#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"

#define UNITYENGINE_TIMELINE_RUNTIMEELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x21534400)
#define UNITYENGINE_TIMELINE_RUNTIMEELEMENT_GET_INTERVALBIT_OFFSET UNITYSDK_OFFSET(0x21538D10)
#define UNITYENGINE_TIMELINE_RUNTIMEELEMENT_SET_INTERVALBIT_OFFSET UNITYSDK_OFFSET(0x21538D20)
#define UNITYENGINE_TIMELINE_RUNTIMEELEMENT_RESET_OFFSET UNITYSDK_OFFSET(0x21538D30)

namespace UnityEngine::Timeline {
namespace offsets {
struct RuntimeElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40412u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__intervalBit_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21534400u;
    static constexpr int kSlot_get_intervalStart = 4;
    static constexpr int kSlot_get_intervalEnd = 5;
    static constexpr ::std::uintptr_t kRva_get_intervalBit = 0x21538D10u;
    static constexpr ::std::uintptr_t kRva_set_intervalBit = 0x21538D20u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x21538D30u;
    static constexpr int kSlot_Reset = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeElement_TypeDefinitionIndex = 40412u;
#pragma pack(push, 1)
class RuntimeElement : public ::Il2CppObject {
public:
    ::System::Int32 _intervalBit_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21534400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_RUNTIMEELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_RUNTIMEELEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_intervalStart() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    ::System::Int64 CallVirtual_get_intervalEnd() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_intervalBit = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_intervalBit { static constexpr ::std::uintptr_t rva = 0x21538D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_intervalBit"; using Fn = Fn_get_intervalBit; };
    ::System::Int32 get_intervalBit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_RUNTIMEELEMENT_GET_INTERVALBIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_RUNTIMEELEMENT_GET_INTERVALBIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_intervalBit = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_intervalBit { static constexpr ::std::uintptr_t rva = 0x21538D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_intervalBit"; using Fn = Fn_set_intervalBit; };
    ::System::Void set_intervalBit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_RUNTIMEELEMENT_SET_INTERVALBIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_RUNTIMEELEMENT_SET_INTERVALBIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x21538D30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_RUNTIMEELEMENT_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_RUNTIMEELEMENT_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeElement) == 0x18, "RuntimeElement size mismatch");
static_assert(offsetof(RuntimeElement, _intervalBit_k_u_BackingField) == 0x10, "RuntimeElement._intervalBit_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
