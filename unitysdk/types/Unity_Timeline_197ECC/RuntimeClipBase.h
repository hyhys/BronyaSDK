#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Timeline_197ECC/RuntimeElement.h"

#define UNITYENGINE_TIMELINE_RUNTIMECLIPBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x215379F0)
#define UNITYENGINE_TIMELINE_RUNTIMECLIPBASE_GET_INTERVALSTART_OFFSET UNITYSDK_OFFSET(0x21538A40)
#define UNITYENGINE_TIMELINE_RUNTIMECLIPBASE_GET_INTERVALEND_OFFSET UNITYSDK_OFFSET(0x21538B60)

namespace UnityEngine::Timeline {
namespace offsets {
struct RuntimeClipBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40411u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215379F0u;
    static constexpr ::std::uintptr_t kRva_get_intervalStart = 0x21538A40u;
    static constexpr int kSlot_get_intervalStart = 6;
    static constexpr ::std::uintptr_t kRva_get_intervalEnd = 0x21538B60u;
    static constexpr int kSlot_get_intervalEnd = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeClipBase_TypeDefinitionIndex = 40411u;
#pragma pack(push, 1)
class RuntimeClipBase : public ::UnityEngine::Timeline::RuntimeElement {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215379F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_RUNTIMECLIPBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_RUNTIMECLIPBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_intervalStart = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_intervalStart { static constexpr ::std::uintptr_t rva = 0x21538A40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_intervalStart"; using Fn = Fn_get_intervalStart; };
    ::System::Int64 get_intervalStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_RUNTIMECLIPBASE_GET_INTERVALSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_RUNTIMECLIPBASE_GET_INTERVALSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_intervalStart() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_intervalEnd = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_intervalEnd { static constexpr ::std::uintptr_t rva = 0x21538B60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_intervalEnd"; using Fn = Fn_get_intervalEnd; };
    ::System::Int64 get_intervalEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_RUNTIMECLIPBASE_GET_INTERVALEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_RUNTIMECLIPBASE_GET_INTERVALEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_intervalEnd() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeClipBase) == 0x18, "RuntimeClipBase size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
