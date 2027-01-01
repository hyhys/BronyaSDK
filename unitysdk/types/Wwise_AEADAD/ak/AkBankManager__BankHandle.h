#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKBANKMANAGER_BANKHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x21721E40)
#define AKBANKMANAGER_BANKHANDLE_GET_REFCOUNT_OFFSET UNITYSDK_OFFSET(0x21722CB0)
#define AKBANKMANAGER_BANKHANDLE_SET_REFCOUNT_OFFSET UNITYSDK_OFFSET(0x21722CC0)
#define AKBANKMANAGER_BANKHANDLE_DOLOADBANK_OFFSET UNITYSDK_OFFSET(0x21722CD0)
#define AKBANKMANAGER_BANKHANDLE_LOADBANK_OFFSET UNITYSDK_OFFSET(0x217220D0)
#define AKBANKMANAGER_BANKHANDLE_UNLOADBANK_OFFSET UNITYSDK_OFFSET(0x21722E00)
#define AKBANKMANAGER_BANKHANDLE_INCREF_OFFSET UNITYSDK_OFFSET(0x21721D80)
#define AKBANKMANAGER_BANKHANDLE_DECREF_OFFSET UNITYSDK_OFFSET(0x21722240)
#define AKBANKMANAGER_BANKHANDLE_LOGLOADRESULT_OFFSET UNITYSDK_OFFSET(0x21722860)

namespace offsets {
struct AkBankManager__BankHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46720u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bankName = 0x10u;
    static constexpr ::std::size_t kField_m_BankID = 0x18u;
    static constexpr ::std::size_t kField_m_RefCount_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21721E40u;
    static constexpr ::std::uintptr_t kRva_get_RefCount = 0x21722CB0u;
    static constexpr ::std::uintptr_t kRva_set_RefCount = 0x21722CC0u;
    static constexpr ::std::uintptr_t kRva_DoLoadBank = 0x21722CD0u;
    static constexpr int kSlot_DoLoadBank = 4;
    static constexpr ::std::uintptr_t kRva_LoadBank = 0x217220D0u;
    static constexpr ::std::uintptr_t kRva_UnloadBank = 0x21722E00u;
    static constexpr int kSlot_UnloadBank = 5;
    static constexpr ::std::uintptr_t kRva_IncRef = 0x21721D80u;
    static constexpr ::std::uintptr_t kRva_DecRef = 0x21722240u;
    static constexpr ::std::uintptr_t kRva_LogLoadResult = 0x21722860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkBankManager__BankHandle_TypeDefinitionIndex = 46720u;
#pragma pack(push, 1)
class AkBankManager__BankHandle : public ::Il2CppObject {
public:
    ::System::String* bankName; // 0x10
    ::System::UInt32 m_BankID; // 0x18
    ::System::Int32 m_RefCount_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21721E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANKMANAGER_BANKHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANKMANAGER_BANKHANDLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RefCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefCount { static constexpr ::std::uintptr_t rva = 0x21722CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefCount"; using Fn = Fn_get_RefCount; };
    ::System::Int32 get_RefCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANKMANAGER_BANKHANDLE_GET_REFCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANKMANAGER_BANKHANDLE_GET_REFCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RefCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RefCount { static constexpr ::std::uintptr_t rva = 0x21722CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RefCount"; using Fn = Fn_set_RefCount; };
    ::System::Void set_RefCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANKMANAGER_BANKHANDLE_SET_REFCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANKMANAGER_BANKHANDLE_SET_REFCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoLoadBank = ::AKRESULT (*)(void*, const ::MethodInfo*);
    struct Hook_DoLoadBank { static constexpr ::std::uintptr_t rva = 0x21722CD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DoLoadBank"; using Fn = Fn_DoLoadBank; };
    ::AKRESULT DoLoadBank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANKMANAGER_BANKHANDLE_DOLOADBANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKRESULT (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANKMANAGER_BANKHANDLE_DOLOADBANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AKRESULT CallVirtual_DoLoadBank() {
        return ::unitysdk::invoke_virtual<::AKRESULT>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LoadBank = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadBank { static constexpr ::std::uintptr_t rva = 0x217220D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBank"; using Fn = Fn_LoadBank; };
    ::System::Void LoadBank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANKMANAGER_BANKHANDLE_LOADBANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANKMANAGER_BANKHANDLE_LOADBANK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnloadBank = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadBank { static constexpr ::std::uintptr_t rva = 0x21722E00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnloadBank"; using Fn = Fn_UnloadBank; };
    ::System::Void UnloadBank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANKMANAGER_BANKHANDLE_UNLOADBANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANKMANAGER_BANKHANDLE_UNLOADBANK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnloadBank() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IncRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IncRef { static constexpr ::std::uintptr_t rva = 0x21721D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncRef"; using Fn = Fn_IncRef; };
    ::System::Void IncRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANKMANAGER_BANKHANDLE_INCREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANKMANAGER_BANKHANDLE_INCREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DecRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DecRef { static constexpr ::std::uintptr_t rva = 0x21722240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecRef"; using Fn = Fn_DecRef; };
    ::System::Void DecRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANKMANAGER_BANKHANDLE_DECREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANKMANAGER_BANKHANDLE_DECREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LogLoadResult = ::System::Void (*)(void*, ::AKRESULT, const ::MethodInfo*);
    struct Hook_LogLoadResult { static constexpr ::std::uintptr_t rva = 0x21722860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogLoadResult"; using Fn = Fn_LogLoadResult; };
    ::System::Void LogLoadResult(::AKRESULT a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANKMANAGER_BANKHANDLE_LOGLOADRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKRESULT, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANKMANAGER_BANKHANDLE_LOGLOADRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkBankManager__BankHandle) == 0x20, "AkBankManager__BankHandle size mismatch");
static_assert(offsetof(AkBankManager__BankHandle, bankName) == 0x10, "AkBankManager__BankHandle.bankName offset mismatch");
static_assert(offsetof(AkBankManager__BankHandle, m_BankID) == 0x18, "AkBankManager__BankHandle.m_BankID offset mismatch");
static_assert(offsetof(AkBankManager__BankHandle, m_RefCount_k_u_BackingField) == 0x1C, "AkBankManager__BankHandle.m_RefCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
