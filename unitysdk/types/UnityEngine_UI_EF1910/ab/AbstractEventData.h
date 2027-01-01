#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_EVENTSYSTEMS_ABSTRACTEVENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x21675320)
#define UNITYENGINE_EVENTSYSTEMS_ABSTRACTEVENTDATA_RESET_OFFSET UNITYSDK_OFFSET(0x216752F0)
#define UNITYENGINE_EVENTSYSTEMS_ABSTRACTEVENTDATA_USE_OFFSET UNITYSDK_OFFSET(0x21675300)
#define UNITYENGINE_EVENTSYSTEMS_ABSTRACTEVENTDATA_GET_USED_OFFSET UNITYSDK_OFFSET(0x21675310)

namespace UnityEngine::EventSystems {
namespace offsets {
struct AbstractEventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6928u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Used = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21675320u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x216752F0u;
    static constexpr int kSlot_Reset = 4;
    static constexpr ::std::uintptr_t kRva_Use = 0x21675300u;
    static constexpr int kSlot_Use = 5;
    static constexpr ::std::uintptr_t kRva_get_used = 0x21675310u;
    static constexpr int kSlot_get_used = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbstractEventData_TypeDefinitionIndex = 6928u;
#pragma pack(push, 1)
class AbstractEventData : public ::Il2CppObject {
public:
    ::System::Boolean m_Used; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21675320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_ABSTRACTEVENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_ABSTRACTEVENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x216752F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_ABSTRACTEVENTDATA_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_ABSTRACTEVENTDATA_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Use = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Use { static constexpr ::std::uintptr_t rva = 0x21675300u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Use"; using Fn = Fn_Use; };
    ::System::Void Use(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_ABSTRACTEVENTDATA_USE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_ABSTRACTEVENTDATA_USE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Use() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_used = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_used { static constexpr ::std::uintptr_t rva = 0x21675310u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_used"; using Fn = Fn_get_used; };
    ::System::Boolean get_used(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_ABSTRACTEVENTDATA_GET_USED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_ABSTRACTEVENTDATA_GET_USED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_used() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbstractEventData) == 0x18, "AbstractEventData size mismatch");
static_assert(offsetof(AbstractEventData, m_Used) == 0x10, "AbstractEventData.m_Used offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
