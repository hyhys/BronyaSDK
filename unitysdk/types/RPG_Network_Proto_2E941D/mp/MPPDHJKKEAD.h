#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MPPDHJKKEAD_CTOR_OFFSET UNITYSDK_OFFSET(0x20CDD750)
#define MPPDHJKKEAD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20CDD7A0)
#define MPPDHJKKEAD_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CDE1F0)
#define MPPDHJKKEAD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20CDD710)
#define MPPDHJKKEAD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20CDD740)
#define MPPDHJKKEAD_CLONE_OFFSET UNITYSDK_OFFSET(0x20CDD860)
#define MPPDHJKKEAD_GOFNCFIBHHP_OFFSET UNITYSDK_OFFSET(0x20CDD890)
#define MPPDHJKKEAD_CACOAPFOAAM_OFFSET UNITYSDK_OFFSET(0x20CDD8A0)
#define MPPDHJKKEAD_NGBNPMPMDEL_OFFSET UNITYSDK_OFFSET(0x20CDD8B0)
#define MPPDHJKKEAD_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x20CDD8C0)
#define MPPDHJKKEAD_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x20CDD8D0)
#define MPPDHJKKEAD_EQUALS_OFFSET UNITYSDK_OFFSET(0x20CDD8E0)
#define MPPDHJKKEAD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20CDDA10)
#define MPPDHJKKEAD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20CDDBC0)
#define MPPDHJKKEAD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20CDDD70)
#define MPPDHJKKEAD_WRITETO_OFFSET UNITYSDK_OFFSET(0x20CDDDD0)
#define MPPDHJKKEAD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20CDDF00)
#define MPPDHJKKEAD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20CDE020)
#define MPPDHJKKEAD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20CDE0D0)

namespace offsets {
struct MPPDHJKKEAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33208u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIEINLKPIMJ = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_BAIDFHCBDLG = 0x20u;
    static constexpr ::std::size_t kField_NAEACGPKNNH = 0x28u;
    static constexpr ::std::uint32_t kStatic_MGJJAGCGDIO = 0x42F40u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x42F48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20CDD750u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20CDD7A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20CDE1F0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20CDD710u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20CDD740u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20CDD860u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_GOFNCFIBHHP = 0x20CDD890u;
    static constexpr ::std::uintptr_t kRva_CACOAPFOAAM = 0x20CDD8A0u;
    static constexpr ::std::uintptr_t kRva_NGBNPMPMDEL = 0x20CDD8B0u;
    static constexpr ::std::uintptr_t kRva_OAPIGKOIMJL = 0x20CDD8C0u;
    static constexpr ::std::uintptr_t kRva_FAEKBILGPCO = 0x20CDD8D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20CDD8E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20CDDA10u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20CDDBC0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20CDDD70u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20CDDDD0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20CDDF00u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20CDE020u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20CDE0D0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPPDHJKKEAD_TypeDefinitionIndex = 33208u;
#pragma pack(push, 1)
class MPPDHJKKEAD : public ::Il2CppObject {
public:
    using u_u_c = ::MPPDHJKKEAD__u_u_c;
    ::Proto::ItemList* MIEINLKPIMJ; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::Il2CppObject* BAIDFHCBDLG; // 0x20
    ::System::UInt32 NAEACGPKNNH; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_MGJJAGCGDIO() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MPPDHJKKEAD_TypeDefinitionIndex, 0x42F40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MPPDHJKKEAD_TypeDefinitionIndex, 0x42F48u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20CDD750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPPDHJKKEAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPPDHJKKEAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MPPDHJKKEAD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20CDD7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MPPDHJKKEAD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPPDHJKKEAD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPPDHJKKEAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPPDHJKKEAD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20CDE1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPPDHJKKEAD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPPDHJKKEAD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20CDD710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPPDHJKKEAD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPPDHJKKEAD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20CDD740u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPPDHJKKEAD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPPDHJKKEAD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::MPPDHJKKEAD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20CDD860u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MPPDHJKKEAD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPPDHJKKEAD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MPPDHJKKEAD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPPDHJKKEAD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MPPDHJKKEAD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MPPDHJKKEAD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GOFNCFIBHHP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GOFNCFIBHHP { static constexpr ::std::uintptr_t rva = 0x20CDD890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOFNCFIBHHP"; using Fn = Fn_GOFNCFIBHHP; };
    ::Il2CppObject* GOFNCFIBHHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPPDHJKKEAD_GOFNCFIBHHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPPDHJKKEAD_GOFNCFIBHHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CACOAPFOAAM = ::Proto::ItemList* (*)(void*, const ::MethodInfo*);
    struct Hook_CACOAPFOAAM { static constexpr ::std::uintptr_t rva = 0x20CDD8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CACOAPFOAAM"; using Fn = Fn_CACOAPFOAAM; };
    ::Proto::ItemList* CACOAPFOAAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPPDHJKKEAD_CACOAPFOAAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::ItemList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPPDHJKKEAD_CACOAPFOAAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NGBNPMPMDEL = ::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_NGBNPMPMDEL { static constexpr ::std::uintptr_t rva = 0x20CDD8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGBNPMPMDEL"; using Fn = Fn_NGBNPMPMDEL; };
    ::System::Void NGBNPMPMDEL(::Proto::ItemList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPPDHJKKEAD_NGBNPMPMDEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPPDHJKKEAD_NGBNPMPMDEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAPIGKOIMJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OAPIGKOIMJL { static constexpr ::std::uintptr_t rva = 0x20CDD8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAPIGKOIMJL"; using Fn = Fn_OAPIGKOIMJL; };
    ::System::UInt32 OAPIGKOIMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPPDHJKKEAD_OAPIGKOIMJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPPDHJKKEAD_OAPIGKOIMJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAEKBILGPCO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FAEKBILGPCO { static constexpr ::std::uintptr_t rva = 0x20CDD8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAEKBILGPCO"; using Fn = Fn_FAEKBILGPCO; };
    ::System::Void FAEKBILGPCO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPPDHJKKEAD_FAEKBILGPCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPPDHJKKEAD_FAEKBILGPCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20CDD8E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPPDHJKKEAD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPPDHJKKEAD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MPPDHJKKEAD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20CDDA10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MPPDHJKKEAD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPPDHJKKEAD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MPPDHJKKEAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPPDHJKKEAD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MPPDHJKKEAD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20CDDBC0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPPDHJKKEAD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPPDHJKKEAD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20CDDD70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPPDHJKKEAD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPPDHJKKEAD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20CDDDD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPPDHJKKEAD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPPDHJKKEAD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20CDDF00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPPDHJKKEAD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPPDHJKKEAD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MPPDHJKKEAD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20CDE020u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MPPDHJKKEAD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPPDHJKKEAD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPPDHJKKEAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPPDHJKKEAD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MPPDHJKKEAD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20CDE0D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPPDHJKKEAD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPPDHJKKEAD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPPDHJKKEAD) == 0x30, "MPPDHJKKEAD size mismatch");
static_assert(offsetof(MPPDHJKKEAD, MIEINLKPIMJ) == 0x10, "MPPDHJKKEAD.MIEINLKPIMJ offset mismatch");
static_assert(offsetof(MPPDHJKKEAD, DHHIJOGAOFI) == 0x18, "MPPDHJKKEAD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(MPPDHJKKEAD, BAIDFHCBDLG) == 0x20, "MPPDHJKKEAD.BAIDFHCBDLG offset mismatch");
static_assert(offsetof(MPPDHJKKEAD, NAEACGPKNNH) == 0x28, "MPPDHJKKEAD.NAEACGPKNNH offset mismatch");
UNITYSDK_DIAG_POP
