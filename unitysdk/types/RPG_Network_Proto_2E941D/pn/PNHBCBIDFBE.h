#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNHBCBIDFBE_CTOR_OFFSET UNITYSDK_OFFSET(0x201334E0)
#define PNHBCBIDFBE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20133530)
#define PNHBCBIDFBE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20133D90)
#define PNHBCBIDFBE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20133470)
#define PNHBCBIDFBE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x201334D0)
#define PNHBCBIDFBE_CLONE_OFFSET UNITYSDK_OFFSET(0x201335C0)
#define PNHBCBIDFBE_EHMCHEJIDFA_OFFSET UNITYSDK_OFFSET(0x20133610)
#define PNHBCBIDFBE_MKOKIOMDKOH_OFFSET UNITYSDK_OFFSET(0x20133620)
#define PNHBCBIDFBE_INDOEFMDAOK_OFFSET UNITYSDK_OFFSET(0x20133630)
#define PNHBCBIDFBE_GMCOKCKEDLC_OFFSET UNITYSDK_OFFSET(0x20133640)
#define PNHBCBIDFBE_FHDDMMJENBC_OFFSET UNITYSDK_OFFSET(0x20133650)
#define PNHBCBIDFBE_EQUALS_OFFSET UNITYSDK_OFFSET(0x20133660)
#define PNHBCBIDFBE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20133700)
#define PNHBCBIDFBE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20133800)
#define PNHBCBIDFBE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20133900)
#define PNHBCBIDFBE_WRITETO_OFFSET UNITYSDK_OFFSET(0x20133960)
#define PNHBCBIDFBE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20133AC0)
#define PNHBCBIDFBE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20133C40)
#define PNHBCBIDFBE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20133CA0)

namespace offsets {
struct PNHBCBIDFBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29918u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGAJGDIMAEE = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_FMCFBIJJCBM = 0x20u;
    static constexpr ::std::size_t kField_DDJCFFNPCNO = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x26E30u;
    static constexpr ::std::uint32_t kStatic_GJAIDMBHENL = 0x26E38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x201334E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20133530u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20133D90u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20133470u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x201334D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x201335C0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EHMCHEJIDFA = 0x20133610u;
    static constexpr ::std::uintptr_t kRva_MKOKIOMDKOH = 0x20133620u;
    static constexpr ::std::uintptr_t kRva_INDOEFMDAOK = 0x20133630u;
    static constexpr ::std::uintptr_t kRva_GMCOKCKEDLC = 0x20133640u;
    static constexpr ::std::uintptr_t kRva_FHDDMMJENBC = 0x20133650u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20133660u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20133700u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20133800u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20133900u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20133960u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20133AC0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20133C40u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20133CA0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNHBCBIDFBE_TypeDefinitionIndex = 29918u;
#pragma pack(push, 1)
class PNHBCBIDFBE : public ::Il2CppObject {
public:
    using u_u_c = ::PNHBCBIDFBE__u_u_c;
    ::Il2CppObject* MGAJGDIMAEE; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 FMCFBIJJCBM; // 0x20
    ::System::UInt32 DDJCFFNPCNO; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PNHBCBIDFBE_TypeDefinitionIndex, 0x26E30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_GJAIDMBHENL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PNHBCBIDFBE_TypeDefinitionIndex, 0x26E38u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x201334E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNHBCBIDFBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNHBCBIDFBE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PNHBCBIDFBE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20133530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PNHBCBIDFBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNHBCBIDFBE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNHBCBIDFBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNHBCBIDFBE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20133D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNHBCBIDFBE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNHBCBIDFBE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20133470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNHBCBIDFBE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNHBCBIDFBE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x201334D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNHBCBIDFBE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNHBCBIDFBE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PNHBCBIDFBE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x201335C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PNHBCBIDFBE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNHBCBIDFBE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNHBCBIDFBE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNHBCBIDFBE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PNHBCBIDFBE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PNHBCBIDFBE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EHMCHEJIDFA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EHMCHEJIDFA { static constexpr ::std::uintptr_t rva = 0x20133610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHMCHEJIDFA"; using Fn = Fn_EHMCHEJIDFA; };
    ::System::UInt32 EHMCHEJIDFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNHBCBIDFBE_EHMCHEJIDFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNHBCBIDFBE_EHMCHEJIDFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MKOKIOMDKOH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MKOKIOMDKOH { static constexpr ::std::uintptr_t rva = 0x20133620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKOKIOMDKOH"; using Fn = Fn_MKOKIOMDKOH; };
    ::System::Void MKOKIOMDKOH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNHBCBIDFBE_MKOKIOMDKOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNHBCBIDFBE_MKOKIOMDKOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INDOEFMDAOK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_INDOEFMDAOK { static constexpr ::std::uintptr_t rva = 0x20133630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INDOEFMDAOK"; using Fn = Fn_INDOEFMDAOK; };
    ::System::UInt32 INDOEFMDAOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNHBCBIDFBE_INDOEFMDAOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNHBCBIDFBE_INDOEFMDAOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GMCOKCKEDLC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GMCOKCKEDLC { static constexpr ::std::uintptr_t rva = 0x20133640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMCOKCKEDLC"; using Fn = Fn_GMCOKCKEDLC; };
    ::System::Void GMCOKCKEDLC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNHBCBIDFBE_GMCOKCKEDLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNHBCBIDFBE_GMCOKCKEDLC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHDDMMJENBC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FHDDMMJENBC { static constexpr ::std::uintptr_t rva = 0x20133650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHDDMMJENBC"; using Fn = Fn_FHDDMMJENBC; };
    ::Il2CppObject* FHDDMMJENBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNHBCBIDFBE_FHDDMMJENBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNHBCBIDFBE_FHDDMMJENBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20133660u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNHBCBIDFBE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNHBCBIDFBE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PNHBCBIDFBE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20133700u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PNHBCBIDFBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNHBCBIDFBE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PNHBCBIDFBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNHBCBIDFBE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PNHBCBIDFBE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20133800u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNHBCBIDFBE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNHBCBIDFBE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20133900u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNHBCBIDFBE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNHBCBIDFBE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20133960u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNHBCBIDFBE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNHBCBIDFBE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20133AC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNHBCBIDFBE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNHBCBIDFBE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PNHBCBIDFBE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20133C40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PNHBCBIDFBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNHBCBIDFBE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNHBCBIDFBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNHBCBIDFBE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PNHBCBIDFBE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20133CA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNHBCBIDFBE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNHBCBIDFBE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNHBCBIDFBE) == 0x28, "PNHBCBIDFBE size mismatch");
static_assert(offsetof(PNHBCBIDFBE, MGAJGDIMAEE) == 0x10, "PNHBCBIDFBE.MGAJGDIMAEE offset mismatch");
static_assert(offsetof(PNHBCBIDFBE, DHHIJOGAOFI) == 0x18, "PNHBCBIDFBE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PNHBCBIDFBE, FMCFBIJJCBM) == 0x20, "PNHBCBIDFBE.FMCFBIJJCBM offset mismatch");
static_assert(offsetof(PNHBCBIDFBE, DDJCFFNPCNO) == 0x24, "PNHBCBIDFBE.DDJCFFNPCNO offset mismatch");
UNITYSDK_DIAG_POP
