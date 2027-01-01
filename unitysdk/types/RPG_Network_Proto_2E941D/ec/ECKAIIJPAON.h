#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECKAIIJPAON_CTOR_OFFSET UNITYSDK_OFFSET(0x20420130)
#define ECKAIIJPAON_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20420140)
#define ECKAIIJPAON_CCTOR_OFFSET UNITYSDK_OFFSET(0x20420C80)
#define ECKAIIJPAON_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x204200F0)
#define ECKAIIJPAON_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20420120)
#define ECKAIIJPAON_CLONE_OFFSET UNITYSDK_OFFSET(0x204201D0)
#define ECKAIIJPAON_GKELBJMEELI_OFFSET UNITYSDK_OFFSET(0x20420270)
#define ECKAIIJPAON_PDEEPGNLDOP_OFFSET UNITYSDK_OFFSET(0x20420280)
#define ECKAIIJPAON_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x20420290)
#define ECKAIIJPAON_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x204202A0)
#define ECKAIIJPAON_LNACAEMACAD_OFFSET UNITYSDK_OFFSET(0x204202B0)
#define ECKAIIJPAON_DOKCLOPEKLK_OFFSET UNITYSDK_OFFSET(0x204202C0)
#define ECKAIIJPAON_EQUALS_OFFSET UNITYSDK_OFFSET(0x204202D0)
#define ECKAIIJPAON_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20420460)
#define ECKAIIJPAON_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x204205F0)
#define ECKAIIJPAON_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20420640)
#define ECKAIIJPAON_WRITETO_OFFSET UNITYSDK_OFFSET(0x204206A0)
#define ECKAIIJPAON_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x204207E0)
#define ECKAIIJPAON_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20420940)
#define ECKAIIJPAON_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20420A50)

namespace offsets {
struct ECKAIIJPAON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33528u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHEBCNHICPH = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_NAEACGPKNNH = 0x20u;
    static constexpr ::std::size_t kField_DJIJMBMGAPB = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2D450u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20420130u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20420140u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20420C80u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x204200F0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20420120u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x204201D0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_GKELBJMEELI = 0x20420270u;
    static constexpr ::std::uintptr_t kRva_PDEEPGNLDOP = 0x20420280u;
    static constexpr ::std::uintptr_t kRva_OAPIGKOIMJL = 0x20420290u;
    static constexpr ::std::uintptr_t kRva_FAEKBILGPCO = 0x204202A0u;
    static constexpr ::std::uintptr_t kRva_LNACAEMACAD = 0x204202B0u;
    static constexpr ::std::uintptr_t kRva_DOKCLOPEKLK = 0x204202C0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x204202D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20420460u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x204205F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20420640u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x204206A0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x204207E0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20420940u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20420A50u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECKAIIJPAON_TypeDefinitionIndex = 33528u;
#pragma pack(push, 1)
class ECKAIIJPAON : public ::Il2CppObject {
public:
    using u_u_c = ::ECKAIIJPAON__u_u_c;
    ::IKMLLJNNKJB* IHEBCNHICPH; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 NAEACGPKNNH; // 0x20
    ::System::UInt32 DJIJMBMGAPB; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ECKAIIJPAON_TypeDefinitionIndex, 0x2D450u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20420130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECKAIIJPAON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECKAIIJPAON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::ECKAIIJPAON*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20420140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::ECKAIIJPAON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECKAIIJPAON_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECKAIIJPAON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECKAIIJPAON_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20420C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECKAIIJPAON_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECKAIIJPAON_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x204200F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECKAIIJPAON_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECKAIIJPAON_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20420120u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECKAIIJPAON_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECKAIIJPAON_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::ECKAIIJPAON* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x204201D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::ECKAIIJPAON* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECKAIIJPAON_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECKAIIJPAON* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECKAIIJPAON_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ECKAIIJPAON* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::ECKAIIJPAON*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GKELBJMEELI = ::IKMLLJNNKJB* (*)(void*, const ::MethodInfo*);
    struct Hook_GKELBJMEELI { static constexpr ::std::uintptr_t rva = 0x20420270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKELBJMEELI"; using Fn = Fn_GKELBJMEELI; };
    ::IKMLLJNNKJB* GKELBJMEELI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECKAIIJPAON_GKELBJMEELI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKMLLJNNKJB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECKAIIJPAON_GKELBJMEELI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PDEEPGNLDOP = ::System::Void (*)(void*, ::IKMLLJNNKJB*, const ::MethodInfo*);
    struct Hook_PDEEPGNLDOP { static constexpr ::std::uintptr_t rva = 0x20420280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDEEPGNLDOP"; using Fn = Fn_PDEEPGNLDOP; };
    ::System::Void PDEEPGNLDOP(::IKMLLJNNKJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECKAIIJPAON_PDEEPGNLDOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IKMLLJNNKJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECKAIIJPAON_PDEEPGNLDOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAPIGKOIMJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OAPIGKOIMJL { static constexpr ::std::uintptr_t rva = 0x20420290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAPIGKOIMJL"; using Fn = Fn_OAPIGKOIMJL; };
    ::System::UInt32 OAPIGKOIMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECKAIIJPAON_OAPIGKOIMJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECKAIIJPAON_OAPIGKOIMJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAEKBILGPCO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FAEKBILGPCO { static constexpr ::std::uintptr_t rva = 0x204202A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAEKBILGPCO"; using Fn = Fn_FAEKBILGPCO; };
    ::System::Void FAEKBILGPCO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECKAIIJPAON_FAEKBILGPCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECKAIIJPAON_FAEKBILGPCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNACAEMACAD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LNACAEMACAD { static constexpr ::std::uintptr_t rva = 0x204202B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNACAEMACAD"; using Fn = Fn_LNACAEMACAD; };
    ::System::UInt32 LNACAEMACAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECKAIIJPAON_LNACAEMACAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECKAIIJPAON_LNACAEMACAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DOKCLOPEKLK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DOKCLOPEKLK { static constexpr ::std::uintptr_t rva = 0x204202C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOKCLOPEKLK"; using Fn = Fn_DOKCLOPEKLK; };
    ::System::Void DOKCLOPEKLK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECKAIIJPAON_DOKCLOPEKLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECKAIIJPAON_DOKCLOPEKLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x204202D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECKAIIJPAON_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECKAIIJPAON_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::ECKAIIJPAON*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20420460u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::ECKAIIJPAON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECKAIIJPAON_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ECKAIIJPAON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECKAIIJPAON_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::ECKAIIJPAON* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x204205F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECKAIIJPAON_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECKAIIJPAON_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20420640u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECKAIIJPAON_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECKAIIJPAON_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x204206A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECKAIIJPAON_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECKAIIJPAON_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x204207E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECKAIIJPAON_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECKAIIJPAON_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::ECKAIIJPAON*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20420940u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::ECKAIIJPAON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECKAIIJPAON_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECKAIIJPAON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECKAIIJPAON_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::ECKAIIJPAON* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20420A50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECKAIIJPAON_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECKAIIJPAON_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECKAIIJPAON) == 0x28, "ECKAIIJPAON size mismatch");
static_assert(offsetof(ECKAIIJPAON, IHEBCNHICPH) == 0x10, "ECKAIIJPAON.IHEBCNHICPH offset mismatch");
static_assert(offsetof(ECKAIIJPAON, DHHIJOGAOFI) == 0x18, "ECKAIIJPAON.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(ECKAIIJPAON, NAEACGPKNNH) == 0x20, "ECKAIIJPAON.NAEACGPKNNH offset mismatch");
static_assert(offsetof(ECKAIIJPAON, DJIJMBMGAPB) == 0x24, "ECKAIIJPAON.DJIJMBMGAPB offset mismatch");
UNITYSDK_DIAG_POP
