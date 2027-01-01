#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNEBIBDMKHP_CTOR_OFFSET UNITYSDK_OFFSET(0x206BD4B0)
#define GNEBIBDMKHP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x206BD4C0)
#define GNEBIBDMKHP_CCTOR_OFFSET UNITYSDK_OFFSET(0x206BDCA0)
#define GNEBIBDMKHP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x206BD470)
#define GNEBIBDMKHP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x206BD4A0)
#define GNEBIBDMKHP_CLONE_OFFSET UNITYSDK_OFFSET(0x206BD500)
#define GNEBIBDMKHP_EJKCIEFJNFH_OFFSET UNITYSDK_OFFSET(0x206BD550)
#define GNEBIBDMKHP_HBDGDDGFHHJ_OFFSET UNITYSDK_OFFSET(0x206BD560)
#define GNEBIBDMKHP_HCOIFBALCNA_OFFSET UNITYSDK_OFFSET(0x206BD570)
#define GNEBIBDMKHP_AFMCDJJPIIN_OFFSET UNITYSDK_OFFSET(0x206BD580)
#define GNEBIBDMKHP_OPDJCLIDOCA_OFFSET UNITYSDK_OFFSET(0x206BD590)
#define GNEBIBDMKHP_IANLAJHINMC_OFFSET UNITYSDK_OFFSET(0x206BD5A0)
#define GNEBIBDMKHP_EQUALS_OFFSET UNITYSDK_OFFSET(0x206BD5B0)
#define GNEBIBDMKHP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x206BD6A0)
#define GNEBIBDMKHP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x206BD780)
#define GNEBIBDMKHP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x206BD7B0)
#define GNEBIBDMKHP_WRITETO_OFFSET UNITYSDK_OFFSET(0x206BD810)
#define GNEBIBDMKHP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x206BD980)
#define GNEBIBDMKHP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x206BDAA0)
#define GNEBIBDMKHP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x206BDAF0)

namespace offsets {
struct GNEBIBDMKHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33943u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_OEPOBIODAJH = 0x18u;
    static constexpr ::std::size_t kField_IBEBBFIHLLP = 0x1Cu;
    static constexpr ::std::size_t kField_KPIBCBFAPNM = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x5380u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x206BD4B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x206BD4C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x206BDCA0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x206BD470u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x206BD4A0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x206BD500u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EJKCIEFJNFH = 0x206BD550u;
    static constexpr ::std::uintptr_t kRva_HBDGDDGFHHJ = 0x206BD560u;
    static constexpr ::std::uintptr_t kRva_HCOIFBALCNA = 0x206BD570u;
    static constexpr ::std::uintptr_t kRva_AFMCDJJPIIN = 0x206BD580u;
    static constexpr ::std::uintptr_t kRva_OPDJCLIDOCA = 0x206BD590u;
    static constexpr ::std::uintptr_t kRva_IANLAJHINMC = 0x206BD5A0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x206BD5B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x206BD6A0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x206BD780u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x206BD7B0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x206BD810u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x206BD980u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x206BDAA0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x206BDAF0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNEBIBDMKHP_TypeDefinitionIndex = 33943u;
#pragma pack(push, 1)
class GNEBIBDMKHP : public ::Il2CppObject {
public:
    using u_u_c = ::GNEBIBDMKHP__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 OEPOBIODAJH; // 0x18
    ::System::UInt32 IBEBBFIHLLP; // 0x1C
    ::System::Boolean KPIBCBFAPNM; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GNEBIBDMKHP_TypeDefinitionIndex, 0x5380u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x206BD4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEBIBDMKHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEBIBDMKHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GNEBIBDMKHP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x206BD4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GNEBIBDMKHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEBIBDMKHP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNEBIBDMKHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEBIBDMKHP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x206BDCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEBIBDMKHP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEBIBDMKHP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x206BD470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEBIBDMKHP_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEBIBDMKHP_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x206BD4A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEBIBDMKHP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEBIBDMKHP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GNEBIBDMKHP* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x206BD500u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GNEBIBDMKHP* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEBIBDMKHP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNEBIBDMKHP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEBIBDMKHP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GNEBIBDMKHP* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GNEBIBDMKHP*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EJKCIEFJNFH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EJKCIEFJNFH { static constexpr ::std::uintptr_t rva = 0x206BD550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJKCIEFJNFH"; using Fn = Fn_EJKCIEFJNFH; };
    ::System::Boolean EJKCIEFJNFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEBIBDMKHP_EJKCIEFJNFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEBIBDMKHP_EJKCIEFJNFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HBDGDDGFHHJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HBDGDDGFHHJ { static constexpr ::std::uintptr_t rva = 0x206BD560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBDGDDGFHHJ"; using Fn = Fn_HBDGDDGFHHJ; };
    ::System::Void HBDGDDGFHHJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEBIBDMKHP_HBDGDDGFHHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEBIBDMKHP_HBDGDDGFHHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCOIFBALCNA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HCOIFBALCNA { static constexpr ::std::uintptr_t rva = 0x206BD570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCOIFBALCNA"; using Fn = Fn_HCOIFBALCNA; };
    ::System::UInt32 HCOIFBALCNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEBIBDMKHP_HCOIFBALCNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEBIBDMKHP_HCOIFBALCNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFMCDJJPIIN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AFMCDJJPIIN { static constexpr ::std::uintptr_t rva = 0x206BD580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFMCDJJPIIN"; using Fn = Fn_AFMCDJJPIIN; };
    ::System::Void AFMCDJJPIIN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEBIBDMKHP_AFMCDJJPIIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEBIBDMKHP_AFMCDJJPIIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPDJCLIDOCA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OPDJCLIDOCA { static constexpr ::std::uintptr_t rva = 0x206BD590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPDJCLIDOCA"; using Fn = Fn_OPDJCLIDOCA; };
    ::System::UInt32 OPDJCLIDOCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEBIBDMKHP_OPDJCLIDOCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEBIBDMKHP_OPDJCLIDOCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IANLAJHINMC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IANLAJHINMC { static constexpr ::std::uintptr_t rva = 0x206BD5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IANLAJHINMC"; using Fn = Fn_IANLAJHINMC; };
    ::System::Void IANLAJHINMC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEBIBDMKHP_IANLAJHINMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEBIBDMKHP_IANLAJHINMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x206BD5B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEBIBDMKHP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEBIBDMKHP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GNEBIBDMKHP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x206BD6A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GNEBIBDMKHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEBIBDMKHP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GNEBIBDMKHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEBIBDMKHP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GNEBIBDMKHP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x206BD780u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEBIBDMKHP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEBIBDMKHP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x206BD7B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEBIBDMKHP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEBIBDMKHP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x206BD810u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEBIBDMKHP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEBIBDMKHP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x206BD980u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEBIBDMKHP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEBIBDMKHP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GNEBIBDMKHP*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x206BDAA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GNEBIBDMKHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEBIBDMKHP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNEBIBDMKHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEBIBDMKHP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GNEBIBDMKHP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x206BDAF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEBIBDMKHP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEBIBDMKHP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNEBIBDMKHP) == 0x28, "GNEBIBDMKHP size mismatch");
static_assert(offsetof(GNEBIBDMKHP, DHHIJOGAOFI) == 0x10, "GNEBIBDMKHP.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GNEBIBDMKHP, OEPOBIODAJH) == 0x18, "GNEBIBDMKHP.OEPOBIODAJH offset mismatch");
static_assert(offsetof(GNEBIBDMKHP, IBEBBFIHLLP) == 0x1C, "GNEBIBDMKHP.IBEBBFIHLLP offset mismatch");
static_assert(offsetof(GNEBIBDMKHP, KPIBCBFAPNM) == 0x20, "GNEBIBDMKHP.KPIBCBFAPNM offset mismatch");
UNITYSDK_DIAG_POP
