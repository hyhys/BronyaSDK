#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LNOPIOLJJKC_CTOR_OFFSET UNITYSDK_OFFSET(0x20BBB0E0)
#define LNOPIOLJJKC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20BBB0F0)
#define LNOPIOLJJKC_CCTOR_OFFSET UNITYSDK_OFFSET(0x20BBBA60)
#define LNOPIOLJJKC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20BBB0A0)
#define LNOPIOLJJKC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20BBB0D0)
#define LNOPIOLJJKC_CLONE_OFFSET UNITYSDK_OFFSET(0x20BBB140)
#define LNOPIOLJJKC_BJILOJLKPLK_OFFSET UNITYSDK_OFFSET(0x20BBB1A0)
#define LNOPIOLJJKC_HDMOMPOJCOK_OFFSET UNITYSDK_OFFSET(0x20BBB1B0)
#define LNOPIOLJJKC_JDCNCBFKIBK_OFFSET UNITYSDK_OFFSET(0x20BBB200)
#define LNOPIOLJJKC_NPBOCHOHANI_OFFSET UNITYSDK_OFFSET(0x20BBB210)
#define LNOPIOLJJKC_GCFAEAPPIBP_OFFSET UNITYSDK_OFFSET(0x20BBB220)
#define LNOPIOLJJKC_KIOKMHAIIKI_OFFSET UNITYSDK_OFFSET(0x20BBB230)
#define LNOPIOLJJKC_EQUALS_OFFSET UNITYSDK_OFFSET(0x20BBB240)
#define LNOPIOLJJKC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20BBB350)
#define LNOPIOLJJKC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20BBB460)
#define LNOPIOLJJKC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20BBB520)
#define LNOPIOLJJKC_WRITETO_OFFSET UNITYSDK_OFFSET(0x20BBB580)
#define LNOPIOLJJKC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20BBB6C0)
#define LNOPIOLJJKC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20BBB830)
#define LNOPIOLJJKC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20BBB890)

namespace offsets {
struct LNOPIOLJJKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33715u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_ACKBJCBOLAK = 0x18u;
    static constexpr ::std::size_t kField_KFLKHNMNBLE = 0x20u;
    static constexpr ::std::size_t kField_BHHCNHCDDMA = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x27020u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20BBB0E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20BBB0F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20BBBA60u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20BBB0A0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20BBB0D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20BBB140u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_BJILOJLKPLK = 0x20BBB1A0u;
    static constexpr ::std::uintptr_t kRva_HDMOMPOJCOK = 0x20BBB1B0u;
    static constexpr ::std::uintptr_t kRva_JDCNCBFKIBK = 0x20BBB200u;
    static constexpr ::std::uintptr_t kRva_NPBOCHOHANI = 0x20BBB210u;
    static constexpr ::std::uintptr_t kRva_GCFAEAPPIBP = 0x20BBB220u;
    static constexpr ::std::uintptr_t kRva_KIOKMHAIIKI = 0x20BBB230u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20BBB240u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20BBB350u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20BBB460u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20BBB520u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20BBB580u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20BBB6C0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20BBB830u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20BBB890u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNOPIOLJJKC_TypeDefinitionIndex = 33715u;
#pragma pack(push, 1)
class LNOPIOLJJKC : public ::Il2CppObject {
public:
    using u_u_c = ::LNOPIOLJJKC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::String* ACKBJCBOLAK; // 0x18
    ::System::UInt32 KFLKHNMNBLE; // 0x20
    ::System::UInt32 BHHCNHCDDMA; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LNOPIOLJJKC_TypeDefinitionIndex, 0x27020u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20BBB0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPIOLJJKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPIOLJJKC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LNOPIOLJJKC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20BBB0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LNOPIOLJJKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPIOLJJKC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNOPIOLJJKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPIOLJJKC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20BBBA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPIOLJJKC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPIOLJJKC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20BBB0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPIOLJJKC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPIOLJJKC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20BBB0D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPIOLJJKC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPIOLJJKC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::LNOPIOLJJKC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20BBB140u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::LNOPIOLJJKC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPIOLJJKC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LNOPIOLJJKC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPIOLJJKC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LNOPIOLJJKC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::LNOPIOLJJKC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BJILOJLKPLK = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_BJILOJLKPLK { static constexpr ::std::uintptr_t rva = 0x20BBB1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJILOJLKPLK"; using Fn = Fn_BJILOJLKPLK; };
    ::System::String* BJILOJLKPLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPIOLJJKC_BJILOJLKPLK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPIOLJJKC_BJILOJLKPLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HDMOMPOJCOK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HDMOMPOJCOK { static constexpr ::std::uintptr_t rva = 0x20BBB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDMOMPOJCOK"; using Fn = Fn_HDMOMPOJCOK; };
    ::System::Void HDMOMPOJCOK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPIOLJJKC_HDMOMPOJCOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPIOLJJKC_HDMOMPOJCOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDCNCBFKIBK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JDCNCBFKIBK { static constexpr ::std::uintptr_t rva = 0x20BBB200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDCNCBFKIBK"; using Fn = Fn_JDCNCBFKIBK; };
    ::System::UInt32 JDCNCBFKIBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPIOLJJKC_JDCNCBFKIBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPIOLJJKC_JDCNCBFKIBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPBOCHOHANI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NPBOCHOHANI { static constexpr ::std::uintptr_t rva = 0x20BBB210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPBOCHOHANI"; using Fn = Fn_NPBOCHOHANI; };
    ::System::Void NPBOCHOHANI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPIOLJJKC_NPBOCHOHANI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPIOLJJKC_NPBOCHOHANI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCFAEAPPIBP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GCFAEAPPIBP { static constexpr ::std::uintptr_t rva = 0x20BBB220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCFAEAPPIBP"; using Fn = Fn_GCFAEAPPIBP; };
    ::System::UInt32 GCFAEAPPIBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPIOLJJKC_GCFAEAPPIBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPIOLJJKC_GCFAEAPPIBP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KIOKMHAIIKI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KIOKMHAIIKI { static constexpr ::std::uintptr_t rva = 0x20BBB230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIOKMHAIIKI"; using Fn = Fn_KIOKMHAIIKI; };
    ::System::Void KIOKMHAIIKI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPIOLJJKC_KIOKMHAIIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPIOLJJKC_KIOKMHAIIKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20BBB240u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPIOLJJKC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPIOLJJKC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LNOPIOLJJKC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20BBB350u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LNOPIOLJJKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPIOLJJKC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LNOPIOLJJKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPIOLJJKC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LNOPIOLJJKC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20BBB460u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPIOLJJKC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPIOLJJKC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20BBB520u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPIOLJJKC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPIOLJJKC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20BBB580u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPIOLJJKC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPIOLJJKC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20BBB6C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPIOLJJKC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPIOLJJKC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::LNOPIOLJJKC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20BBB830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::LNOPIOLJJKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPIOLJJKC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNOPIOLJJKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPIOLJJKC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::LNOPIOLJJKC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20BBB890u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPIOLJJKC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPIOLJJKC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNOPIOLJJKC) == 0x28, "LNOPIOLJJKC size mismatch");
static_assert(offsetof(LNOPIOLJJKC, DHHIJOGAOFI) == 0x10, "LNOPIOLJJKC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(LNOPIOLJJKC, ACKBJCBOLAK) == 0x18, "LNOPIOLJJKC.ACKBJCBOLAK offset mismatch");
static_assert(offsetof(LNOPIOLJJKC, KFLKHNMNBLE) == 0x20, "LNOPIOLJJKC.KFLKHNMNBLE offset mismatch");
static_assert(offsetof(LNOPIOLJJKC, BHHCNHCDDMA) == 0x24, "LNOPIOLJJKC.BHHCNHCDDMA offset mismatch");
UNITYSDK_DIAG_POP
