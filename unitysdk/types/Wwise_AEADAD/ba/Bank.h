#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ba/BaseType.h"

#define AK_WWISE_BANK_CTOR_OFFSET UNITYSDK_OFFSET(0x217142E0)
#define AK_WWISE_BANK_GET_OBJECTREFERENCE_OFFSET UNITYSDK_OFFSET(0x21713510)
#define AK_WWISE_BANK_SET_OBJECTREFERENCE_OFFSET UNITYSDK_OFFSET(0x21713520)
#define AK_WWISE_BANK_GET_WWISEOBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x21713590)
#define AK_WWISE_BANK_LOAD_OFFSET UNITYSDK_OFFSET(0x217135A0)
#define AK_WWISE_BANK_LOADASYNC_OFFSET UNITYSDK_OFFSET(0x21713C20)
#define AK_WWISE_BANK_UNLOAD_OFFSET UNITYSDK_OFFSET(0x21714030)

namespace AK::Wwise {
namespace offsets {
struct Bank_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46880u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WwiseObjectReference = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217142E0u;
    static constexpr ::std::uintptr_t kRva_get_ObjectReference = 0x21713510u;
    static constexpr int kSlot_get_ObjectReference = 4;
    static constexpr ::std::uintptr_t kRva_set_ObjectReference = 0x21713520u;
    static constexpr int kSlot_set_ObjectReference = 5;
    static constexpr ::std::uintptr_t kRva_get_WwiseObjectType = 0x21713590u;
    static constexpr int kSlot_get_WwiseObjectType = 6;
    static constexpr ::std::uintptr_t kRva_Load = 0x217135A0u;
    static constexpr ::std::uintptr_t kRva_LoadAsync = 0x21713C20u;
    static constexpr ::std::uintptr_t kRva_Unload = 0x21714030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Bank_TypeDefinitionIndex = 46880u;
#pragma pack(push, 1)
class Bank : public ::AK::Wwise::BaseType {
public:
    ::WwiseBankReference* WwiseObjectReference; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217142E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_BANK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_BANK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ObjectReference = ::WwiseObjectReference* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectReference { static constexpr ::std::uintptr_t rva = 0x21713510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ObjectReference"; using Fn = Fn_get_ObjectReference; };
    ::WwiseObjectReference* get_ObjectReference(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_BANK_GET_OBJECTREFERENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::WwiseObjectReference* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_BANK_GET_OBJECTREFERENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::WwiseObjectReference* CallVirtual_get_ObjectReference() {
        return ::unitysdk::invoke_virtual<::WwiseObjectReference*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ObjectReference = ::System::Void (*)(void*, ::WwiseObjectReference*, const ::MethodInfo*);
    struct Hook_set_ObjectReference { static constexpr ::std::uintptr_t rva = 0x21713520u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_ObjectReference"; using Fn = Fn_set_ObjectReference; };
    ::System::Void set_ObjectReference(::WwiseObjectReference* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_BANK_SET_OBJECTREFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::WwiseObjectReference*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_BANK_SET_OBJECTREFERENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ObjectReference(::WwiseObjectReference* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_WwiseObjectType = ::WwiseObjectType (*)(void*, const ::MethodInfo*);
    struct Hook_get_WwiseObjectType { static constexpr ::std::uintptr_t rva = 0x21713590u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_WwiseObjectType"; using Fn = Fn_get_WwiseObjectType; };
    ::WwiseObjectType get_WwiseObjectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_BANK_GET_WWISEOBJECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::WwiseObjectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_BANK_GET_WWISEOBJECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::WwiseObjectType CallVirtual_get_WwiseObjectType() {
        return ::unitysdk::invoke_virtual<::WwiseObjectType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Load = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x217135A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_BANK_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_BANK_LOAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadAsync = ::System::Void (*)(void*, ::AkCallbackManager__BankCallback*, const ::MethodInfo*);
    struct Hook_LoadAsync { static constexpr ::std::uintptr_t rva = 0x21713C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAsync"; using Fn = Fn_LoadAsync; };
    ::System::Void LoadAsync(::AkCallbackManager__BankCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_BANK_LOADASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkCallbackManager__BankCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_BANK_LOADASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Unload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Unload { static constexpr ::std::uintptr_t rva = 0x21714030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unload"; using Fn = Fn_Unload; };
    ::System::Void Unload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_BANK_UNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_BANK_UNLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Bank) == 0x28, "Bank size mismatch");
static_assert(offsetof(Bank, WwiseObjectReference) == 0x20, "Bank.WwiseObjectReference offset mismatch");
UNITYSDK_DIAG_POP
} // namespace AK::Wwise
