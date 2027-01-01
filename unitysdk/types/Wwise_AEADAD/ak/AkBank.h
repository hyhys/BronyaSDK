#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkTriggerHandler.h"

#define AKBANK_CTOR_OFFSET UNITYSDK_OFFSET(0x217208D0)
#define AKBANK_AWAKE_OFFSET UNITYSDK_OFFSET(0x21720350)
#define AKBANK_START_OFFSET UNITYSDK_OFFSET(0x21720410)
#define AKBANK_HANDLEEVENT_OFFSET UNITYSDK_OFFSET(0x21720590)
#define AKBANK_UNLOADBANK_OFFSET UNITYSDK_OFFSET(0x21720530)
#define AKBANK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x21720610)
#define AKBANK_GET_BANKNAME_OFFSET UNITYSDK_OFFSET(0x21720700)
#define AKBANK_GET_VALUEGUID_OFFSET UNITYSDK_OFFSET(0x21720760)

namespace offsets {
struct AkBank_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46817u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x30u;
    static constexpr ::std::size_t kField_decodeBank = 0x38u;
    static constexpr ::std::size_t kField_loadAsynchronous = 0x39u;
    static constexpr ::std::size_t kField_saveDecodedBank = 0x3Au;
    static constexpr ::std::size_t kField_unloadTriggerList = 0x40u;
    static constexpr ::std::size_t kField_bankNameInternal = 0x48u;
    static constexpr ::std::size_t kField_valueGuidInternal = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217208D0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x21720350u;
    static constexpr int kSlot_Awake = 5;
    static constexpr ::std::uintptr_t kRva_Start = 0x21720410u;
    static constexpr int kSlot_Start = 6;
    static constexpr ::std::uintptr_t kRva_HandleEvent = 0x21720590u;
    static constexpr int kSlot_HandleEvent = 4;
    static constexpr ::std::uintptr_t kRva_UnloadBank = 0x21720530u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x21720610u;
    static constexpr int kSlot_OnDestroy = 7;
    static constexpr ::std::uintptr_t kRva_get_bankName = 0x21720700u;
    static constexpr ::std::uintptr_t kRva_get_valueGuid = 0x21720760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkBank_TypeDefinitionIndex = 46817u;
#pragma pack(push, 1)
class AkBank : public ::AkTriggerHandler {
public:
    ::AK::Wwise::Bank* data; // 0x30
    ::System::Boolean decodeBank; // 0x38
    ::System::Boolean loadAsynchronous; // 0x39
    ::System::Boolean saveDecodedBank; // 0x3A
    ::std::uint8_t _pad_0x3B[0x5];
    ::Il2CppList<::System::Int32>* unloadTriggerList; // 0x40
    ::System::String* bankNameInternal; // 0x48
    ::Il2CppArray<::System::Byte>* valueGuidInternal; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217208D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x21720350u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANK_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANK_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x21720410u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANK_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANK_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HandleEvent = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HandleEvent { static constexpr ::std::uintptr_t rva = 0x21720590u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HandleEvent"; using Fn = Fn_HandleEvent; };
    ::System::Void HandleEvent(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANK_HANDLEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANK_HANDLEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HandleEvent(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_UnloadBank = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_UnloadBank { static constexpr ::std::uintptr_t rva = 0x21720530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadBank"; using Fn = Fn_UnloadBank; };
    ::System::Void UnloadBank(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANK_UNLOADBANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANK_UNLOADBANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x21720610u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANK_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANK_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_bankName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_bankName { static constexpr ::std::uintptr_t rva = 0x21720700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bankName"; using Fn = Fn_get_bankName; };
    ::System::String* get_bankName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANK_GET_BANKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANK_GET_BANKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_valueGuid = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_valueGuid { static constexpr ::std::uintptr_t rva = 0x21720760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_valueGuid"; using Fn = Fn_get_valueGuid; };
    ::Il2CppArray<::System::Byte>* get_valueGuid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANK_GET_VALUEGUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANK_GET_VALUEGUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkBank) == 0x58, "AkBank size mismatch");
static_assert(offsetof(AkBank, data) == 0x30, "AkBank.data offset mismatch");
static_assert(offsetof(AkBank, decodeBank) == 0x38, "AkBank.decodeBank offset mismatch");
static_assert(offsetof(AkBank, loadAsynchronous) == 0x39, "AkBank.loadAsynchronous offset mismatch");
static_assert(offsetof(AkBank, saveDecodedBank) == 0x3A, "AkBank.saveDecodedBank offset mismatch");
static_assert(offsetof(AkBank, unloadTriggerList) == 0x40, "AkBank.unloadTriggerList offset mismatch");
static_assert(offsetof(AkBank, bankNameInternal) == 0x48, "AkBank.bankNameInternal offset mismatch");
static_assert(offsetof(AkBank, valueGuidInternal) == 0x50, "AkBank.valueGuidInternal offset mismatch");
UNITYSDK_DIAG_POP
