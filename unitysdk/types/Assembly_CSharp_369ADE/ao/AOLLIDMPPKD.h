#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AOLLIDMPPKD_CTOR_OFFSET UNITYSDK_OFFSET(0x173A8500)
#define AOLLIDMPPKD_OKPMJOCEKBC_OFFSET UNITYSDK_OFFSET(0x173A8540)
#define AOLLIDMPPKD_BKMEKDFEMHN_OFFSET UNITYSDK_OFFSET(0x173A8690)
#define AOLLIDMPPKD_UNITYENGINE_EVENTSYSTEMS_IEXECUTEEVENTBLOCKER_ISEVENTBLOCK_OFFSET UNITYSDK_OFFSET(0x173A8710)

namespace offsets {
struct AOLLIDMPPKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71389u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDACBNBEHNL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173A8500u;
    static constexpr ::std::uintptr_t kRva_OKPMJOCEKBC = 0x173A8540u;
    static constexpr ::std::uintptr_t kRva_BKMEKDFEMHN = 0x173A8690u;
    static constexpr int kSlot_BKMEKDFEMHN = 4;
    static constexpr ::std::uintptr_t kRva_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock = 0x173A8710u;
    static constexpr int kSlot_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOLLIDMPPKD_TypeDefinitionIndex = 71389u;
#pragma pack(push, 1)
class AOLLIDMPPKD : public ::Il2CppObject {
public:
    ::System::Type* CDACBNBEHNL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173A8500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLLIDMPPKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLLIDMPPKD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKPMJOCEKBC = ::AOLLIDMPPKD* (*)(const ::MethodInfo*);
    struct Hook_OKPMJOCEKBC { static constexpr ::std::uintptr_t rva = 0x173A8540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKPMJOCEKBC"; using Fn = Fn_OKPMJOCEKBC; };
    static ::AOLLIDMPPKD* OKPMJOCEKBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLLIDMPPKD_OKPMJOCEKBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOLLIDMPPKD* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLLIDMPPKD_OKPMJOCEKBC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BKMEKDFEMHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKMEKDFEMHN { static constexpr ::std::uintptr_t rva = 0x173A8690u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BKMEKDFEMHN"; using Fn = Fn_BKMEKDFEMHN; };
    ::System::Void BKMEKDFEMHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLLIDMPPKD_BKMEKDFEMHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLLIDMPPKD_BKMEKDFEMHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BKMEKDFEMHN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock { static constexpr ::std::uintptr_t rva = 0x173A8710u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnityEngine.EventSystems.IExecuteEventBlocker.IsEventBlock"; using Fn = Fn_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock; };
    ::System::Boolean UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLLIDMPPKD_UNITYENGINE_EVENTSYSTEMS_IEXECUTEEVENTBLOCKER_ISEVENTBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLLIDMPPKD_UNITYENGINE_EVENTSYSTEMS_IEXECUTEEVENTBLOCKER_ISEVENTBLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOLLIDMPPKD) == 0x18, "AOLLIDMPPKD size mismatch");
static_assert(offsetof(AOLLIDMPPKD, CDACBNBEHNL) == 0x10, "AOLLIDMPPKD.CDACBNBEHNL offset mismatch");
UNITYSDK_DIAG_POP
