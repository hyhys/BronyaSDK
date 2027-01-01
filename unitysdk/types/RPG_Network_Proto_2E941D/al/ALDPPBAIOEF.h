#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALDPPBAIOEF_CTOR_OFFSET UNITYSDK_OFFSET(0x2068BCC0)
#define ALDPPBAIOEF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2068BCD0)
#define ALDPPBAIOEF_CCTOR_OFFSET UNITYSDK_OFFSET(0x2068C970)
#define ALDPPBAIOEF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2068BC80)
#define ALDPPBAIOEF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2068BCB0)
#define ALDPPBAIOEF_CLONE_OFFSET UNITYSDK_OFFSET(0x2068BD80)
#define ALDPPBAIOEF_DMJEFJHBEPA_OFFSET UNITYSDK_OFFSET(0x2068BE40)
#define ALDPPBAIOEF_FGEALIBIBDC_OFFSET UNITYSDK_OFFSET(0x2068BE50)
#define ALDPPBAIOEF_BGHKDLONBOD_OFFSET UNITYSDK_OFFSET(0x2068BE60)
#define ALDPPBAIOEF_IBAGHDNPGCO_OFFSET UNITYSDK_OFFSET(0x2068BE70)
#define ALDPPBAIOEF_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x2068BE80)
#define ALDPPBAIOEF_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x2068BE90)
#define ALDPPBAIOEF_EQUALS_OFFSET UNITYSDK_OFFSET(0x2068BEA0)
#define ALDPPBAIOEF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2068C0D0)
#define ALDPPBAIOEF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2068C300)
#define ALDPPBAIOEF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2068C360)
#define ALDPPBAIOEF_WRITETO_OFFSET UNITYSDK_OFFSET(0x2068C3C0)
#define ALDPPBAIOEF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2068C500)
#define ALDPPBAIOEF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2068C610)
#define ALDPPBAIOEF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2068C730)

namespace offsets {
struct ALDPPBAIOEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28841u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIHIDBNIKAG = 0x10u;
    static constexpr ::std::size_t kField_IGCGKLAOHMO = 0x18u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x20u;
    static constexpr ::std::size_t kField_NAEACGPKNNH = 0x28u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2E4D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2068BCC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2068BCD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2068C970u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2068BC80u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2068BCB0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2068BD80u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_DMJEFJHBEPA = 0x2068BE40u;
    static constexpr ::std::uintptr_t kRva_FGEALIBIBDC = 0x2068BE50u;
    static constexpr ::std::uintptr_t kRva_BGHKDLONBOD = 0x2068BE60u;
    static constexpr ::std::uintptr_t kRva_IBAGHDNPGCO = 0x2068BE70u;
    static constexpr ::std::uintptr_t kRva_OAPIGKOIMJL = 0x2068BE80u;
    static constexpr ::std::uintptr_t kRva_FAEKBILGPCO = 0x2068BE90u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2068BEA0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2068C0D0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2068C300u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2068C360u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2068C3C0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2068C500u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2068C610u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2068C730u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALDPPBAIOEF_TypeDefinitionIndex = 28841u;
#pragma pack(push, 1)
class ALDPPBAIOEF : public ::Il2CppObject {
public:
    using u_u_c = ::ALDPPBAIOEF__u_u_c;
    ::LCEDDGELBMJ* JIHIDBNIKAG; // 0x10
    ::PCBOLEAFMDN* IGCGKLAOHMO; // 0x18
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
    ::System::UInt32 NAEACGPKNNH; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ALDPPBAIOEF_TypeDefinitionIndex, 0x2E4D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2068BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDPPBAIOEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDPPBAIOEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::ALDPPBAIOEF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2068BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::ALDPPBAIOEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDPPBAIOEF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALDPPBAIOEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDPPBAIOEF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2068C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDPPBAIOEF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDPPBAIOEF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2068BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDPPBAIOEF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDPPBAIOEF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2068BCB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDPPBAIOEF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDPPBAIOEF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::ALDPPBAIOEF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2068BD80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::ALDPPBAIOEF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDPPBAIOEF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALDPPBAIOEF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDPPBAIOEF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ALDPPBAIOEF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::ALDPPBAIOEF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DMJEFJHBEPA = ::PCBOLEAFMDN* (*)(void*, const ::MethodInfo*);
    struct Hook_DMJEFJHBEPA { static constexpr ::std::uintptr_t rva = 0x2068BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMJEFJHBEPA"; using Fn = Fn_DMJEFJHBEPA; };
    ::PCBOLEAFMDN* DMJEFJHBEPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDPPBAIOEF_DMJEFJHBEPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PCBOLEAFMDN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDPPBAIOEF_DMJEFJHBEPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FGEALIBIBDC = ::System::Void (*)(void*, ::PCBOLEAFMDN*, const ::MethodInfo*);
    struct Hook_FGEALIBIBDC { static constexpr ::std::uintptr_t rva = 0x2068BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGEALIBIBDC"; using Fn = Fn_FGEALIBIBDC; };
    ::System::Void FGEALIBIBDC(::PCBOLEAFMDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDPPBAIOEF_FGEALIBIBDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCBOLEAFMDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDPPBAIOEF_FGEALIBIBDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGHKDLONBOD = ::LCEDDGELBMJ* (*)(void*, const ::MethodInfo*);
    struct Hook_BGHKDLONBOD { static constexpr ::std::uintptr_t rva = 0x2068BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGHKDLONBOD"; using Fn = Fn_BGHKDLONBOD; };
    ::LCEDDGELBMJ* BGHKDLONBOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDPPBAIOEF_BGHKDLONBOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LCEDDGELBMJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDPPBAIOEF_BGHKDLONBOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IBAGHDNPGCO = ::System::Void (*)(void*, ::LCEDDGELBMJ*, const ::MethodInfo*);
    struct Hook_IBAGHDNPGCO { static constexpr ::std::uintptr_t rva = 0x2068BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBAGHDNPGCO"; using Fn = Fn_IBAGHDNPGCO; };
    ::System::Void IBAGHDNPGCO(::LCEDDGELBMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDPPBAIOEF_IBAGHDNPGCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LCEDDGELBMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDPPBAIOEF_IBAGHDNPGCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAPIGKOIMJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OAPIGKOIMJL { static constexpr ::std::uintptr_t rva = 0x2068BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAPIGKOIMJL"; using Fn = Fn_OAPIGKOIMJL; };
    ::System::UInt32 OAPIGKOIMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDPPBAIOEF_OAPIGKOIMJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDPPBAIOEF_OAPIGKOIMJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAEKBILGPCO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FAEKBILGPCO { static constexpr ::std::uintptr_t rva = 0x2068BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAEKBILGPCO"; using Fn = Fn_FAEKBILGPCO; };
    ::System::Void FAEKBILGPCO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDPPBAIOEF_FAEKBILGPCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDPPBAIOEF_FAEKBILGPCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2068BEA0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDPPBAIOEF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDPPBAIOEF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::ALDPPBAIOEF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2068C0D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::ALDPPBAIOEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDPPBAIOEF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALDPPBAIOEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDPPBAIOEF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::ALDPPBAIOEF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2068C300u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDPPBAIOEF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDPPBAIOEF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2068C360u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDPPBAIOEF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDPPBAIOEF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2068C3C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDPPBAIOEF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDPPBAIOEF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2068C500u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDPPBAIOEF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDPPBAIOEF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::ALDPPBAIOEF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2068C610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::ALDPPBAIOEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDPPBAIOEF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALDPPBAIOEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDPPBAIOEF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::ALDPPBAIOEF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2068C730u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALDPPBAIOEF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALDPPBAIOEF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALDPPBAIOEF) == 0x30, "ALDPPBAIOEF size mismatch");
static_assert(offsetof(ALDPPBAIOEF, JIHIDBNIKAG) == 0x10, "ALDPPBAIOEF.JIHIDBNIKAG offset mismatch");
static_assert(offsetof(ALDPPBAIOEF, IGCGKLAOHMO) == 0x18, "ALDPPBAIOEF.IGCGKLAOHMO offset mismatch");
static_assert(offsetof(ALDPPBAIOEF, DHHIJOGAOFI) == 0x20, "ALDPPBAIOEF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(ALDPPBAIOEF, NAEACGPKNNH) == 0x28, "ALDPPBAIOEF.NAEACGPKNNH offset mismatch");
UNITYSDK_DIAG_POP
