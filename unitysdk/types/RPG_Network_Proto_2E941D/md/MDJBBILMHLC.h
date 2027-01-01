#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDJBBILMHLC_CTOR_OFFSET UNITYSDK_OFFSET(0x20C2E810)
#define MDJBBILMHLC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20C2E860)
#define MDJBBILMHLC_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C2F300)
#define MDJBBILMHLC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C2E7A0)
#define MDJBBILMHLC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C2E800)
#define MDJBBILMHLC_CLONE_OFFSET UNITYSDK_OFFSET(0x20C2E920)
#define MDJBBILMHLC_FACNAPFIPOJ_OFFSET UNITYSDK_OFFSET(0x20C2E970)
#define MDJBBILMHLC_NFIDBDMCPFI_OFFSET UNITYSDK_OFFSET(0x20C2E980)
#define MDJBBILMHLC_HNBEEEALKNG_OFFSET UNITYSDK_OFFSET(0x20C2E990)
#define MDJBBILMHLC_HBHPPOJOBGA_OFFSET UNITYSDK_OFFSET(0x20C2E9A0)
#define MDJBBILMHLC_FBGLLBMAANF_OFFSET UNITYSDK_OFFSET(0x20C2E9B0)
#define MDJBBILMHLC_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C2E9C0)
#define MDJBBILMHLC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20C2EB50)
#define MDJBBILMHLC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C2EC80)
#define MDJBBILMHLC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C2ECF0)
#define MDJBBILMHLC_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C2ED50)
#define MDJBBILMHLC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C2EEC0)
#define MDJBBILMHLC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C2F060)
#define MDJBBILMHLC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20C2F110)

namespace offsets {
struct MDJBBILMHLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30621u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_EOHMIOEPOGP = 0x18u;
    static constexpr ::std::size_t kField_INGNOGNLFBC = 0x20u;
    static constexpr ::std::size_t kField_LFGIGDPIGJE = 0x24u;
    static constexpr ::std::uint32_t kStatic_JMDAEILPNNF = 0x2F020u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2F028u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20C2E810u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20C2E860u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20C2F300u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20C2E7A0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20C2E800u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20C2E920u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_FACNAPFIPOJ = 0x20C2E970u;
    static constexpr ::std::uintptr_t kRva_NFIDBDMCPFI = 0x20C2E980u;
    static constexpr ::std::uintptr_t kRva_HNBEEEALKNG = 0x20C2E990u;
    static constexpr ::std::uintptr_t kRva_HBHPPOJOBGA = 0x20C2E9A0u;
    static constexpr ::std::uintptr_t kRva_FBGLLBMAANF = 0x20C2E9B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20C2E9C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20C2EB50u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20C2EC80u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20C2ECF0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20C2ED50u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20C2EEC0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20C2F060u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20C2F110u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDJBBILMHLC_TypeDefinitionIndex = 30621u;
#pragma pack(push, 1)
class MDJBBILMHLC : public ::Il2CppObject {
public:
    using u_u_c = ::MDJBBILMHLC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* EOHMIOEPOGP; // 0x18
    ::System::UInt32 INGNOGNLFBC; // 0x20
    ::System::UInt32 LFGIGDPIGJE; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_JMDAEILPNNF() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MDJBBILMHLC_TypeDefinitionIndex, 0x2F020u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MDJBBILMHLC_TypeDefinitionIndex, 0x2F028u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20C2E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJBBILMHLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJBBILMHLC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MDJBBILMHLC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20C2E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MDJBBILMHLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJBBILMHLC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDJBBILMHLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJBBILMHLC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20C2F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJBBILMHLC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJBBILMHLC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20C2E7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJBBILMHLC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJBBILMHLC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20C2E800u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJBBILMHLC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJBBILMHLC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::MDJBBILMHLC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20C2E920u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MDJBBILMHLC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJBBILMHLC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDJBBILMHLC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJBBILMHLC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MDJBBILMHLC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MDJBBILMHLC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FACNAPFIPOJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FACNAPFIPOJ { static constexpr ::std::uintptr_t rva = 0x20C2E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FACNAPFIPOJ"; using Fn = Fn_FACNAPFIPOJ; };
    ::Il2CppObject* FACNAPFIPOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJBBILMHLC_FACNAPFIPOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJBBILMHLC_FACNAPFIPOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NFIDBDMCPFI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NFIDBDMCPFI { static constexpr ::std::uintptr_t rva = 0x20C2E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFIDBDMCPFI"; using Fn = Fn_NFIDBDMCPFI; };
    ::System::UInt32 NFIDBDMCPFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJBBILMHLC_NFIDBDMCPFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJBBILMHLC_NFIDBDMCPFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HNBEEEALKNG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HNBEEEALKNG { static constexpr ::std::uintptr_t rva = 0x20C2E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNBEEEALKNG"; using Fn = Fn_HNBEEEALKNG; };
    ::System::Void HNBEEEALKNG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJBBILMHLC_HNBEEEALKNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJBBILMHLC_HNBEEEALKNG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBHPPOJOBGA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HBHPPOJOBGA { static constexpr ::std::uintptr_t rva = 0x20C2E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBHPPOJOBGA"; using Fn = Fn_HBHPPOJOBGA; };
    ::System::UInt32 HBHPPOJOBGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJBBILMHLC_HBHPPOJOBGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJBBILMHLC_HBHPPOJOBGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FBGLLBMAANF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FBGLLBMAANF { static constexpr ::std::uintptr_t rva = 0x20C2E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBGLLBMAANF"; using Fn = Fn_FBGLLBMAANF; };
    ::System::Void FBGLLBMAANF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJBBILMHLC_FBGLLBMAANF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJBBILMHLC_FBGLLBMAANF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20C2E9C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJBBILMHLC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJBBILMHLC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MDJBBILMHLC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20C2EB50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MDJBBILMHLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJBBILMHLC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MDJBBILMHLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJBBILMHLC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MDJBBILMHLC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20C2EC80u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJBBILMHLC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJBBILMHLC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20C2ECF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJBBILMHLC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJBBILMHLC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20C2ED50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJBBILMHLC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJBBILMHLC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20C2EEC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJBBILMHLC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJBBILMHLC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MDJBBILMHLC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20C2F060u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MDJBBILMHLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJBBILMHLC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDJBBILMHLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJBBILMHLC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MDJBBILMHLC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20C2F110u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJBBILMHLC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJBBILMHLC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDJBBILMHLC) == 0x28, "MDJBBILMHLC size mismatch");
static_assert(offsetof(MDJBBILMHLC, DHHIJOGAOFI) == 0x10, "MDJBBILMHLC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(MDJBBILMHLC, EOHMIOEPOGP) == 0x18, "MDJBBILMHLC.EOHMIOEPOGP offset mismatch");
static_assert(offsetof(MDJBBILMHLC, INGNOGNLFBC) == 0x20, "MDJBBILMHLC.INGNOGNLFBC offset mismatch");
static_assert(offsetof(MDJBBILMHLC, LFGIGDPIGJE) == 0x24, "MDJBBILMHLC.LFGIGDPIGJE offset mismatch");
UNITYSDK_DIAG_POP
