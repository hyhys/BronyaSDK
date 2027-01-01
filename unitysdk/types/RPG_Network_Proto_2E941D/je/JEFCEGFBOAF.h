#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEFCEGFBOAF_CTOR_OFFSET UNITYSDK_OFFSET(0x20901140)
#define JEFCEGFBOAF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20901150)
#define JEFCEGFBOAF_CCTOR_OFFSET UNITYSDK_OFFSET(0x20901ED0)
#define JEFCEGFBOAF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20901100)
#define JEFCEGFBOAF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20901130)
#define JEFCEGFBOAF_CLONE_OFFSET UNITYSDK_OFFSET(0x20901210)
#define JEFCEGFBOAF_HPHPIACBEBA_OFFSET UNITYSDK_OFFSET(0x209012E0)
#define JEFCEGFBOAF_KJGIKIKCNBE_OFFSET UNITYSDK_OFFSET(0x209012F0)
#define JEFCEGFBOAF_DJOMPOMMMJB_OFFSET UNITYSDK_OFFSET(0x20901300)
#define JEFCEGFBOAF_DNOCHMEAAHL_OFFSET UNITYSDK_OFFSET(0x20901310)
#define JEFCEGFBOAF_AJCDEHHJLBD_OFFSET UNITYSDK_OFFSET(0x20901320)
#define JEFCEGFBOAF_HIPPAANGGHO_OFFSET UNITYSDK_OFFSET(0x20901330)
#define JEFCEGFBOAF_EQUALS_OFFSET UNITYSDK_OFFSET(0x20901340)
#define JEFCEGFBOAF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20901570)
#define JEFCEGFBOAF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x209017A0)
#define JEFCEGFBOAF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20901820)
#define JEFCEGFBOAF_WRITETO_OFFSET UNITYSDK_OFFSET(0x20901880)
#define JEFCEGFBOAF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x209019C0)
#define JEFCEGFBOAF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20901AC0)
#define JEFCEGFBOAF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20901C90)

namespace offsets {
struct JEFCEGFBOAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27615u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_FPOOBGBLBOJ = 0x18u;
    static constexpr ::std::size_t kField_IEJICMOOJCH = 0x20u;
    static constexpr ::std::size_t kField_ENMONJLKFME = 0x28u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x463A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20901140u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20901150u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20901ED0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20901100u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20901130u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20901210u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HPHPIACBEBA = 0x209012E0u;
    static constexpr ::std::uintptr_t kRva_KJGIKIKCNBE = 0x209012F0u;
    static constexpr ::std::uintptr_t kRva_DJOMPOMMMJB = 0x20901300u;
    static constexpr ::std::uintptr_t kRva_DNOCHMEAAHL = 0x20901310u;
    static constexpr ::std::uintptr_t kRva_AJCDEHHJLBD = 0x20901320u;
    static constexpr ::std::uintptr_t kRva_HIPPAANGGHO = 0x20901330u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20901340u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20901570u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x209017A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20901820u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20901880u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x209019C0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20901AC0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20901C90u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEFCEGFBOAF_TypeDefinitionIndex = 27615u;
#pragma pack(push, 1)
class JEFCEGFBOAF : public ::Il2CppObject {
public:
    using u_u_c = ::JEFCEGFBOAF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::MKDHPOGEDOP* FPOOBGBLBOJ; // 0x18
    ::ILMHFEPPKFE* IEJICMOOJCH; // 0x20
    ::System::UInt32 ENMONJLKFME; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JEFCEGFBOAF_TypeDefinitionIndex, 0x463A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20901140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEFCEGFBOAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEFCEGFBOAF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JEFCEGFBOAF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20901150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JEFCEGFBOAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEFCEGFBOAF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEFCEGFBOAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEFCEGFBOAF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20901ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEFCEGFBOAF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEFCEGFBOAF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20901100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEFCEGFBOAF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEFCEGFBOAF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20901130u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEFCEGFBOAF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEFCEGFBOAF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JEFCEGFBOAF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20901210u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JEFCEGFBOAF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEFCEGFBOAF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JEFCEGFBOAF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEFCEGFBOAF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JEFCEGFBOAF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JEFCEGFBOAF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HPHPIACBEBA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HPHPIACBEBA { static constexpr ::std::uintptr_t rva = 0x209012E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPHPIACBEBA"; using Fn = Fn_HPHPIACBEBA; };
    ::System::UInt32 HPHPIACBEBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEFCEGFBOAF_HPHPIACBEBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEFCEGFBOAF_HPHPIACBEBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KJGIKIKCNBE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KJGIKIKCNBE { static constexpr ::std::uintptr_t rva = 0x209012F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJGIKIKCNBE"; using Fn = Fn_KJGIKIKCNBE; };
    ::System::Void KJGIKIKCNBE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEFCEGFBOAF_KJGIKIKCNBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEFCEGFBOAF_KJGIKIKCNBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJOMPOMMMJB = ::MKDHPOGEDOP* (*)(void*, const ::MethodInfo*);
    struct Hook_DJOMPOMMMJB { static constexpr ::std::uintptr_t rva = 0x20901300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJOMPOMMMJB"; using Fn = Fn_DJOMPOMMMJB; };
    ::MKDHPOGEDOP* DJOMPOMMMJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEFCEGFBOAF_DJOMPOMMMJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MKDHPOGEDOP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEFCEGFBOAF_DJOMPOMMMJB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DNOCHMEAAHL = ::System::Void (*)(void*, ::MKDHPOGEDOP*, const ::MethodInfo*);
    struct Hook_DNOCHMEAAHL { static constexpr ::std::uintptr_t rva = 0x20901310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNOCHMEAAHL"; using Fn = Fn_DNOCHMEAAHL; };
    ::System::Void DNOCHMEAAHL(::MKDHPOGEDOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEFCEGFBOAF_DNOCHMEAAHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MKDHPOGEDOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEFCEGFBOAF_DNOCHMEAAHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJCDEHHJLBD = ::ILMHFEPPKFE* (*)(void*, const ::MethodInfo*);
    struct Hook_AJCDEHHJLBD { static constexpr ::std::uintptr_t rva = 0x20901320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJCDEHHJLBD"; using Fn = Fn_AJCDEHHJLBD; };
    ::ILMHFEPPKFE* AJCDEHHJLBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEFCEGFBOAF_AJCDEHHJLBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ILMHFEPPKFE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEFCEGFBOAF_AJCDEHHJLBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HIPPAANGGHO = ::System::Void (*)(void*, ::ILMHFEPPKFE*, const ::MethodInfo*);
    struct Hook_HIPPAANGGHO { static constexpr ::std::uintptr_t rva = 0x20901330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIPPAANGGHO"; using Fn = Fn_HIPPAANGGHO; };
    ::System::Void HIPPAANGGHO(::ILMHFEPPKFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEFCEGFBOAF_HIPPAANGGHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ILMHFEPPKFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEFCEGFBOAF_HIPPAANGGHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20901340u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEFCEGFBOAF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEFCEGFBOAF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JEFCEGFBOAF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20901570u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JEFCEGFBOAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEFCEGFBOAF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JEFCEGFBOAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEFCEGFBOAF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JEFCEGFBOAF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x209017A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEFCEGFBOAF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEFCEGFBOAF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20901820u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEFCEGFBOAF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEFCEGFBOAF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20901880u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEFCEGFBOAF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEFCEGFBOAF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x209019C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEFCEGFBOAF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEFCEGFBOAF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JEFCEGFBOAF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20901AC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JEFCEGFBOAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEFCEGFBOAF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEFCEGFBOAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEFCEGFBOAF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JEFCEGFBOAF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20901C90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEFCEGFBOAF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEFCEGFBOAF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEFCEGFBOAF) == 0x30, "JEFCEGFBOAF size mismatch");
static_assert(offsetof(JEFCEGFBOAF, DHHIJOGAOFI) == 0x10, "JEFCEGFBOAF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JEFCEGFBOAF, FPOOBGBLBOJ) == 0x18, "JEFCEGFBOAF.FPOOBGBLBOJ offset mismatch");
static_assert(offsetof(JEFCEGFBOAF, IEJICMOOJCH) == 0x20, "JEFCEGFBOAF.IEJICMOOJCH offset mismatch");
static_assert(offsetof(JEFCEGFBOAF, ENMONJLKFME) == 0x28, "JEFCEGFBOAF.ENMONJLKFME offset mismatch");
UNITYSDK_DIAG_POP
