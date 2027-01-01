#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKJCHGLGBHP_CTOR_OFFSET UNITYSDK_OFFSET(0x2002B9F0)
#define OKJCHGLGBHP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2002BA40)
#define OKJCHGLGBHP_CCTOR_OFFSET UNITYSDK_OFFSET(0x2002C2C0)
#define OKJCHGLGBHP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2002B980)
#define OKJCHGLGBHP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2002B9E0)
#define OKJCHGLGBHP_CLONE_OFFSET UNITYSDK_OFFSET(0x2002BAD0)
#define OKJCHGLGBHP_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0x2002BB20)
#define OKJCHGLGBHP_IGMALHMOLNF_OFFSET UNITYSDK_OFFSET(0x2002BB30)
#define OKJCHGLGBHP_CNFNNCGOAAM_OFFSET UNITYSDK_OFFSET(0x2002BB40)
#define OKJCHGLGBHP_BMIIDMHIIHA_OFFSET UNITYSDK_OFFSET(0x2002BB50)
#define OKJCHGLGBHP_GKPPDEIKHEA_OFFSET UNITYSDK_OFFSET(0x2002BB60)
#define OKJCHGLGBHP_EQUALS_OFFSET UNITYSDK_OFFSET(0x2002BB70)
#define OKJCHGLGBHP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2002BC10)
#define OKJCHGLGBHP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2002BD10)
#define OKJCHGLGBHP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2002BE10)
#define OKJCHGLGBHP_WRITETO_OFFSET UNITYSDK_OFFSET(0x2002BE70)
#define OKJCHGLGBHP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2002BFD0)
#define OKJCHGLGBHP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2002C150)
#define OKJCHGLGBHP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2002C1B0)

namespace offsets {
struct OKJCHGLGBHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32484u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LGMBGGIBJIC = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_OIGNKJOLCFL = 0x20u;
    static constexpr ::std::size_t kField_GMPNCOBOFDM = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x31E0u;
    static constexpr ::std::uint32_t kStatic_LHJBPILHFPN = 0x31E8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2002B9F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2002BA40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2002C2C0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2002B980u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2002B9E0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2002BAD0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0x2002BB20u;
    static constexpr ::std::uintptr_t kRva_IGMALHMOLNF = 0x2002BB30u;
    static constexpr ::std::uintptr_t kRva_CNFNNCGOAAM = 0x2002BB40u;
    static constexpr ::std::uintptr_t kRva_BMIIDMHIIHA = 0x2002BB50u;
    static constexpr ::std::uintptr_t kRva_GKPPDEIKHEA = 0x2002BB60u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2002BB70u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2002BC10u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2002BD10u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2002BE10u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2002BE70u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2002BFD0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2002C150u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2002C1B0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKJCHGLGBHP_TypeDefinitionIndex = 32484u;
#pragma pack(push, 1)
class OKJCHGLGBHP : public ::Il2CppObject {
public:
    using u_u_c = ::OKJCHGLGBHP__u_u_c;
    ::Il2CppObject* LGMBGGIBJIC; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 OIGNKJOLCFL; // 0x20
    ::System::UInt32 GMPNCOBOFDM; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OKJCHGLGBHP_TypeDefinitionIndex, 0x31E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_LHJBPILHFPN() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OKJCHGLGBHP_TypeDefinitionIndex, 0x31E8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2002B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKJCHGLGBHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKJCHGLGBHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::OKJCHGLGBHP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2002BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::OKJCHGLGBHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKJCHGLGBHP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKJCHGLGBHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKJCHGLGBHP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2002C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKJCHGLGBHP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKJCHGLGBHP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2002B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKJCHGLGBHP_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKJCHGLGBHP_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2002B9E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKJCHGLGBHP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKJCHGLGBHP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::OKJCHGLGBHP* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2002BAD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::OKJCHGLGBHP* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKJCHGLGBHP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKJCHGLGBHP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKJCHGLGBHP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OKJCHGLGBHP* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::OKJCHGLGBHP*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JBIOGKPHKKC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0x2002BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::System::UInt32 JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKJCHGLGBHP_JBIOGKPHKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKJCHGLGBHP_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IGMALHMOLNF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IGMALHMOLNF { static constexpr ::std::uintptr_t rva = 0x2002BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGMALHMOLNF"; using Fn = Fn_IGMALHMOLNF; };
    ::System::Void IGMALHMOLNF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKJCHGLGBHP_IGMALHMOLNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKJCHGLGBHP_IGMALHMOLNF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNFNNCGOAAM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CNFNNCGOAAM { static constexpr ::std::uintptr_t rva = 0x2002BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNFNNCGOAAM"; using Fn = Fn_CNFNNCGOAAM; };
    ::System::UInt32 CNFNNCGOAAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKJCHGLGBHP_CNFNNCGOAAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKJCHGLGBHP_CNFNNCGOAAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BMIIDMHIIHA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BMIIDMHIIHA { static constexpr ::std::uintptr_t rva = 0x2002BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMIIDMHIIHA"; using Fn = Fn_BMIIDMHIIHA; };
    ::System::Void BMIIDMHIIHA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKJCHGLGBHP_BMIIDMHIIHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKJCHGLGBHP_BMIIDMHIIHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKPPDEIKHEA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GKPPDEIKHEA { static constexpr ::std::uintptr_t rva = 0x2002BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKPPDEIKHEA"; using Fn = Fn_GKPPDEIKHEA; };
    ::Il2CppObject* GKPPDEIKHEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKJCHGLGBHP_GKPPDEIKHEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKJCHGLGBHP_GKPPDEIKHEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2002BB70u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKJCHGLGBHP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKJCHGLGBHP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::OKJCHGLGBHP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2002BC10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::OKJCHGLGBHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKJCHGLGBHP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OKJCHGLGBHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKJCHGLGBHP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::OKJCHGLGBHP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2002BD10u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKJCHGLGBHP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKJCHGLGBHP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2002BE10u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKJCHGLGBHP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKJCHGLGBHP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2002BE70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKJCHGLGBHP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKJCHGLGBHP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2002BFD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKJCHGLGBHP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKJCHGLGBHP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::OKJCHGLGBHP*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2002C150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::OKJCHGLGBHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKJCHGLGBHP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKJCHGLGBHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKJCHGLGBHP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::OKJCHGLGBHP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2002C1B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKJCHGLGBHP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKJCHGLGBHP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKJCHGLGBHP) == 0x28, "OKJCHGLGBHP size mismatch");
static_assert(offsetof(OKJCHGLGBHP, LGMBGGIBJIC) == 0x10, "OKJCHGLGBHP.LGMBGGIBJIC offset mismatch");
static_assert(offsetof(OKJCHGLGBHP, DHHIJOGAOFI) == 0x18, "OKJCHGLGBHP.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(OKJCHGLGBHP, OIGNKJOLCFL) == 0x20, "OKJCHGLGBHP.OIGNKJOLCFL offset mismatch");
static_assert(offsetof(OKJCHGLGBHP, GMPNCOBOFDM) == 0x24, "OKJCHGLGBHP.GMPNCOBOFDM offset mismatch");
UNITYSDK_DIAG_POP
