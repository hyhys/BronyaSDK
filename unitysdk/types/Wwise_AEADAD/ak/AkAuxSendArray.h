#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKAUXSENDARRAY_CTOR_OFFSET UNITYSDK_OFFSET(0x2171E6E0)
#define AKAUXSENDARRAY_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x2171E780)
#define AKAUXSENDARRAY_GET_ISFULL_OFFSET UNITYSDK_OFFSET(0x2171E8E0)
#define AKAUXSENDARRAY_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2171E930)
#define AKAUXSENDARRAY_FINALIZE_OFFSET UNITYSDK_OFFSET(0x2171E990)
#define AKAUXSENDARRAY_RESET_OFFSET UNITYSDK_OFFSET(0x2171EA40)
#define AKAUXSENDARRAY_ADD_OFFSET UNITYSDK_OFFSET(0x2171EA90)
#define AKAUXSENDARRAY_ADD_OFFSET_2 UNITYSDK_OFFSET(0x2171ECF0)
#define AKAUXSENDARRAY_CONTAINS_OFFSET UNITYSDK_OFFSET(0x2171EE80)
#define AKAUXSENDARRAY_CONTAINS_OFFSET_2 UNITYSDK_OFFSET(0x2171F0D0)
#define AKAUXSENDARRAY_SETVALUES_OFFSET UNITYSDK_OFFSET(0x2171F240)
#define AKAUXSENDARRAY_GETVALUES_OFFSET UNITYSDK_OFFSET(0x2171F3C0)
#define AKAUXSENDARRAY_GETBUFFER_OFFSET UNITYSDK_OFFSET(0x2171F550)
#define AKAUXSENDARRAY_COUNT_OFFSET UNITYSDK_OFFSET(0x2171F590)
#define AKAUXSENDARRAY_GETOBJECTPTR_OFFSET UNITYSDK_OFFSET(0x2171E870)

namespace offsets {
struct AkAuxSendArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46764u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Buffer = 0x10u;
    static constexpr ::std::size_t kField_SIZE_OF_AKAUXSENDVALUE = 0x18u;
    static constexpr ::std::size_t kField_m_Count = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2171E6E0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x2171E780u;
    static constexpr ::std::uintptr_t kRva_get_isFull = 0x2171E8E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2171E930u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x2171E990u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Reset = 0x2171EA40u;
    static constexpr ::std::uintptr_t kRva_Add = 0x2171EA90u;
    static constexpr ::std::uintptr_t kRva_Add_2 = 0x2171ECF0u;
    static constexpr ::std::uintptr_t kRva_Contains = 0x2171EE80u;
    static constexpr ::std::uintptr_t kRva_Contains_2 = 0x2171F0D0u;
    static constexpr ::std::uintptr_t kRva_SetValues = 0x2171F240u;
    static constexpr ::std::uintptr_t kRva_GetValues = 0x2171F3C0u;
    static constexpr ::std::uintptr_t kRva_GetBuffer = 0x2171F550u;
    static constexpr ::std::uintptr_t kRva_Count = 0x2171F590u;
    static constexpr ::std::uintptr_t kRva_GetObjectPtr = 0x2171E870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkAuxSendArray_TypeDefinitionIndex = 46764u;
#pragma pack(push, 1)
class AkAuxSendArray : public ::Il2CppObject {
public:
    ::System::IntPtr m_Buffer; // 0x10
    ::System::Int32 SIZE_OF_AKAUXSENDVALUE; // 0x18
    ::System::Int32 m_Count; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2171E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDARRAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDARRAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item = ::AkAuxSendValue* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x2171E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::AkAuxSendValue* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDARRAY_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkAuxSendValue* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDARRAY_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isFull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isFull { static constexpr ::std::uintptr_t rva = 0x2171E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isFull"; using Fn = Fn_get_isFull; };
    ::System::Boolean get_isFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDARRAY_GET_ISFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDARRAY_GET_ISFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2171E930u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDARRAY_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDARRAY_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x2171E990u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDARRAY_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDARRAY_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x2171EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDARRAY_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDARRAY_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x2171EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Boolean Add(::UnityEngine::GameObject* a1, ::System::UInt32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDARRAY_ADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDARRAY_ADD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Add_2 = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_Add_2 { static constexpr ::std::uintptr_t rva = 0x2171ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add_2; };
    ::System::Boolean Add_2(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDARRAY_ADD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDARRAY_ADD_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x2171EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::UnityEngine::GameObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDARRAY_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDARRAY_CONTAINS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Contains_2 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Contains_2 { static constexpr ::std::uintptr_t rva = 0x2171F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains_2; };
    ::System::Boolean Contains_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDARRAY_CONTAINS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDARRAY_CONTAINS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetValues = ::AKRESULT (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetValues { static constexpr ::std::uintptr_t rva = 0x2171F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValues"; using Fn = Fn_SetValues; };
    ::AKRESULT SetValues(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDARRAY_SETVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKRESULT (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDARRAY_SETVALUES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetValues = ::AKRESULT (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GetValues { static constexpr ::std::uintptr_t rva = 0x2171F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValues"; using Fn = Fn_GetValues; };
    ::AKRESULT GetValues(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDARRAY_GETVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKRESULT (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDARRAY_GETVALUES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBuffer = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_GetBuffer { static constexpr ::std::uintptr_t rva = 0x2171F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuffer"; using Fn = Fn_GetBuffer; };
    ::System::IntPtr GetBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDARRAY_GETBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDARRAY_GETBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Count { static constexpr ::std::uintptr_t rva = 0x2171F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Count"; using Fn = Fn_Count; };
    ::System::Int32 Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDARRAY_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDARRAY_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetObjectPtr = ::System::IntPtr (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetObjectPtr { static constexpr ::std::uintptr_t rva = 0x2171E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObjectPtr"; using Fn = Fn_GetObjectPtr; };
    ::System::IntPtr GetObjectPtr(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDARRAY_GETOBJECTPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDARRAY_GETOBJECTPTR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkAuxSendArray) == 0x20, "AkAuxSendArray size mismatch");
static_assert(offsetof(AkAuxSendArray, m_Buffer) == 0x10, "AkAuxSendArray.m_Buffer offset mismatch");
static_assert(offsetof(AkAuxSendArray, SIZE_OF_AKAUXSENDVALUE) == 0x18, "AkAuxSendArray.SIZE_OF_AKAUXSENDVALUE offset mismatch");
static_assert(offsetof(AkAuxSendArray, m_Count) == 0x1C, "AkAuxSendArray.m_Count offset mismatch");
UNITYSDK_DIAG_POP
