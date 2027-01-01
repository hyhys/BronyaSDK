#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLLCDNDBMFC_CTOR_OFFSET UNITYSDK_OFFSET(0x201629E0)
#define BLLCDNDBMFC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x201629F0)
#define BLLCDNDBMFC_CCTOR_OFFSET UNITYSDK_OFFSET(0x201631D0)
#define BLLCDNDBMFC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x201629A0)
#define BLLCDNDBMFC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x201629D0)
#define BLLCDNDBMFC_CLONE_OFFSET UNITYSDK_OFFSET(0x20162A30)
#define BLLCDNDBMFC_ENEJAIHHLDO_OFFSET UNITYSDK_OFFSET(0x20162A80)
#define BLLCDNDBMFC_BKJJOFBNEOI_OFFSET UNITYSDK_OFFSET(0x20162A90)
#define BLLCDNDBMFC_CPEEIHDCIFD_OFFSET UNITYSDK_OFFSET(0x20162AA0)
#define BLLCDNDBMFC_FHOLHJHEOMJ_OFFSET UNITYSDK_OFFSET(0x20162AB0)
#define BLLCDNDBMFC_MBDMNCDJPDB_OFFSET UNITYSDK_OFFSET(0x20162AC0)
#define BLLCDNDBMFC_PCJOGIAJHMF_OFFSET UNITYSDK_OFFSET(0x20162AD0)
#define BLLCDNDBMFC_EQUALS_OFFSET UNITYSDK_OFFSET(0x20162AE0)
#define BLLCDNDBMFC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20162BC0)
#define BLLCDNDBMFC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20162C90)
#define BLLCDNDBMFC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20162CC0)
#define BLLCDNDBMFC_WRITETO_OFFSET UNITYSDK_OFFSET(0x20162D20)
#define BLLCDNDBMFC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20162E50)
#define BLLCDNDBMFC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20162FE0)
#define BLLCDNDBMFC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20163030)

namespace offsets {
struct BLLCDNDBMFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36700u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_JCJAAAEGIIO = 0x18u;
    static constexpr ::std::size_t kField_NMABHKCOLCM = 0x1Cu;
    static constexpr ::std::size_t kField_MPFELJLKAFH = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x463C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x201629E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x201629F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x201631D0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x201629A0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x201629D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20162A30u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_ENEJAIHHLDO = 0x20162A80u;
    static constexpr ::std::uintptr_t kRva_BKJJOFBNEOI = 0x20162A90u;
    static constexpr ::std::uintptr_t kRva_CPEEIHDCIFD = 0x20162AA0u;
    static constexpr ::std::uintptr_t kRva_FHOLHJHEOMJ = 0x20162AB0u;
    static constexpr ::std::uintptr_t kRva_MBDMNCDJPDB = 0x20162AC0u;
    static constexpr ::std::uintptr_t kRva_PCJOGIAJHMF = 0x20162AD0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20162AE0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20162BC0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20162C90u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20162CC0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20162D20u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20162E50u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20162FE0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20163030u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLLCDNDBMFC_TypeDefinitionIndex = 36700u;
#pragma pack(push, 1)
class BLLCDNDBMFC : public ::Il2CppObject {
public:
    using u_u_c = ::BLLCDNDBMFC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 JCJAAAEGIIO; // 0x18
    ::System::UInt32 NMABHKCOLCM; // 0x1C
    ::System::UInt32 MPFELJLKAFH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BLLCDNDBMFC_TypeDefinitionIndex, 0x463C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x201629E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLCDNDBMFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLCDNDBMFC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BLLCDNDBMFC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x201629F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BLLCDNDBMFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLCDNDBMFC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLLCDNDBMFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLCDNDBMFC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x201631D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLCDNDBMFC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLCDNDBMFC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x201629A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLCDNDBMFC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLCDNDBMFC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x201629D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLCDNDBMFC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLCDNDBMFC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BLLCDNDBMFC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20162A30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BLLCDNDBMFC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLCDNDBMFC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLLCDNDBMFC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLCDNDBMFC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BLLCDNDBMFC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BLLCDNDBMFC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ENEJAIHHLDO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ENEJAIHHLDO { static constexpr ::std::uintptr_t rva = 0x20162A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENEJAIHHLDO"; using Fn = Fn_ENEJAIHHLDO; };
    ::System::UInt32 ENEJAIHHLDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLCDNDBMFC_ENEJAIHHLDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLCDNDBMFC_ENEJAIHHLDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKJJOFBNEOI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BKJJOFBNEOI { static constexpr ::std::uintptr_t rva = 0x20162A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJJOFBNEOI"; using Fn = Fn_BKJJOFBNEOI; };
    ::System::Void BKJJOFBNEOI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLCDNDBMFC_BKJJOFBNEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLCDNDBMFC_BKJJOFBNEOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPEEIHDCIFD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CPEEIHDCIFD { static constexpr ::std::uintptr_t rva = 0x20162AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPEEIHDCIFD"; using Fn = Fn_CPEEIHDCIFD; };
    ::System::UInt32 CPEEIHDCIFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLCDNDBMFC_CPEEIHDCIFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLCDNDBMFC_CPEEIHDCIFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHOLHJHEOMJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FHOLHJHEOMJ { static constexpr ::std::uintptr_t rva = 0x20162AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHOLHJHEOMJ"; using Fn = Fn_FHOLHJHEOMJ; };
    ::System::Void FHOLHJHEOMJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLCDNDBMFC_FHOLHJHEOMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLCDNDBMFC_FHOLHJHEOMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBDMNCDJPDB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MBDMNCDJPDB { static constexpr ::std::uintptr_t rva = 0x20162AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBDMNCDJPDB"; using Fn = Fn_MBDMNCDJPDB; };
    ::System::UInt32 MBDMNCDJPDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLCDNDBMFC_MBDMNCDJPDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLCDNDBMFC_MBDMNCDJPDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PCJOGIAJHMF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PCJOGIAJHMF { static constexpr ::std::uintptr_t rva = 0x20162AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCJOGIAJHMF"; using Fn = Fn_PCJOGIAJHMF; };
    ::System::Void PCJOGIAJHMF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLCDNDBMFC_PCJOGIAJHMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLCDNDBMFC_PCJOGIAJHMF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20162AE0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLCDNDBMFC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLCDNDBMFC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BLLCDNDBMFC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20162BC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BLLCDNDBMFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLCDNDBMFC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BLLCDNDBMFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLCDNDBMFC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BLLCDNDBMFC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20162C90u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLCDNDBMFC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLCDNDBMFC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20162CC0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLCDNDBMFC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLCDNDBMFC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20162D20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLCDNDBMFC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLCDNDBMFC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20162E50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLCDNDBMFC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLCDNDBMFC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BLLCDNDBMFC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20162FE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BLLCDNDBMFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLCDNDBMFC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLLCDNDBMFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLCDNDBMFC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BLLCDNDBMFC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20163030u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLCDNDBMFC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLCDNDBMFC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLLCDNDBMFC) == 0x28, "BLLCDNDBMFC size mismatch");
static_assert(offsetof(BLLCDNDBMFC, DHHIJOGAOFI) == 0x10, "BLLCDNDBMFC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BLLCDNDBMFC, JCJAAAEGIIO) == 0x18, "BLLCDNDBMFC.JCJAAAEGIIO offset mismatch");
static_assert(offsetof(BLLCDNDBMFC, NMABHKCOLCM) == 0x1C, "BLLCDNDBMFC.NMABHKCOLCM offset mismatch");
static_assert(offsetof(BLLCDNDBMFC, MPFELJLKAFH) == 0x20, "BLLCDNDBMFC.MPFELJLKAFH offset mismatch");
UNITYSDK_DIAG_POP
