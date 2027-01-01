#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMOGLECADPG_CTOR_OFFSET UNITYSDK_OFFSET(0x207A7F10)
#define HMOGLECADPG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x207A7F20)
#define HMOGLECADPG_CCTOR_OFFSET UNITYSDK_OFFSET(0x207A8860)
#define HMOGLECADPG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x207A7ED0)
#define HMOGLECADPG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207A7F00)
#define HMOGLECADPG_CLONE_OFFSET UNITYSDK_OFFSET(0x207A7F70)
#define HMOGLECADPG_HCOIFBALCNA_OFFSET UNITYSDK_OFFSET(0x207A7FD0)
#define HMOGLECADPG_AFMCDJJPIIN_OFFSET UNITYSDK_OFFSET(0x207A7FE0)
#define HMOGLECADPG_EJDIMEGMAKG_OFFSET UNITYSDK_OFFSET(0x207A7FF0)
#define HMOGLECADPG_GOIACKBBPOD_OFFSET UNITYSDK_OFFSET(0x207A8000)
#define HMOGLECADPG_HCPHCMPGDLE_OFFSET UNITYSDK_OFFSET(0x207A8010)
#define HMOGLECADPG_KPPNLCJKJAD_OFFSET UNITYSDK_OFFSET(0x207A8020)
#define HMOGLECADPG_EQUALS_OFFSET UNITYSDK_OFFSET(0x207A8070)
#define HMOGLECADPG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x207A8180)
#define HMOGLECADPG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207A8290)
#define HMOGLECADPG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x207A8340)
#define HMOGLECADPG_WRITETO_OFFSET UNITYSDK_OFFSET(0x207A83A0)
#define HMOGLECADPG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x207A84E0)
#define HMOGLECADPG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x207A8630)
#define HMOGLECADPG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x207A8690)

namespace offsets {
struct HMOGLECADPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30333u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LBGDMOBHJCE = 0x18u;
    static constexpr ::std::size_t kField_IBEBBFIHLLP = 0x20u;
    static constexpr ::std::size_t kField_EMHBAOIIKLC = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x25570u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x207A7F10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x207A7F20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x207A8860u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x207A7ED0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x207A7F00u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x207A7F70u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HCOIFBALCNA = 0x207A7FD0u;
    static constexpr ::std::uintptr_t kRva_AFMCDJJPIIN = 0x207A7FE0u;
    static constexpr ::std::uintptr_t kRva_EJDIMEGMAKG = 0x207A7FF0u;
    static constexpr ::std::uintptr_t kRva_GOIACKBBPOD = 0x207A8000u;
    static constexpr ::std::uintptr_t kRva_HCPHCMPGDLE = 0x207A8010u;
    static constexpr ::std::uintptr_t kRva_KPPNLCJKJAD = 0x207A8020u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x207A8070u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x207A8180u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x207A8290u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x207A8340u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x207A83A0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x207A84E0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x207A8630u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x207A8690u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMOGLECADPG_TypeDefinitionIndex = 30333u;
#pragma pack(push, 1)
class HMOGLECADPG : public ::Il2CppObject {
public:
    using u_u_c = ::HMOGLECADPG__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::String* LBGDMOBHJCE; // 0x18
    ::System::UInt32 IBEBBFIHLLP; // 0x20
    ::System::UInt32 EMHBAOIIKLC; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HMOGLECADPG_TypeDefinitionIndex, 0x25570u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x207A7F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMOGLECADPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMOGLECADPG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HMOGLECADPG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x207A7F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HMOGLECADPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMOGLECADPG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMOGLECADPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMOGLECADPG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x207A8860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMOGLECADPG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMOGLECADPG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x207A7ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMOGLECADPG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMOGLECADPG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x207A7F00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMOGLECADPG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMOGLECADPG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HMOGLECADPG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x207A7F70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HMOGLECADPG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMOGLECADPG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HMOGLECADPG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMOGLECADPG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HMOGLECADPG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HMOGLECADPG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HCOIFBALCNA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HCOIFBALCNA { static constexpr ::std::uintptr_t rva = 0x207A7FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCOIFBALCNA"; using Fn = Fn_HCOIFBALCNA; };
    ::System::UInt32 HCOIFBALCNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMOGLECADPG_HCOIFBALCNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMOGLECADPG_HCOIFBALCNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFMCDJJPIIN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AFMCDJJPIIN { static constexpr ::std::uintptr_t rva = 0x207A7FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFMCDJJPIIN"; using Fn = Fn_AFMCDJJPIIN; };
    ::System::Void AFMCDJJPIIN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMOGLECADPG_AFMCDJJPIIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMOGLECADPG_AFMCDJJPIIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJDIMEGMAKG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EJDIMEGMAKG { static constexpr ::std::uintptr_t rva = 0x207A7FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJDIMEGMAKG"; using Fn = Fn_EJDIMEGMAKG; };
    ::System::UInt32 EJDIMEGMAKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMOGLECADPG_EJDIMEGMAKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMOGLECADPG_EJDIMEGMAKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GOIACKBBPOD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GOIACKBBPOD { static constexpr ::std::uintptr_t rva = 0x207A8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOIACKBBPOD"; using Fn = Fn_GOIACKBBPOD; };
    ::System::Void GOIACKBBPOD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMOGLECADPG_GOIACKBBPOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMOGLECADPG_GOIACKBBPOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCPHCMPGDLE = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HCPHCMPGDLE { static constexpr ::std::uintptr_t rva = 0x207A8010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCPHCMPGDLE"; using Fn = Fn_HCPHCMPGDLE; };
    ::System::String* HCPHCMPGDLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMOGLECADPG_HCPHCMPGDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMOGLECADPG_HCPHCMPGDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPPNLCJKJAD = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KPPNLCJKJAD { static constexpr ::std::uintptr_t rva = 0x207A8020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPPNLCJKJAD"; using Fn = Fn_KPPNLCJKJAD; };
    ::System::Void KPPNLCJKJAD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMOGLECADPG_KPPNLCJKJAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMOGLECADPG_KPPNLCJKJAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x207A8070u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMOGLECADPG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMOGLECADPG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HMOGLECADPG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x207A8180u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HMOGLECADPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMOGLECADPG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HMOGLECADPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMOGLECADPG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HMOGLECADPG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x207A8290u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMOGLECADPG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMOGLECADPG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x207A8340u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMOGLECADPG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMOGLECADPG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x207A83A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMOGLECADPG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMOGLECADPG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x207A84E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMOGLECADPG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMOGLECADPG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HMOGLECADPG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x207A8630u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HMOGLECADPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMOGLECADPG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMOGLECADPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMOGLECADPG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HMOGLECADPG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x207A8690u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMOGLECADPG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMOGLECADPG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMOGLECADPG) == 0x28, "HMOGLECADPG size mismatch");
static_assert(offsetof(HMOGLECADPG, DHHIJOGAOFI) == 0x10, "HMOGLECADPG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HMOGLECADPG, LBGDMOBHJCE) == 0x18, "HMOGLECADPG.LBGDMOBHJCE offset mismatch");
static_assert(offsetof(HMOGLECADPG, IBEBBFIHLLP) == 0x20, "HMOGLECADPG.IBEBBFIHLLP offset mismatch");
static_assert(offsetof(HMOGLECADPG, EMHBAOIIKLC) == 0x24, "HMOGLECADPG.EMHBAOIIKLC offset mismatch");
UNITYSDK_DIAG_POP
