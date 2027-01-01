#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJGNOHEEIGD_CTOR_OFFSET UNITYSDK_OFFSET(0x2000F090)
#define BJGNOHEEIGD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2000F0E0)
#define BJGNOHEEIGD_CCTOR_OFFSET UNITYSDK_OFFSET(0x2000F8D0)
#define BJGNOHEEIGD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2000F050)
#define BJGNOHEEIGD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2000F080)
#define BJGNOHEEIGD_CLONE_OFFSET UNITYSDK_OFFSET(0x2000F180)
#define BJGNOHEEIGD_IMMLPJJPAPN_OFFSET UNITYSDK_OFFSET(0x2000F1B0)
#define BJGNOHEEIGD_OHLIEMCPGEC_OFFSET UNITYSDK_OFFSET(0x2000F1C0)
#define BJGNOHEEIGD_JBMBKDIDINF_OFFSET UNITYSDK_OFFSET(0x2000F1D0)
#define BJGNOHEEIGD_AONGCIMAEMK_OFFSET UNITYSDK_OFFSET(0x2000F1E0)
#define BJGNOHEEIGD_EENHLILAHHI_OFFSET UNITYSDK_OFFSET(0x2000F1F0)
#define BJGNOHEEIGD_EQUALS_OFFSET UNITYSDK_OFFSET(0x2000F200)
#define BJGNOHEEIGD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2000F280)
#define BJGNOHEEIGD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2000F380)
#define BJGNOHEEIGD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2000F480)
#define BJGNOHEEIGD_WRITETO_OFFSET UNITYSDK_OFFSET(0x2000F4E0)
#define BJGNOHEEIGD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2000F610)
#define BJGNOHEEIGD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2000F780)
#define BJGNOHEEIGD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2000F7E0)

namespace offsets {
struct BJGNOHEEIGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31925u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_FFFDLBFKHEI = 0x18u;
    static constexpr ::std::size_t kField_FFHFCDINMOB = 0x20u;
    static constexpr ::std::size_t kField_MOCCPANKDEE = 0x24u;
    static constexpr ::std::uint32_t kStatic_EOLBGHAGPCB = 0x430E0u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x430E8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2000F090u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2000F0E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2000F8D0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2000F050u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2000F080u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2000F180u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IMMLPJJPAPN = 0x2000F1B0u;
    static constexpr ::std::uintptr_t kRva_OHLIEMCPGEC = 0x2000F1C0u;
    static constexpr ::std::uintptr_t kRva_JBMBKDIDINF = 0x2000F1D0u;
    static constexpr ::std::uintptr_t kRva_AONGCIMAEMK = 0x2000F1E0u;
    static constexpr ::std::uintptr_t kRva_EENHLILAHHI = 0x2000F1F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2000F200u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2000F280u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2000F380u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2000F480u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2000F4E0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2000F610u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2000F780u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2000F7E0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJGNOHEEIGD_TypeDefinitionIndex = 31925u;
#pragma pack(push, 1)
class BJGNOHEEIGD : public ::Il2CppObject {
public:
    using u_u_c = ::BJGNOHEEIGD__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* FFFDLBFKHEI; // 0x18
    ::System::UInt32 FFHFCDINMOB; // 0x20
    ::System::UInt32 MOCCPANKDEE; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_EOLBGHAGPCB() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BJGNOHEEIGD_TypeDefinitionIndex, 0x430E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BJGNOHEEIGD_TypeDefinitionIndex, 0x430E8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2000F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGNOHEEIGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGNOHEEIGD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BJGNOHEEIGD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2000F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BJGNOHEEIGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGNOHEEIGD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJGNOHEEIGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGNOHEEIGD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2000F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGNOHEEIGD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGNOHEEIGD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2000F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGNOHEEIGD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGNOHEEIGD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2000F080u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGNOHEEIGD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGNOHEEIGD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BJGNOHEEIGD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2000F180u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BJGNOHEEIGD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGNOHEEIGD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJGNOHEEIGD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGNOHEEIGD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BJGNOHEEIGD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BJGNOHEEIGD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IMMLPJJPAPN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IMMLPJJPAPN { static constexpr ::std::uintptr_t rva = 0x2000F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMMLPJJPAPN"; using Fn = Fn_IMMLPJJPAPN; };
    ::System::UInt32 IMMLPJJPAPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGNOHEEIGD_IMMLPJJPAPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGNOHEEIGD_IMMLPJJPAPN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OHLIEMCPGEC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OHLIEMCPGEC { static constexpr ::std::uintptr_t rva = 0x2000F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHLIEMCPGEC"; using Fn = Fn_OHLIEMCPGEC; };
    ::System::Void OHLIEMCPGEC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGNOHEEIGD_OHLIEMCPGEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGNOHEEIGD_OHLIEMCPGEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBMBKDIDINF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JBMBKDIDINF { static constexpr ::std::uintptr_t rva = 0x2000F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBMBKDIDINF"; using Fn = Fn_JBMBKDIDINF; };
    ::Il2CppObject* JBMBKDIDINF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGNOHEEIGD_JBMBKDIDINF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGNOHEEIGD_JBMBKDIDINF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AONGCIMAEMK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AONGCIMAEMK { static constexpr ::std::uintptr_t rva = 0x2000F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AONGCIMAEMK"; using Fn = Fn_AONGCIMAEMK; };
    ::System::UInt32 AONGCIMAEMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGNOHEEIGD_AONGCIMAEMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGNOHEEIGD_AONGCIMAEMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EENHLILAHHI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EENHLILAHHI { static constexpr ::std::uintptr_t rva = 0x2000F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EENHLILAHHI"; using Fn = Fn_EENHLILAHHI; };
    ::System::Void EENHLILAHHI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGNOHEEIGD_EENHLILAHHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGNOHEEIGD_EENHLILAHHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2000F200u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGNOHEEIGD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGNOHEEIGD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BJGNOHEEIGD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2000F280u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BJGNOHEEIGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGNOHEEIGD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BJGNOHEEIGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGNOHEEIGD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BJGNOHEEIGD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2000F380u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGNOHEEIGD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGNOHEEIGD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2000F480u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGNOHEEIGD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGNOHEEIGD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2000F4E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGNOHEEIGD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGNOHEEIGD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2000F610u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGNOHEEIGD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGNOHEEIGD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BJGNOHEEIGD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2000F780u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BJGNOHEEIGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGNOHEEIGD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJGNOHEEIGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGNOHEEIGD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BJGNOHEEIGD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2000F7E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGNOHEEIGD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGNOHEEIGD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJGNOHEEIGD) == 0x28, "BJGNOHEEIGD size mismatch");
static_assert(offsetof(BJGNOHEEIGD, DHHIJOGAOFI) == 0x10, "BJGNOHEEIGD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BJGNOHEEIGD, FFFDLBFKHEI) == 0x18, "BJGNOHEEIGD.FFFDLBFKHEI offset mismatch");
static_assert(offsetof(BJGNOHEEIGD, FFHFCDINMOB) == 0x20, "BJGNOHEEIGD.FFHFCDINMOB offset mismatch");
static_assert(offsetof(BJGNOHEEIGD, MOCCPANKDEE) == 0x24, "BJGNOHEEIGD.MOCCPANKDEE offset mismatch");
UNITYSDK_DIAG_POP
