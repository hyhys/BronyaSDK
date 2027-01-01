#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FDJCIHMFOMC_CTOR_OFFSET UNITYSDK_OFFSET(0x20511EF0)
#define FDJCIHMFOMC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20511F10)
#define FDJCIHMFOMC_CCTOR_OFFSET UNITYSDK_OFFSET(0x205129A0)
#define FDJCIHMFOMC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20511EB0)
#define FDJCIHMFOMC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20511EE0)
#define FDJCIHMFOMC_CLONE_OFFSET UNITYSDK_OFFSET(0x20511F60)
#define FDJCIHMFOMC_NPLCDJIMMNE_OFFSET UNITYSDK_OFFSET(0x20511FC0)
#define FDJCIHMFOMC_AMMKMNDOGCE_OFFSET UNITYSDK_OFFSET(0x20511FD0)
#define FDJCIHMFOMC_JPEGPHLLMKN_OFFSET UNITYSDK_OFFSET(0x20512020)
#define FDJCIHMFOMC_BIHPNHDBOJE_OFFSET UNITYSDK_OFFSET(0x20512030)
#define FDJCIHMFOMC_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x20512080)
#define FDJCIHMFOMC_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x20512090)
#define FDJCIHMFOMC_EQUALS_OFFSET UNITYSDK_OFFSET(0x205120A0)
#define FDJCIHMFOMC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x205121D0)
#define FDJCIHMFOMC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20512300)
#define FDJCIHMFOMC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20512440)
#define FDJCIHMFOMC_WRITETO_OFFSET UNITYSDK_OFFSET(0x205124A0)
#define FDJCIHMFOMC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20512600)
#define FDJCIHMFOMC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20512740)
#define FDJCIHMFOMC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x205127A0)

namespace offsets {
struct FDJCIHMFOMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31308u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_HHBKHBPNKKH = 0x18u;
    static constexpr ::std::size_t kField_FODIOFHEHOB = 0x20u;
    static constexpr ::std::size_t kField_NAEACGPKNNH = 0x28u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x49F80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20511EF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20511F10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x205129A0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20511EB0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20511EE0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20511F60u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NPLCDJIMMNE = 0x20511FC0u;
    static constexpr ::std::uintptr_t kRva_AMMKMNDOGCE = 0x20511FD0u;
    static constexpr ::std::uintptr_t kRva_JPEGPHLLMKN = 0x20512020u;
    static constexpr ::std::uintptr_t kRva_BIHPNHDBOJE = 0x20512030u;
    static constexpr ::std::uintptr_t kRva_OAPIGKOIMJL = 0x20512080u;
    static constexpr ::std::uintptr_t kRva_FAEKBILGPCO = 0x20512090u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x205120A0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x205121D0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20512300u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20512440u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x205124A0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20512600u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20512740u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x205127A0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDJCIHMFOMC_TypeDefinitionIndex = 31308u;
#pragma pack(push, 1)
class FDJCIHMFOMC : public ::Il2CppObject {
public:
    using u_u_c = ::FDJCIHMFOMC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::String* HHBKHBPNKKH; // 0x18
    ::System::String* FODIOFHEHOB; // 0x20
    ::System::UInt32 NAEACGPKNNH; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FDJCIHMFOMC_TypeDefinitionIndex, 0x49F80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20511EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJCIHMFOMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJCIHMFOMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FDJCIHMFOMC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20511F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FDJCIHMFOMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJCIHMFOMC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDJCIHMFOMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJCIHMFOMC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x205129A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJCIHMFOMC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJCIHMFOMC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20511EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJCIHMFOMC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJCIHMFOMC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20511EE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJCIHMFOMC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJCIHMFOMC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FDJCIHMFOMC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20511F60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FDJCIHMFOMC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJCIHMFOMC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FDJCIHMFOMC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJCIHMFOMC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FDJCIHMFOMC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FDJCIHMFOMC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NPLCDJIMMNE = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_NPLCDJIMMNE { static constexpr ::std::uintptr_t rva = 0x20511FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPLCDJIMMNE"; using Fn = Fn_NPLCDJIMMNE; };
    ::System::String* NPLCDJIMMNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJCIHMFOMC_NPLCDJIMMNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJCIHMFOMC_NPLCDJIMMNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AMMKMNDOGCE = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AMMKMNDOGCE { static constexpr ::std::uintptr_t rva = 0x20511FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMMKMNDOGCE"; using Fn = Fn_AMMKMNDOGCE; };
    ::System::Void AMMKMNDOGCE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJCIHMFOMC_AMMKMNDOGCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJCIHMFOMC_AMMKMNDOGCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPEGPHLLMKN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JPEGPHLLMKN { static constexpr ::std::uintptr_t rva = 0x20512020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPEGPHLLMKN"; using Fn = Fn_JPEGPHLLMKN; };
    ::System::String* JPEGPHLLMKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJCIHMFOMC_JPEGPHLLMKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJCIHMFOMC_JPEGPHLLMKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BIHPNHDBOJE = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BIHPNHDBOJE { static constexpr ::std::uintptr_t rva = 0x20512030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIHPNHDBOJE"; using Fn = Fn_BIHPNHDBOJE; };
    ::System::Void BIHPNHDBOJE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJCIHMFOMC_BIHPNHDBOJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJCIHMFOMC_BIHPNHDBOJE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAPIGKOIMJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OAPIGKOIMJL { static constexpr ::std::uintptr_t rva = 0x20512080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAPIGKOIMJL"; using Fn = Fn_OAPIGKOIMJL; };
    ::System::UInt32 OAPIGKOIMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJCIHMFOMC_OAPIGKOIMJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJCIHMFOMC_OAPIGKOIMJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAEKBILGPCO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FAEKBILGPCO { static constexpr ::std::uintptr_t rva = 0x20512090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAEKBILGPCO"; using Fn = Fn_FAEKBILGPCO; };
    ::System::Void FAEKBILGPCO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJCIHMFOMC_FAEKBILGPCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJCIHMFOMC_FAEKBILGPCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x205120A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJCIHMFOMC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJCIHMFOMC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FDJCIHMFOMC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x205121D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FDJCIHMFOMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJCIHMFOMC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FDJCIHMFOMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJCIHMFOMC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FDJCIHMFOMC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20512300u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJCIHMFOMC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJCIHMFOMC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20512440u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJCIHMFOMC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJCIHMFOMC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x205124A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJCIHMFOMC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJCIHMFOMC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20512600u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJCIHMFOMC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJCIHMFOMC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FDJCIHMFOMC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20512740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FDJCIHMFOMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJCIHMFOMC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDJCIHMFOMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJCIHMFOMC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FDJCIHMFOMC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x205127A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDJCIHMFOMC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDJCIHMFOMC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDJCIHMFOMC) == 0x30, "FDJCIHMFOMC size mismatch");
static_assert(offsetof(FDJCIHMFOMC, DHHIJOGAOFI) == 0x10, "FDJCIHMFOMC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FDJCIHMFOMC, HHBKHBPNKKH) == 0x18, "FDJCIHMFOMC.HHBKHBPNKKH offset mismatch");
static_assert(offsetof(FDJCIHMFOMC, FODIOFHEHOB) == 0x20, "FDJCIHMFOMC.FODIOFHEHOB offset mismatch");
static_assert(offsetof(FDJCIHMFOMC, NAEACGPKNNH) == 0x28, "FDJCIHMFOMC.NAEACGPKNNH offset mismatch");
UNITYSDK_DIAG_POP
