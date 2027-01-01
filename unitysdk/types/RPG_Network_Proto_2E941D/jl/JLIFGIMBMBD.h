#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLIFGIMBMBD_CTOR_OFFSET UNITYSDK_OFFSET(0x209855B0)
#define JLIFGIMBMBD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x209855C0)
#define JLIFGIMBMBD_CCTOR_OFFSET UNITYSDK_OFFSET(0x20985D80)
#define JLIFGIMBMBD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20985540)
#define JLIFGIMBMBD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x209855A0)
#define JLIFGIMBMBD_CLONE_OFFSET UNITYSDK_OFFSET(0x20985600)
#define JLIFGIMBMBD_CPHMFBDCNND_OFFSET UNITYSDK_OFFSET(0x20985680)
#define JLIFGIMBMBD_IHIAEPCNAGK_OFFSET UNITYSDK_OFFSET(0x20985690)
#define JLIFGIMBMBD_JCBGHODKBDC_OFFSET UNITYSDK_OFFSET(0x209856A0)
#define JLIFGIMBMBD_GMNPNCILIEC_OFFSET UNITYSDK_OFFSET(0x209856B0)
#define JLIFGIMBMBD_BKECMDJGDHF_OFFSET UNITYSDK_OFFSET(0x209856C0)
#define JLIFGIMBMBD_IAOGILGLDEB_OFFSET UNITYSDK_OFFSET(0x209856D0)
#define JLIFGIMBMBD_EQUALS_OFFSET UNITYSDK_OFFSET(0x209856E0)
#define JLIFGIMBMBD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20985760)
#define JLIFGIMBMBD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20985830)
#define JLIFGIMBMBD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20985860)
#define JLIFGIMBMBD_WRITETO_OFFSET UNITYSDK_OFFSET(0x209858C0)
#define JLIFGIMBMBD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x209859F0)
#define JLIFGIMBMBD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20985B80)
#define JLIFGIMBMBD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20985BD0)

namespace offsets {
struct JLIFGIMBMBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28284u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_OKPIGPJBOID = 0x18u;
    static constexpr ::std::size_t kField_FKDHHNFCNHI = 0x1Cu;
    static constexpr ::std::size_t kField_MHAKKABIIPA = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x50EA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x209855B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x209855C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20985D80u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20985540u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x209855A0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20985600u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CPHMFBDCNND = 0x20985680u;
    static constexpr ::std::uintptr_t kRva_IHIAEPCNAGK = 0x20985690u;
    static constexpr ::std::uintptr_t kRva_JCBGHODKBDC = 0x209856A0u;
    static constexpr ::std::uintptr_t kRva_GMNPNCILIEC = 0x209856B0u;
    static constexpr ::std::uintptr_t kRva_BKECMDJGDHF = 0x209856C0u;
    static constexpr ::std::uintptr_t kRva_IAOGILGLDEB = 0x209856D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x209856E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20985760u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20985830u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20985860u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x209858C0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x209859F0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20985B80u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20985BD0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLIFGIMBMBD_TypeDefinitionIndex = 28284u;
#pragma pack(push, 1)
class JLIFGIMBMBD : public ::Il2CppObject {
public:
    using u_u_c = ::JLIFGIMBMBD__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 OKPIGPJBOID; // 0x18
    ::System::UInt32 FKDHHNFCNHI; // 0x1C
    ::System::UInt32 MHAKKABIIPA; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JLIFGIMBMBD_TypeDefinitionIndex, 0x50EA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x209855B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLIFGIMBMBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLIFGIMBMBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JLIFGIMBMBD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x209855C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JLIFGIMBMBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLIFGIMBMBD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JLIFGIMBMBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLIFGIMBMBD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20985D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLIFGIMBMBD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLIFGIMBMBD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20985540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLIFGIMBMBD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLIFGIMBMBD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x209855A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLIFGIMBMBD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLIFGIMBMBD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JLIFGIMBMBD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20985600u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JLIFGIMBMBD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLIFGIMBMBD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JLIFGIMBMBD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLIFGIMBMBD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JLIFGIMBMBD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JLIFGIMBMBD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CPHMFBDCNND = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CPHMFBDCNND { static constexpr ::std::uintptr_t rva = 0x20985680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPHMFBDCNND"; using Fn = Fn_CPHMFBDCNND; };
    ::System::UInt32 CPHMFBDCNND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLIFGIMBMBD_CPHMFBDCNND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLIFGIMBMBD_CPHMFBDCNND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHIAEPCNAGK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IHIAEPCNAGK { static constexpr ::std::uintptr_t rva = 0x20985690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHIAEPCNAGK"; using Fn = Fn_IHIAEPCNAGK; };
    ::System::Void IHIAEPCNAGK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLIFGIMBMBD_IHIAEPCNAGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLIFGIMBMBD_IHIAEPCNAGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCBGHODKBDC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JCBGHODKBDC { static constexpr ::std::uintptr_t rva = 0x209856A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCBGHODKBDC"; using Fn = Fn_JCBGHODKBDC; };
    ::System::UInt32 JCBGHODKBDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLIFGIMBMBD_JCBGHODKBDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLIFGIMBMBD_JCBGHODKBDC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GMNPNCILIEC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GMNPNCILIEC { static constexpr ::std::uintptr_t rva = 0x209856B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMNPNCILIEC"; using Fn = Fn_GMNPNCILIEC; };
    ::System::Void GMNPNCILIEC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLIFGIMBMBD_GMNPNCILIEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLIFGIMBMBD_GMNPNCILIEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKECMDJGDHF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BKECMDJGDHF { static constexpr ::std::uintptr_t rva = 0x209856C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKECMDJGDHF"; using Fn = Fn_BKECMDJGDHF; };
    ::System::UInt32 BKECMDJGDHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLIFGIMBMBD_BKECMDJGDHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLIFGIMBMBD_BKECMDJGDHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IAOGILGLDEB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IAOGILGLDEB { static constexpr ::std::uintptr_t rva = 0x209856D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAOGILGLDEB"; using Fn = Fn_IAOGILGLDEB; };
    ::System::Void IAOGILGLDEB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLIFGIMBMBD_IAOGILGLDEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLIFGIMBMBD_IAOGILGLDEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x209856E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLIFGIMBMBD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLIFGIMBMBD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JLIFGIMBMBD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20985760u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JLIFGIMBMBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLIFGIMBMBD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JLIFGIMBMBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLIFGIMBMBD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JLIFGIMBMBD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20985830u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLIFGIMBMBD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLIFGIMBMBD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20985860u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLIFGIMBMBD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLIFGIMBMBD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x209858C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLIFGIMBMBD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLIFGIMBMBD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x209859F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLIFGIMBMBD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLIFGIMBMBD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JLIFGIMBMBD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20985B80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JLIFGIMBMBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLIFGIMBMBD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JLIFGIMBMBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLIFGIMBMBD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JLIFGIMBMBD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20985BD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLIFGIMBMBD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLIFGIMBMBD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLIFGIMBMBD) == 0x28, "JLIFGIMBMBD size mismatch");
static_assert(offsetof(JLIFGIMBMBD, DHHIJOGAOFI) == 0x10, "JLIFGIMBMBD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JLIFGIMBMBD, OKPIGPJBOID) == 0x18, "JLIFGIMBMBD.OKPIGPJBOID offset mismatch");
static_assert(offsetof(JLIFGIMBMBD, FKDHHNFCNHI) == 0x1C, "JLIFGIMBMBD.FKDHHNFCNHI offset mismatch");
static_assert(offsetof(JLIFGIMBMBD, MHAKKABIIPA) == 0x20, "JLIFGIMBMBD.MHAKKABIIPA offset mismatch");
UNITYSDK_DIAG_POP
