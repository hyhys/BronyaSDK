#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFDPLINPMJF_CTOR_OFFSET UNITYSDK_OFFSET(0x203451E0)
#define DFDPLINPMJF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20345230)
#define DFDPLINPMJF_CCTOR_OFFSET UNITYSDK_OFFSET(0x20345D20)
#define DFDPLINPMJF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20345170)
#define DFDPLINPMJF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x203451D0)
#define DFDPLINPMJF_CLONE_OFFSET UNITYSDK_OFFSET(0x203452F0)
#define DFDPLINPMJF_BOBNLLAEIBI_OFFSET UNITYSDK_OFFSET(0x20345340)
#define DFDPLINPMJF_MHMJAIBPIDI_OFFSET UNITYSDK_OFFSET(0x20345350)
#define DFDPLINPMJF_DOAGBBCMICH_OFFSET UNITYSDK_OFFSET(0x20345360)
#define DFDPLINPMJF_GDLLLIPJMDK_OFFSET UNITYSDK_OFFSET(0x20345370)
#define DFDPLINPMJF_KHCPLBLBOLE_OFFSET UNITYSDK_OFFSET(0x20345380)
#define DFDPLINPMJF_EQUALS_OFFSET UNITYSDK_OFFSET(0x20345390)
#define DFDPLINPMJF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20345520)
#define DFDPLINPMJF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20345650)
#define DFDPLINPMJF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x203456C0)
#define DFDPLINPMJF_WRITETO_OFFSET UNITYSDK_OFFSET(0x20345720)
#define DFDPLINPMJF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20345880)
#define DFDPLINPMJF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20345A00)
#define DFDPLINPMJF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20345AB0)

namespace offsets {
struct DFDPLINPMJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26725u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MHDOFJEEDAJ = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_KPJHLPFOOOD = 0x20u;
    static constexpr ::std::size_t kField_NBJMCGAGAJF = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x195B0u;
    static constexpr ::std::uint32_t kStatic_EFCIBPBFFDN = 0x195B8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x203451E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20345230u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20345D20u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20345170u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x203451D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x203452F0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_BOBNLLAEIBI = 0x20345340u;
    static constexpr ::std::uintptr_t kRva_MHMJAIBPIDI = 0x20345350u;
    static constexpr ::std::uintptr_t kRva_DOAGBBCMICH = 0x20345360u;
    static constexpr ::std::uintptr_t kRva_GDLLLIPJMDK = 0x20345370u;
    static constexpr ::std::uintptr_t kRva_KHCPLBLBOLE = 0x20345380u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20345390u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20345520u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20345650u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x203456C0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20345720u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20345880u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20345A00u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20345AB0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFDPLINPMJF_TypeDefinitionIndex = 26725u;
#pragma pack(push, 1)
class DFDPLINPMJF : public ::Il2CppObject {
public:
    using u_u_c = ::DFDPLINPMJF__u_u_c;
    ::Il2CppObject* MHDOFJEEDAJ; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 KPJHLPFOOOD; // 0x20
    ::System::UInt32 NBJMCGAGAJF; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DFDPLINPMJF_TypeDefinitionIndex, 0x195B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_EFCIBPBFFDN() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DFDPLINPMJF_TypeDefinitionIndex, 0x195B8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x203451E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDPLINPMJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDPLINPMJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DFDPLINPMJF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20345230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DFDPLINPMJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDPLINPMJF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFDPLINPMJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDPLINPMJF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20345D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDPLINPMJF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDPLINPMJF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20345170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDPLINPMJF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDPLINPMJF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x203451D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDPLINPMJF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDPLINPMJF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DFDPLINPMJF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x203452F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DFDPLINPMJF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDPLINPMJF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFDPLINPMJF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDPLINPMJF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DFDPLINPMJF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DFDPLINPMJF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BOBNLLAEIBI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BOBNLLAEIBI { static constexpr ::std::uintptr_t rva = 0x20345340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOBNLLAEIBI"; using Fn = Fn_BOBNLLAEIBI; };
    ::System::UInt32 BOBNLLAEIBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDPLINPMJF_BOBNLLAEIBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDPLINPMJF_BOBNLLAEIBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MHMJAIBPIDI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MHMJAIBPIDI { static constexpr ::std::uintptr_t rva = 0x20345350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHMJAIBPIDI"; using Fn = Fn_MHMJAIBPIDI; };
    ::System::Void MHMJAIBPIDI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDPLINPMJF_MHMJAIBPIDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDPLINPMJF_MHMJAIBPIDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOAGBBCMICH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DOAGBBCMICH { static constexpr ::std::uintptr_t rva = 0x20345360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOAGBBCMICH"; using Fn = Fn_DOAGBBCMICH; };
    ::System::UInt32 DOAGBBCMICH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDPLINPMJF_DOAGBBCMICH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDPLINPMJF_DOAGBBCMICH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GDLLLIPJMDK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GDLLLIPJMDK { static constexpr ::std::uintptr_t rva = 0x20345370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDLLLIPJMDK"; using Fn = Fn_GDLLLIPJMDK; };
    ::System::Void GDLLLIPJMDK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDPLINPMJF_GDLLLIPJMDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDPLINPMJF_GDLLLIPJMDK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHCPLBLBOLE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KHCPLBLBOLE { static constexpr ::std::uintptr_t rva = 0x20345380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHCPLBLBOLE"; using Fn = Fn_KHCPLBLBOLE; };
    ::Il2CppObject* KHCPLBLBOLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDPLINPMJF_KHCPLBLBOLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDPLINPMJF_KHCPLBLBOLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20345390u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDPLINPMJF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDPLINPMJF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DFDPLINPMJF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20345520u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DFDPLINPMJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDPLINPMJF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DFDPLINPMJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDPLINPMJF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DFDPLINPMJF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20345650u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDPLINPMJF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDPLINPMJF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x203456C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDPLINPMJF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDPLINPMJF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20345720u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDPLINPMJF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDPLINPMJF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20345880u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDPLINPMJF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDPLINPMJF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DFDPLINPMJF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20345A00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DFDPLINPMJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDPLINPMJF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFDPLINPMJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDPLINPMJF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DFDPLINPMJF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20345AB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDPLINPMJF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDPLINPMJF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFDPLINPMJF) == 0x28, "DFDPLINPMJF size mismatch");
static_assert(offsetof(DFDPLINPMJF, MHDOFJEEDAJ) == 0x10, "DFDPLINPMJF.MHDOFJEEDAJ offset mismatch");
static_assert(offsetof(DFDPLINPMJF, DHHIJOGAOFI) == 0x18, "DFDPLINPMJF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DFDPLINPMJF, KPJHLPFOOOD) == 0x20, "DFDPLINPMJF.KPJHLPFOOOD offset mismatch");
static_assert(offsetof(DFDPLINPMJF, NBJMCGAGAJF) == 0x24, "DFDPLINPMJF.NBJMCGAGAJF offset mismatch");
UNITYSDK_DIAG_POP
