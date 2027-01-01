#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNPHLAHJPOB_CTOR_OFFSET UNITYSDK_OFFSET(0x207B5B50)
#define HNPHLAHJPOB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x207B5B60)
#define HNPHLAHJPOB_CCTOR_OFFSET UNITYSDK_OFFSET(0x207B6260)
#define HNPHLAHJPOB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x207B5AE0)
#define HNPHLAHJPOB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207B5B40)
#define HNPHLAHJPOB_CLONE_OFFSET UNITYSDK_OFFSET(0x207B5B90)
#define HNPHLAHJPOB_GNAMNDMKGMP_OFFSET UNITYSDK_OFFSET(0x207B5C00)
#define HNPHLAHJPOB_OGCGGDEEKIJ_OFFSET UNITYSDK_OFFSET(0x207B5C10)
#define HNPHLAHJPOB_BNFHBKBDHJL_OFFSET UNITYSDK_OFFSET(0x207B5C20)
#define HNPHLAHJPOB_ODEDBIABFIB_OFFSET UNITYSDK_OFFSET(0x207B5C30)
#define HNPHLAHJPOB_EQUALS_OFFSET UNITYSDK_OFFSET(0x207B5C40)
#define HNPHLAHJPOB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x207B5D50)
#define HNPHLAHJPOB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207B5E20)
#define HNPHLAHJPOB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x207B5E50)
#define HNPHLAHJPOB_WRITETO_OFFSET UNITYSDK_OFFSET(0x207B5EB0)
#define HNPHLAHJPOB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x207B5F90)
#define HNPHLAHJPOB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x207B60A0)
#define HNPHLAHJPOB_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x207B60E0)

namespace offsets {
struct HNPHLAHJPOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30958u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_AAKAHKOGOOJ = 0x18u;
    static constexpr ::std::size_t kField_BJJEIECJFJH = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x26520u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x207B5B50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x207B5B60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x207B6260u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x207B5AE0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x207B5B40u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x207B5B90u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_GNAMNDMKGMP = 0x207B5C00u;
    static constexpr ::std::uintptr_t kRva_OGCGGDEEKIJ = 0x207B5C10u;
    static constexpr ::std::uintptr_t kRva_BNFHBKBDHJL = 0x207B5C20u;
    static constexpr ::std::uintptr_t kRva_ODEDBIABFIB = 0x207B5C30u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x207B5C40u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x207B5D50u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x207B5E20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x207B5E50u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x207B5EB0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x207B5F90u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x207B60A0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x207B60E0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNPHLAHJPOB_TypeDefinitionIndex = 30958u;
#pragma pack(push, 1)
class HNPHLAHJPOB : public ::Il2CppObject {
public:
    using u_u_c = ::HNPHLAHJPOB__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 AAKAHKOGOOJ; // 0x18
    ::System::UInt32 BJJEIECJFJH; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HNPHLAHJPOB_TypeDefinitionIndex, 0x26520u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x207B5B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNPHLAHJPOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNPHLAHJPOB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HNPHLAHJPOB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x207B5B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HNPHLAHJPOB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNPHLAHJPOB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNPHLAHJPOB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNPHLAHJPOB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x207B6260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNPHLAHJPOB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNPHLAHJPOB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x207B5AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNPHLAHJPOB_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNPHLAHJPOB_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x207B5B40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNPHLAHJPOB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNPHLAHJPOB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HNPHLAHJPOB* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x207B5B90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HNPHLAHJPOB* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNPHLAHJPOB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HNPHLAHJPOB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNPHLAHJPOB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HNPHLAHJPOB* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HNPHLAHJPOB*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GNAMNDMKGMP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GNAMNDMKGMP { static constexpr ::std::uintptr_t rva = 0x207B5C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNAMNDMKGMP"; using Fn = Fn_GNAMNDMKGMP; };
    ::System::UInt32 GNAMNDMKGMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNPHLAHJPOB_GNAMNDMKGMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNPHLAHJPOB_GNAMNDMKGMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OGCGGDEEKIJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OGCGGDEEKIJ { static constexpr ::std::uintptr_t rva = 0x207B5C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGCGGDEEKIJ"; using Fn = Fn_OGCGGDEEKIJ; };
    ::System::Void OGCGGDEEKIJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNPHLAHJPOB_OGCGGDEEKIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNPHLAHJPOB_OGCGGDEEKIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNFHBKBDHJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BNFHBKBDHJL { static constexpr ::std::uintptr_t rva = 0x207B5C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNFHBKBDHJL"; using Fn = Fn_BNFHBKBDHJL; };
    ::System::UInt32 BNFHBKBDHJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNPHLAHJPOB_BNFHBKBDHJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNPHLAHJPOB_BNFHBKBDHJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODEDBIABFIB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ODEDBIABFIB { static constexpr ::std::uintptr_t rva = 0x207B5C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODEDBIABFIB"; using Fn = Fn_ODEDBIABFIB; };
    ::System::Void ODEDBIABFIB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNPHLAHJPOB_ODEDBIABFIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNPHLAHJPOB_ODEDBIABFIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x207B5C40u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNPHLAHJPOB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNPHLAHJPOB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HNPHLAHJPOB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x207B5D50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HNPHLAHJPOB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNPHLAHJPOB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HNPHLAHJPOB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNPHLAHJPOB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HNPHLAHJPOB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x207B5E20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNPHLAHJPOB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNPHLAHJPOB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x207B5E50u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNPHLAHJPOB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNPHLAHJPOB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x207B5EB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNPHLAHJPOB_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNPHLAHJPOB_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x207B5F90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNPHLAHJPOB_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNPHLAHJPOB_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HNPHLAHJPOB*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x207B60A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HNPHLAHJPOB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNPHLAHJPOB_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNPHLAHJPOB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNPHLAHJPOB_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HNPHLAHJPOB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x207B60E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNPHLAHJPOB_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNPHLAHJPOB_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNPHLAHJPOB) == 0x20, "HNPHLAHJPOB size mismatch");
static_assert(offsetof(HNPHLAHJPOB, DHHIJOGAOFI) == 0x10, "HNPHLAHJPOB.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HNPHLAHJPOB, AAKAHKOGOOJ) == 0x18, "HNPHLAHJPOB.AAKAHKOGOOJ offset mismatch");
static_assert(offsetof(HNPHLAHJPOB, BJJEIECJFJH) == 0x1C, "HNPHLAHJPOB.BJJEIECJFJH offset mismatch");
UNITYSDK_DIAG_POP
