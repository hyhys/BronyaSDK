#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_ASN1_T2257_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFEE970)
#define MONO_SECURITY_ASN1_T2257_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DFEE980)
#define MONO_SECURITY_ASN1_T2257_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1DFEE990)
#define MONO_SECURITY_ASN1_T2257_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1DFEEC00)
#define MONO_SECURITY_ASN1_T2257_GET_TAG_OFFSET UNITYSDK_OFFSET(0x1DFEEC90)
#define MONO_SECURITY_ASN1_T2257_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x1DFEECA0)
#define MONO_SECURITY_ASN1_T2257_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1DFEECB0)
#define MONO_SECURITY_ASN1_T2257_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x1DFEEE10)
#define MONO_SECURITY_ASN1_T2257_COMPAREARRAY_OFFSET UNITYSDK_OFFSET(0x1DFEEEF0)
#define MONO_SECURITY_ASN1_T2257_COMPAREVALUE_OFFSET UNITYSDK_OFFSET(0x1DFEEF60)
#define MONO_SECURITY_ASN1_T2257_ADD_OFFSET UNITYSDK_OFFSET(0x1DFEEFD0)
#define MONO_SECURITY_ASN1_T2257_GETBYTES_OFFSET UNITYSDK_OFFSET(0x1DFEF0B0)
#define MONO_SECURITY_ASN1_T2257_DECODE_OFFSET UNITYSDK_OFFSET(0x1DFEEAF0)
#define MONO_SECURITY_ASN1_T2257_DECODETLV_OFFSET UNITYSDK_OFFSET(0x1DFEFB20)
#define MONO_SECURITY_ASN1_T2257_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1DFEFC10)
#define MONO_SECURITY_ASN1_T2257_ELEMENT_OFFSET UNITYSDK_OFFSET(0x1DFEFE00)
#define MONO_SECURITY_ASN1_T2257_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1DFF0010)

namespace Mono::Security {
namespace offsets {
struct ASN1_T2257_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2257u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_aValue = 0x10u;
    static constexpr ::std::size_t kField_elist = 0x18u;
    static constexpr ::std::size_t kField_m_nTag = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFEE970u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DFEE980u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1DFEE990u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x1DFEEC00u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0x1DFEEC90u;
    static constexpr ::std::uintptr_t kRva_get_Length = 0x1DFEECA0u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1DFEECB0u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x1DFEEE10u;
    static constexpr ::std::uintptr_t kRva_CompareArray = 0x1DFEEEF0u;
    static constexpr ::std::uintptr_t kRva_CompareValue = 0x1DFEEF60u;
    static constexpr ::std::uintptr_t kRva_Add = 0x1DFEEFD0u;
    static constexpr ::std::uintptr_t kRva_GetBytes = 0x1DFEF0B0u;
    static constexpr int kSlot_GetBytes = 4;
    static constexpr ::std::uintptr_t kRva_Decode = 0x1DFEEAF0u;
    static constexpr ::std::uintptr_t kRva_DecodeTLV = 0x1DFEFB20u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x1DFEFC10u;
    static constexpr ::std::uintptr_t kRva_Element = 0x1DFEFE00u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1DFF0010u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ASN1_T2257_TypeDefinitionIndex = 2257u;
#pragma pack(push, 1)
class ASN1_T2257 : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* m_aValue; // 0x10
    ::System::Collections::ArrayList* elist; // 0x18
    ::System::Byte m_nTag; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFEE970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1_T2257_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1_T2257_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Byte, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DFEE980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Byte a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1_T2257_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1_T2257_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1DFEE990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1_T2257_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1_T2257_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x1DFEEC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1_T2257_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1_T2257_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tag = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0x1DFEEC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::System::Byte get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1_T2257_GET_TAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1_T2257_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Length = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0x1DFEECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::Int32 get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1_T2257_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1_T2257_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1DFEECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::Il2CppArray<::System::Byte>* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1_T2257_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1_T2257_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x1DFEEE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1_T2257_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1_T2257_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompareArray = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_CompareArray { static constexpr ::std::uintptr_t rva = 0x1DFEEEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareArray"; using Fn = Fn_CompareArray; };
    ::System::Boolean CompareArray(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1_T2257_COMPAREARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1_T2257_COMPAREARRAY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CompareValue = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_CompareValue { static constexpr ::std::uintptr_t rva = 0x1DFEEF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareValue"; using Fn = Fn_CompareValue; };
    ::System::Boolean CompareValue(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1_T2257_COMPAREVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1_T2257_COMPAREVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Add = ::Mono::Security::ASN1_T2257* (*)(void*, ::Mono::Security::ASN1_T2257*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1DFEEFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::Mono::Security::ASN1_T2257* Add(::Mono::Security::ASN1_T2257* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1_T2257_ADD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::ASN1_T2257* (*)(void*, ::Mono::Security::ASN1_T2257*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1_T2257_ADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBytes = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBytes { static constexpr ::std::uintptr_t rva = 0x1DFEF0B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes; };
    ::Il2CppArray<::System::Byte>* GetBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1_T2257_GETBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1_T2257_GETBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_GetBytes() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Decode = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Decode { static constexpr ::std::uintptr_t rva = 0x1DFEEAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decode"; using Fn = Fn_Decode; };
    ::System::Void Decode(::Il2CppArray<::System::Byte>* a1, ::System::Int32* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1_T2257_DECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1_T2257_DECODE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DecodeTLV = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, ::System::Byte*, ::System::Int32*, ::Il2CppArray<::System::Byte>**, const ::MethodInfo*);
    struct Hook_DecodeTLV { static constexpr ::std::uintptr_t rva = 0x1DFEFB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecodeTLV"; using Fn = Fn_DecodeTLV; };
    ::System::Void DecodeTLV(::Il2CppArray<::System::Byte>* a1, ::System::Int32* a2, ::System::Byte* a3, ::System::Int32* a4, ::Il2CppArray<::System::Byte>** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1_T2257_DECODETLV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, ::System::Byte*, ::System::Int32*, ::Il2CppArray<::System::Byte>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1_T2257_DECODETLV_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Item = ::Mono::Security::ASN1_T2257* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x1DFEFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::Mono::Security::ASN1_T2257* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1_T2257_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::ASN1_T2257* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1_T2257_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Element = ::Mono::Security::ASN1_T2257* (*)(void*, ::System::Int32, ::System::Byte, const ::MethodInfo*);
    struct Hook_Element { static constexpr ::std::uintptr_t rva = 0x1DFEFE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Element"; using Fn = Fn_Element; };
    ::Mono::Security::ASN1_T2257* Element(::System::Int32 a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1_T2257_ELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::ASN1_T2257* (*)(void*, ::System::Int32, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1_T2257_ELEMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1DFF0010u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_ASN1_T2257_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_ASN1_T2257_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ASN1_T2257) == 0x28, "ASN1_T2257 size mismatch");
static_assert(offsetof(ASN1_T2257, m_aValue) == 0x10, "ASN1_T2257.m_aValue offset mismatch");
static_assert(offsetof(ASN1_T2257, elist) == 0x18, "ASN1_T2257.elist offset mismatch");
static_assert(offsetof(ASN1_T2257, m_nTag) == 0x20, "ASN1_T2257.m_nTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security
