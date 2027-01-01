#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/jd/JDCAPBNPOOK.h"

#define MJEICIEGAHF_CTOR_OFFSET UNITYSDK_OFFSET(0x20C7A9E0)
#define MJEICIEGAHF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20C7AA30)
#define MJEICIEGAHF_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C7B400)
#define MJEICIEGAHF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C7A970)
#define MJEICIEGAHF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C7A9D0)
#define MJEICIEGAHF_CLONE_OFFSET UNITYSDK_OFFSET(0x20C7AAC0)
#define MJEICIEGAHF_EJMLNLJAPCK_OFFSET UNITYSDK_OFFSET(0x20C7AB10)
#define MJEICIEGAHF_KMNDKEPNHLC_OFFSET UNITYSDK_OFFSET(0x20C7AB20)
#define MJEICIEGAHF_NBJENBHGDBC_OFFSET UNITYSDK_OFFSET(0x20C7AB30)
#define MJEICIEGAHF_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C7AB40)
#define MJEICIEGAHF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20C7AC70)
#define MJEICIEGAHF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C7AD60)
#define MJEICIEGAHF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C7AE60)
#define MJEICIEGAHF_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C7AEC0)
#define MJEICIEGAHF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C7AFF0)
#define MJEICIEGAHF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C7B150)
#define MJEICIEGAHF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20C7B1A0)

namespace offsets {
struct MJEICIEGAHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30668u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MFKHLAPFKHB = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_OLKEPHJAPFL = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x38810u;
    static constexpr ::std::uint32_t kStatic_FOGGOPGEFHM = 0x38818u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20C7A9E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20C7AA30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20C7B400u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20C7A970u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20C7A9D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20C7AAC0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EJMLNLJAPCK = 0x20C7AB10u;
    static constexpr ::std::uintptr_t kRva_KMNDKEPNHLC = 0x20C7AB20u;
    static constexpr ::std::uintptr_t kRva_NBJENBHGDBC = 0x20C7AB30u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20C7AB40u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20C7AC70u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20C7AD60u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20C7AE60u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20C7AEC0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20C7AFF0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20C7B150u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20C7B1A0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJEICIEGAHF_TypeDefinitionIndex = 30668u;
#pragma pack(push, 1)
class MJEICIEGAHF : public ::Il2CppObject {
public:
    using u_u_c = ::MJEICIEGAHF__u_u_c;
    ::Il2CppObject* MFKHLAPFKHB; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::JDCAPBNPOOK OLKEPHJAPFL; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MJEICIEGAHF_TypeDefinitionIndex, 0x38810u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_FOGGOPGEFHM() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MJEICIEGAHF_TypeDefinitionIndex, 0x38818u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20C7A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJEICIEGAHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJEICIEGAHF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MJEICIEGAHF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20C7AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MJEICIEGAHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJEICIEGAHF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJEICIEGAHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJEICIEGAHF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20C7B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJEICIEGAHF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJEICIEGAHF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20C7A970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJEICIEGAHF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJEICIEGAHF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20C7A9D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJEICIEGAHF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJEICIEGAHF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::MJEICIEGAHF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20C7AAC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MJEICIEGAHF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJEICIEGAHF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MJEICIEGAHF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJEICIEGAHF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MJEICIEGAHF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MJEICIEGAHF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EJMLNLJAPCK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EJMLNLJAPCK { static constexpr ::std::uintptr_t rva = 0x20C7AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJMLNLJAPCK"; using Fn = Fn_EJMLNLJAPCK; };
    ::Il2CppObject* EJMLNLJAPCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJEICIEGAHF_EJMLNLJAPCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJEICIEGAHF_EJMLNLJAPCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMNDKEPNHLC = ::JDCAPBNPOOK (*)(void*, const ::MethodInfo*);
    struct Hook_KMNDKEPNHLC { static constexpr ::std::uintptr_t rva = 0x20C7AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMNDKEPNHLC"; using Fn = Fn_KMNDKEPNHLC; };
    ::JDCAPBNPOOK KMNDKEPNHLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJEICIEGAHF_KMNDKEPNHLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JDCAPBNPOOK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJEICIEGAHF_KMNDKEPNHLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NBJENBHGDBC = ::System::Void (*)(void*, ::JDCAPBNPOOK, const ::MethodInfo*);
    struct Hook_NBJENBHGDBC { static constexpr ::std::uintptr_t rva = 0x20C7AB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBJENBHGDBC"; using Fn = Fn_NBJENBHGDBC; };
    ::System::Void NBJENBHGDBC(::JDCAPBNPOOK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJEICIEGAHF_NBJENBHGDBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JDCAPBNPOOK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJEICIEGAHF_NBJENBHGDBC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20C7AB40u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJEICIEGAHF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJEICIEGAHF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MJEICIEGAHF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20C7AC70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MJEICIEGAHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJEICIEGAHF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MJEICIEGAHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJEICIEGAHF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MJEICIEGAHF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20C7AD60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJEICIEGAHF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJEICIEGAHF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20C7AE60u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJEICIEGAHF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJEICIEGAHF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20C7AEC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJEICIEGAHF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJEICIEGAHF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20C7AFF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJEICIEGAHF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJEICIEGAHF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MJEICIEGAHF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20C7B150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MJEICIEGAHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJEICIEGAHF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJEICIEGAHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJEICIEGAHF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MJEICIEGAHF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20C7B1A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJEICIEGAHF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJEICIEGAHF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJEICIEGAHF) == 0x28, "MJEICIEGAHF size mismatch");
static_assert(offsetof(MJEICIEGAHF, MFKHLAPFKHB) == 0x10, "MJEICIEGAHF.MFKHLAPFKHB offset mismatch");
static_assert(offsetof(MJEICIEGAHF, DHHIJOGAOFI) == 0x18, "MJEICIEGAHF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(MJEICIEGAHF, OLKEPHJAPFL) == 0x20, "MJEICIEGAHF.OLKEPHJAPFL offset mismatch");
UNITYSDK_DIAG_POP
