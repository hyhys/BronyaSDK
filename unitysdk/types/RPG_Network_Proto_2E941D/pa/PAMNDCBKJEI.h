#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PAMNDCBKJEI_CTOR_OFFSET UNITYSDK_OFFSET(0x20081E80)
#define PAMNDCBKJEI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20081EC0)
#define PAMNDCBKJEI_CCTOR_OFFSET UNITYSDK_OFFSET(0x200828F0)
#define PAMNDCBKJEI_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20081E40)
#define PAMNDCBKJEI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20081E70)
#define PAMNDCBKJEI_CLONE_OFFSET UNITYSDK_OFFSET(0x20081F60)
#define PAMNDCBKJEI_NNEAPAMPIMJ_OFFSET UNITYSDK_OFFSET(0x20081F90)
#define PAMNDCBKJEI_IMDOOCEJIHE_OFFSET UNITYSDK_OFFSET(0x20081FA0)
#define PAMNDCBKJEI_ONMCNKBOLDA_OFFSET UNITYSDK_OFFSET(0x20081FB0)
#define PAMNDCBKJEI_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x20081FC0)
#define PAMNDCBKJEI_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x20081FD0)
#define PAMNDCBKJEI_EQUALS_OFFSET UNITYSDK_OFFSET(0x20081FE0)
#define PAMNDCBKJEI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20082140)
#define PAMNDCBKJEI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20082270)
#define PAMNDCBKJEI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x200822E0)
#define PAMNDCBKJEI_WRITETO_OFFSET UNITYSDK_OFFSET(0x20082340)
#define PAMNDCBKJEI_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x200824B0)
#define PAMNDCBKJEI_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20082650)
#define PAMNDCBKJEI_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20082700)

namespace offsets {
struct PAMNDCBKJEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27855u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_HPAIJEBDKNN = 0x18u;
    static constexpr ::std::size_t kField_NAEACGPKNNH = 0x20u;
    static constexpr ::std::size_t kField_DKHHABIAPGM = 0x24u;
    static constexpr ::std::uint32_t kStatic_AEAPKPHPOIJ = 0xED50u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xED58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20081E80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20081EC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x200828F0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20081E40u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20081E70u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20081F60u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NNEAPAMPIMJ = 0x20081F90u;
    static constexpr ::std::uintptr_t kRva_IMDOOCEJIHE = 0x20081FA0u;
    static constexpr ::std::uintptr_t kRva_ONMCNKBOLDA = 0x20081FB0u;
    static constexpr ::std::uintptr_t kRva_OAPIGKOIMJL = 0x20081FC0u;
    static constexpr ::std::uintptr_t kRva_FAEKBILGPCO = 0x20081FD0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20081FE0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20082140u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20082270u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x200822E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20082340u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x200824B0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20082650u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20082700u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAMNDCBKJEI_TypeDefinitionIndex = 27855u;
#pragma pack(push, 1)
class PAMNDCBKJEI : public ::Il2CppObject {
public:
    using u_u_c = ::PAMNDCBKJEI__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* HPAIJEBDKNN; // 0x18
    ::System::UInt32 NAEACGPKNNH; // 0x20
    ::System::UInt32 DKHHABIAPGM; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_AEAPKPHPOIJ() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PAMNDCBKJEI_TypeDefinitionIndex, 0xED50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PAMNDCBKJEI_TypeDefinitionIndex, 0xED58u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20081E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMNDCBKJEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMNDCBKJEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PAMNDCBKJEI*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20081EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PAMNDCBKJEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMNDCBKJEI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAMNDCBKJEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMNDCBKJEI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x200828F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMNDCBKJEI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMNDCBKJEI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20081E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMNDCBKJEI_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMNDCBKJEI_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20081E70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMNDCBKJEI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMNDCBKJEI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PAMNDCBKJEI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20081F60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PAMNDCBKJEI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMNDCBKJEI_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PAMNDCBKJEI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMNDCBKJEI_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PAMNDCBKJEI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PAMNDCBKJEI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NNEAPAMPIMJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NNEAPAMPIMJ { static constexpr ::std::uintptr_t rva = 0x20081F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNEAPAMPIMJ"; using Fn = Fn_NNEAPAMPIMJ; };
    ::Il2CppObject* NNEAPAMPIMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMNDCBKJEI_NNEAPAMPIMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMNDCBKJEI_NNEAPAMPIMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IMDOOCEJIHE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IMDOOCEJIHE { static constexpr ::std::uintptr_t rva = 0x20081FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMDOOCEJIHE"; using Fn = Fn_IMDOOCEJIHE; };
    ::System::UInt32 IMDOOCEJIHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMNDCBKJEI_IMDOOCEJIHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMNDCBKJEI_IMDOOCEJIHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ONMCNKBOLDA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ONMCNKBOLDA { static constexpr ::std::uintptr_t rva = 0x20081FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONMCNKBOLDA"; using Fn = Fn_ONMCNKBOLDA; };
    ::System::Void ONMCNKBOLDA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMNDCBKJEI_ONMCNKBOLDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMNDCBKJEI_ONMCNKBOLDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAPIGKOIMJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OAPIGKOIMJL { static constexpr ::std::uintptr_t rva = 0x20081FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAPIGKOIMJL"; using Fn = Fn_OAPIGKOIMJL; };
    ::System::UInt32 OAPIGKOIMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMNDCBKJEI_OAPIGKOIMJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMNDCBKJEI_OAPIGKOIMJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAEKBILGPCO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FAEKBILGPCO { static constexpr ::std::uintptr_t rva = 0x20081FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAEKBILGPCO"; using Fn = Fn_FAEKBILGPCO; };
    ::System::Void FAEKBILGPCO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMNDCBKJEI_FAEKBILGPCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMNDCBKJEI_FAEKBILGPCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20081FE0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMNDCBKJEI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMNDCBKJEI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PAMNDCBKJEI*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20082140u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PAMNDCBKJEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMNDCBKJEI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PAMNDCBKJEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMNDCBKJEI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PAMNDCBKJEI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20082270u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMNDCBKJEI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMNDCBKJEI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x200822E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMNDCBKJEI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMNDCBKJEI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20082340u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMNDCBKJEI_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMNDCBKJEI_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x200824B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMNDCBKJEI_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMNDCBKJEI_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PAMNDCBKJEI*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20082650u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PAMNDCBKJEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMNDCBKJEI_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAMNDCBKJEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMNDCBKJEI_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PAMNDCBKJEI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20082700u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAMNDCBKJEI_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAMNDCBKJEI_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAMNDCBKJEI) == 0x28, "PAMNDCBKJEI size mismatch");
static_assert(offsetof(PAMNDCBKJEI, DHHIJOGAOFI) == 0x10, "PAMNDCBKJEI.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PAMNDCBKJEI, HPAIJEBDKNN) == 0x18, "PAMNDCBKJEI.HPAIJEBDKNN offset mismatch");
static_assert(offsetof(PAMNDCBKJEI, NAEACGPKNNH) == 0x20, "PAMNDCBKJEI.NAEACGPKNNH offset mismatch");
static_assert(offsetof(PAMNDCBKJEI, DKHHABIAPGM) == 0x24, "PAMNDCBKJEI.DKHHABIAPGM offset mismatch");
UNITYSDK_DIAG_POP
