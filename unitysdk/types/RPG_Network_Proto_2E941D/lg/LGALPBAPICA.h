#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGALPBAPICA_CTOR_OFFSET UNITYSDK_OFFSET(0x20B46440)
#define LGALPBAPICA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20B46450)
#define LGALPBAPICA_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B46E80)
#define LGALPBAPICA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20B46400)
#define LGALPBAPICA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20B46430)
#define LGALPBAPICA_CLONE_OFFSET UNITYSDK_OFFSET(0x20B464B0)
#define LGALPBAPICA_DDBNPAPKCMA_OFFSET UNITYSDK_OFFSET(0x20B46520)
#define LGALPBAPICA_EMBDACAJHCG_OFFSET UNITYSDK_OFFSET(0x20B46530)
#define LGALPBAPICA_JNOOKNCMIHN_OFFSET UNITYSDK_OFFSET(0x20B46540)
#define LGALPBAPICA_NFDLPNFMBIJ_OFFSET UNITYSDK_OFFSET(0x20B46550)
#define LGALPBAPICA_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x20B46560)
#define LGALPBAPICA_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x20B46570)
#define LGALPBAPICA_EQUALS_OFFSET UNITYSDK_OFFSET(0x20B46580)
#define LGALPBAPICA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20B46710)
#define LGALPBAPICA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20B468A0)
#define LGALPBAPICA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20B46950)
#define LGALPBAPICA_WRITETO_OFFSET UNITYSDK_OFFSET(0x20B469B0)
#define LGALPBAPICA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20B46AF0)
#define LGALPBAPICA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20B46C50)
#define LGALPBAPICA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20B46CD0)

namespace offsets {
struct LGALPBAPICA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32183u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_DIOPPNPPOLH = 0x18u;
    static constexpr ::std::size_t kField_NAEACGPKNNH = 0x20u;
    static constexpr ::std::size_t kField_MEGGDDIDHFM = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1AF90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20B46440u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20B46450u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20B46E80u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20B46400u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20B46430u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20B464B0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_DDBNPAPKCMA = 0x20B46520u;
    static constexpr ::std::uintptr_t kRva_EMBDACAJHCG = 0x20B46530u;
    static constexpr ::std::uintptr_t kRva_JNOOKNCMIHN = 0x20B46540u;
    static constexpr ::std::uintptr_t kRva_NFDLPNFMBIJ = 0x20B46550u;
    static constexpr ::std::uintptr_t kRva_OAPIGKOIMJL = 0x20B46560u;
    static constexpr ::std::uintptr_t kRva_FAEKBILGPCO = 0x20B46570u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20B46580u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20B46710u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20B468A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20B46950u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20B469B0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20B46AF0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20B46C50u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20B46CD0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGALPBAPICA_TypeDefinitionIndex = 32183u;
#pragma pack(push, 1)
class LGALPBAPICA : public ::Il2CppObject {
public:
    using u_u_c = ::LGALPBAPICA__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::NPEHFAHLDNM* DIOPPNPPOLH; // 0x18
    ::System::UInt32 NAEACGPKNNH; // 0x20
    ::System::UInt32 MEGGDDIDHFM; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LGALPBAPICA_TypeDefinitionIndex, 0x1AF90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20B46440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGALPBAPICA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGALPBAPICA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LGALPBAPICA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20B46450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LGALPBAPICA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGALPBAPICA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LGALPBAPICA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGALPBAPICA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20B46E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGALPBAPICA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGALPBAPICA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20B46400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGALPBAPICA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGALPBAPICA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20B46430u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGALPBAPICA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGALPBAPICA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::LGALPBAPICA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20B464B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::LGALPBAPICA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGALPBAPICA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LGALPBAPICA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGALPBAPICA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LGALPBAPICA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::LGALPBAPICA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DDBNPAPKCMA = ::NPEHFAHLDNM* (*)(void*, const ::MethodInfo*);
    struct Hook_DDBNPAPKCMA { static constexpr ::std::uintptr_t rva = 0x20B46520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDBNPAPKCMA"; using Fn = Fn_DDBNPAPKCMA; };
    ::NPEHFAHLDNM* DDBNPAPKCMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGALPBAPICA_DDBNPAPKCMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NPEHFAHLDNM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGALPBAPICA_DDBNPAPKCMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EMBDACAJHCG = ::System::Void (*)(void*, ::NPEHFAHLDNM*, const ::MethodInfo*);
    struct Hook_EMBDACAJHCG { static constexpr ::std::uintptr_t rva = 0x20B46530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMBDACAJHCG"; using Fn = Fn_EMBDACAJHCG; };
    ::System::Void EMBDACAJHCG(::NPEHFAHLDNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGALPBAPICA_EMBDACAJHCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NPEHFAHLDNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGALPBAPICA_EMBDACAJHCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNOOKNCMIHN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JNOOKNCMIHN { static constexpr ::std::uintptr_t rva = 0x20B46540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNOOKNCMIHN"; using Fn = Fn_JNOOKNCMIHN; };
    ::System::UInt32 JNOOKNCMIHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGALPBAPICA_JNOOKNCMIHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGALPBAPICA_JNOOKNCMIHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NFDLPNFMBIJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NFDLPNFMBIJ { static constexpr ::std::uintptr_t rva = 0x20B46550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFDLPNFMBIJ"; using Fn = Fn_NFDLPNFMBIJ; };
    ::System::Void NFDLPNFMBIJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGALPBAPICA_NFDLPNFMBIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGALPBAPICA_NFDLPNFMBIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAPIGKOIMJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OAPIGKOIMJL { static constexpr ::std::uintptr_t rva = 0x20B46560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAPIGKOIMJL"; using Fn = Fn_OAPIGKOIMJL; };
    ::System::UInt32 OAPIGKOIMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGALPBAPICA_OAPIGKOIMJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGALPBAPICA_OAPIGKOIMJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAEKBILGPCO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FAEKBILGPCO { static constexpr ::std::uintptr_t rva = 0x20B46570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAEKBILGPCO"; using Fn = Fn_FAEKBILGPCO; };
    ::System::Void FAEKBILGPCO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGALPBAPICA_FAEKBILGPCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGALPBAPICA_FAEKBILGPCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20B46580u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGALPBAPICA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGALPBAPICA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LGALPBAPICA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20B46710u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LGALPBAPICA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGALPBAPICA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LGALPBAPICA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGALPBAPICA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LGALPBAPICA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20B468A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGALPBAPICA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGALPBAPICA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20B46950u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGALPBAPICA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGALPBAPICA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20B469B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGALPBAPICA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGALPBAPICA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20B46AF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGALPBAPICA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGALPBAPICA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::LGALPBAPICA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20B46C50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::LGALPBAPICA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGALPBAPICA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LGALPBAPICA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGALPBAPICA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::LGALPBAPICA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20B46CD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGALPBAPICA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGALPBAPICA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGALPBAPICA) == 0x28, "LGALPBAPICA size mismatch");
static_assert(offsetof(LGALPBAPICA, DHHIJOGAOFI) == 0x10, "LGALPBAPICA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(LGALPBAPICA, DIOPPNPPOLH) == 0x18, "LGALPBAPICA.DIOPPNPPOLH offset mismatch");
static_assert(offsetof(LGALPBAPICA, NAEACGPKNNH) == 0x20, "LGALPBAPICA.NAEACGPKNNH offset mismatch");
static_assert(offsetof(LGALPBAPICA, MEGGDDIDHFM) == 0x24, "LGALPBAPICA.MEGGDDIDHFM offset mismatch");
UNITYSDK_DIAG_POP
