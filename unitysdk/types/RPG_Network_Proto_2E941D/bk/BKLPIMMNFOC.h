#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKLPIMMNFOC_CTOR_OFFSET UNITYSDK_OFFSET(0x20157500)
#define BKLPIMMNFOC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20157550)
#define BKLPIMMNFOC_CCTOR_OFFSET UNITYSDK_OFFSET(0x20157E10)
#define BKLPIMMNFOC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20157490)
#define BKLPIMMNFOC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x201574F0)
#define BKLPIMMNFOC_CLONE_OFFSET UNITYSDK_OFFSET(0x201575E0)
#define BKLPIMMNFOC_MAGAPPDNDDK_OFFSET UNITYSDK_OFFSET(0x20157630)
#define BKLPIMMNFOC_KCFFENAPECL_OFFSET UNITYSDK_OFFSET(0x20157640)
#define BKLPIMMNFOC_ILCPEEHNPGF_OFFSET UNITYSDK_OFFSET(0x20157650)
#define BKLPIMMNFOC_EQUALS_OFFSET UNITYSDK_OFFSET(0x20157660)
#define BKLPIMMNFOC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20157790)
#define BKLPIMMNFOC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20157880)
#define BKLPIMMNFOC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20157980)
#define BKLPIMMNFOC_WRITETO_OFFSET UNITYSDK_OFFSET(0x201579E0)
#define BKLPIMMNFOC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20157AE0)
#define BKLPIMMNFOC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20157BF0)
#define BKLPIMMNFOC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20157C40)

namespace offsets {
struct BKLPIMMNFOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26919u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_EAFEBDENPPO = 0x18u;
    static constexpr ::std::size_t kField_EHPKCCHOLJO = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x44E20u;
    static constexpr ::std::uint32_t kStatic_FAKFNNHOLBH = 0x44E28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20157500u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20157550u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20157E10u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20157490u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x201574F0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x201575E0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MAGAPPDNDDK = 0x20157630u;
    static constexpr ::std::uintptr_t kRva_KCFFENAPECL = 0x20157640u;
    static constexpr ::std::uintptr_t kRva_ILCPEEHNPGF = 0x20157650u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20157660u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20157790u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20157880u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20157980u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x201579E0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20157AE0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20157BF0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20157C40u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKLPIMMNFOC_TypeDefinitionIndex = 26919u;
#pragma pack(push, 1)
class BKLPIMMNFOC : public ::Il2CppObject {
public:
    using u_u_c = ::BKLPIMMNFOC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* EAFEBDENPPO; // 0x18
    ::System::UInt32 EHPKCCHOLJO; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BKLPIMMNFOC_TypeDefinitionIndex, 0x44E20u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_FAKFNNHOLBH() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BKLPIMMNFOC_TypeDefinitionIndex, 0x44E28u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20157500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLPIMMNFOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLPIMMNFOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BKLPIMMNFOC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20157550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BKLPIMMNFOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLPIMMNFOC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKLPIMMNFOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLPIMMNFOC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20157E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLPIMMNFOC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLPIMMNFOC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20157490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLPIMMNFOC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLPIMMNFOC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x201574F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLPIMMNFOC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLPIMMNFOC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BKLPIMMNFOC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x201575E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BKLPIMMNFOC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLPIMMNFOC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BKLPIMMNFOC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLPIMMNFOC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BKLPIMMNFOC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BKLPIMMNFOC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MAGAPPDNDDK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MAGAPPDNDDK { static constexpr ::std::uintptr_t rva = 0x20157630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAGAPPDNDDK"; using Fn = Fn_MAGAPPDNDDK; };
    ::System::UInt32 MAGAPPDNDDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLPIMMNFOC_MAGAPPDNDDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLPIMMNFOC_MAGAPPDNDDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KCFFENAPECL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KCFFENAPECL { static constexpr ::std::uintptr_t rva = 0x20157640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCFFENAPECL"; using Fn = Fn_KCFFENAPECL; };
    ::System::Void KCFFENAPECL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLPIMMNFOC_KCFFENAPECL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLPIMMNFOC_KCFFENAPECL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILCPEEHNPGF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ILCPEEHNPGF { static constexpr ::std::uintptr_t rva = 0x20157650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILCPEEHNPGF"; using Fn = Fn_ILCPEEHNPGF; };
    ::Il2CppObject* ILCPEEHNPGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLPIMMNFOC_ILCPEEHNPGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLPIMMNFOC_ILCPEEHNPGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20157660u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLPIMMNFOC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLPIMMNFOC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BKLPIMMNFOC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20157790u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BKLPIMMNFOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLPIMMNFOC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BKLPIMMNFOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLPIMMNFOC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BKLPIMMNFOC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20157880u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLPIMMNFOC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLPIMMNFOC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20157980u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLPIMMNFOC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLPIMMNFOC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x201579E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLPIMMNFOC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLPIMMNFOC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20157AE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLPIMMNFOC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLPIMMNFOC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BKLPIMMNFOC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20157BF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BKLPIMMNFOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLPIMMNFOC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKLPIMMNFOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLPIMMNFOC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BKLPIMMNFOC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20157C40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLPIMMNFOC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLPIMMNFOC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKLPIMMNFOC) == 0x28, "BKLPIMMNFOC size mismatch");
static_assert(offsetof(BKLPIMMNFOC, DHHIJOGAOFI) == 0x10, "BKLPIMMNFOC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BKLPIMMNFOC, EAFEBDENPPO) == 0x18, "BKLPIMMNFOC.EAFEBDENPPO offset mismatch");
static_assert(offsetof(BKLPIMMNFOC, EHPKCCHOLJO) == 0x20, "BKLPIMMNFOC.EHPKCCHOLJO offset mismatch");
UNITYSDK_DIAG_POP
