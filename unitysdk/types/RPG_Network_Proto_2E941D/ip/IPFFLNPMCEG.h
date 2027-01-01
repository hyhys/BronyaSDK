#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPFFLNPMCEG_CTOR_OFFSET UNITYSDK_OFFSET(0x208BF520)
#define IPFFLNPMCEG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x208BF570)
#define IPFFLNPMCEG_CCTOR_OFFSET UNITYSDK_OFFSET(0x208BFE70)
#define IPFFLNPMCEG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x208BF4B0)
#define IPFFLNPMCEG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x208BF510)
#define IPFFLNPMCEG_CLONE_OFFSET UNITYSDK_OFFSET(0x208BF630)
#define IPFFLNPMCEG_IIGJJBNICHD_OFFSET UNITYSDK_OFFSET(0x208BF680)
#define IPFFLNPMCEG_GKDJEJMLDLH_OFFSET UNITYSDK_OFFSET(0x208BF690)
#define IPFFLNPMCEG_NNFGJFPBKGG_OFFSET UNITYSDK_OFFSET(0x208BF6A0)
#define IPFFLNPMCEG_EQUALS_OFFSET UNITYSDK_OFFSET(0x208BF6B0)
#define IPFFLNPMCEG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x208BF840)
#define IPFFLNPMCEG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x208BF970)
#define IPFFLNPMCEG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x208BF9E0)
#define IPFFLNPMCEG_WRITETO_OFFSET UNITYSDK_OFFSET(0x208BFA40)
#define IPFFLNPMCEG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x208BFB70)
#define IPFFLNPMCEG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x208BFC00)
#define IPFFLNPMCEG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x208BFCA0)

namespace offsets {
struct IPFFLNPMCEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30950u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPBJJDFKEFK = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_PHLMDJGCGPB = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3F880u;
    static constexpr ::std::uint32_t kStatic_OBKJMDHAHEC = 0x3F888u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x208BF520u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x208BF570u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x208BFE70u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x208BF4B0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x208BF510u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x208BF630u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IIGJJBNICHD = 0x208BF680u;
    static constexpr ::std::uintptr_t kRva_GKDJEJMLDLH = 0x208BF690u;
    static constexpr ::std::uintptr_t kRva_NNFGJFPBKGG = 0x208BF6A0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x208BF6B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x208BF840u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x208BF970u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x208BF9E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x208BFA40u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x208BFB70u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x208BFC00u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x208BFCA0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPFFLNPMCEG_TypeDefinitionIndex = 30950u;
#pragma pack(push, 1)
class IPFFLNPMCEG : public ::Il2CppObject {
public:
    using u_u_c = ::IPFFLNPMCEG__u_u_c;
    ::Il2CppObject* OPBJJDFKEFK; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::Boolean PHLMDJGCGPB; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IPFFLNPMCEG_TypeDefinitionIndex, 0x3F880u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OBKJMDHAHEC() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IPFFLNPMCEG_TypeDefinitionIndex, 0x3F888u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x208BF520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFFLNPMCEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFFLNPMCEG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::IPFFLNPMCEG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x208BF570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::IPFFLNPMCEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFFLNPMCEG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPFFLNPMCEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFFLNPMCEG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x208BFE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFFLNPMCEG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFFLNPMCEG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x208BF4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFFLNPMCEG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFFLNPMCEG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x208BF510u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFFLNPMCEG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFFLNPMCEG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::IPFFLNPMCEG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x208BF630u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::IPFFLNPMCEG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFFLNPMCEG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IPFFLNPMCEG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFFLNPMCEG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IPFFLNPMCEG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::IPFFLNPMCEG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IIGJJBNICHD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IIGJJBNICHD { static constexpr ::std::uintptr_t rva = 0x208BF680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIGJJBNICHD"; using Fn = Fn_IIGJJBNICHD; };
    ::System::Boolean IIGJJBNICHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFFLNPMCEG_IIGJJBNICHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFFLNPMCEG_IIGJJBNICHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GKDJEJMLDLH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GKDJEJMLDLH { static constexpr ::std::uintptr_t rva = 0x208BF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKDJEJMLDLH"; using Fn = Fn_GKDJEJMLDLH; };
    ::System::Void GKDJEJMLDLH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFFLNPMCEG_GKDJEJMLDLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFFLNPMCEG_GKDJEJMLDLH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNFGJFPBKGG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NNFGJFPBKGG { static constexpr ::std::uintptr_t rva = 0x208BF6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNFGJFPBKGG"; using Fn = Fn_NNFGJFPBKGG; };
    ::Il2CppObject* NNFGJFPBKGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFFLNPMCEG_NNFGJFPBKGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFFLNPMCEG_NNFGJFPBKGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x208BF6B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFFLNPMCEG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFFLNPMCEG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::IPFFLNPMCEG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x208BF840u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::IPFFLNPMCEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFFLNPMCEG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IPFFLNPMCEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFFLNPMCEG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::IPFFLNPMCEG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x208BF970u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFFLNPMCEG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFFLNPMCEG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x208BF9E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFFLNPMCEG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFFLNPMCEG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x208BFA40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFFLNPMCEG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFFLNPMCEG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x208BFB70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFFLNPMCEG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFFLNPMCEG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::IPFFLNPMCEG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x208BFC00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::IPFFLNPMCEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFFLNPMCEG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPFFLNPMCEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFFLNPMCEG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::IPFFLNPMCEG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x208BFCA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFFLNPMCEG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFFLNPMCEG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPFFLNPMCEG) == 0x28, "IPFFLNPMCEG size mismatch");
static_assert(offsetof(IPFFLNPMCEG, OPBJJDFKEFK) == 0x10, "IPFFLNPMCEG.OPBJJDFKEFK offset mismatch");
static_assert(offsetof(IPFFLNPMCEG, DHHIJOGAOFI) == 0x18, "IPFFLNPMCEG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(IPFFLNPMCEG, PHLMDJGCGPB) == 0x20, "IPFFLNPMCEG.PHLMDJGCGPB offset mismatch");
UNITYSDK_DIAG_POP
