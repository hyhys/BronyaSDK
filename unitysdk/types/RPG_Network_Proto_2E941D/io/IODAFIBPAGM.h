#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IODAFIBPAGM_CTOR_OFFSET UNITYSDK_OFFSET(0x208AB800)
#define IODAFIBPAGM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x208AB840)
#define IODAFIBPAGM_CCTOR_OFFSET UNITYSDK_OFFSET(0x208AC240)
#define IODAFIBPAGM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x208AB7C0)
#define IODAFIBPAGM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x208AB7F0)
#define IODAFIBPAGM_CLONE_OFFSET UNITYSDK_OFFSET(0x208AB8E0)
#define IODAFIBPAGM_OCACDPCLIBF_OFFSET UNITYSDK_OFFSET(0x208AB910)
#define IODAFIBPAGM_FCAIJANDDDP_OFFSET UNITYSDK_OFFSET(0x208AB920)
#define IODAFIBPAGM_PDMNDBMHAPF_OFFSET UNITYSDK_OFFSET(0x208AB930)
#define IODAFIBPAGM_GIBPHJHJHIF_OFFSET UNITYSDK_OFFSET(0x208AB940)
#define IODAFIBPAGM_ADINCOJHALG_OFFSET UNITYSDK_OFFSET(0x208AB950)
#define IODAFIBPAGM_EQUALS_OFFSET UNITYSDK_OFFSET(0x208AB960)
#define IODAFIBPAGM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x208ABAC0)
#define IODAFIBPAGM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x208ABBF0)
#define IODAFIBPAGM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x208ABC60)
#define IODAFIBPAGM_WRITETO_OFFSET UNITYSDK_OFFSET(0x208ABCC0)
#define IODAFIBPAGM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x208ABE30)
#define IODAFIBPAGM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x208ABFB0)
#define IODAFIBPAGM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x208AC060)

namespace offsets {
struct IODAFIBPAGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27419u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIHJOLFNAPH = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_AFFBGDFNCBG = 0x20u;
    static constexpr ::std::size_t kField_EGJDFIPLGMO = 0x24u;
    static constexpr ::std::uint32_t kStatic_JCHNJPHNMJP = 0x259B0u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x259B8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x208AB800u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x208AB840u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x208AC240u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x208AB7C0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x208AB7F0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x208AB8E0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OCACDPCLIBF = 0x208AB910u;
    static constexpr ::std::uintptr_t kRva_FCAIJANDDDP = 0x208AB920u;
    static constexpr ::std::uintptr_t kRva_PDMNDBMHAPF = 0x208AB930u;
    static constexpr ::std::uintptr_t kRva_GIBPHJHJHIF = 0x208AB940u;
    static constexpr ::std::uintptr_t kRva_ADINCOJHALG = 0x208AB950u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x208AB960u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x208ABAC0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x208ABBF0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x208ABC60u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x208ABCC0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x208ABE30u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x208ABFB0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x208AC060u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IODAFIBPAGM_TypeDefinitionIndex = 27419u;
#pragma pack(push, 1)
class IODAFIBPAGM : public ::Il2CppObject {
public:
    using u_u_c = ::IODAFIBPAGM__u_u_c;
    ::Il2CppObject* DIHJOLFNAPH; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 AFFBGDFNCBG; // 0x20
    ::System::UInt32 EGJDFIPLGMO; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_JCHNJPHNMJP() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IODAFIBPAGM_TypeDefinitionIndex, 0x259B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IODAFIBPAGM_TypeDefinitionIndex, 0x259B8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x208AB800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODAFIBPAGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODAFIBPAGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::IODAFIBPAGM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x208AB840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::IODAFIBPAGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODAFIBPAGM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IODAFIBPAGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODAFIBPAGM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x208AC240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODAFIBPAGM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODAFIBPAGM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x208AB7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODAFIBPAGM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODAFIBPAGM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x208AB7F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODAFIBPAGM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODAFIBPAGM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::IODAFIBPAGM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x208AB8E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::IODAFIBPAGM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODAFIBPAGM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IODAFIBPAGM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODAFIBPAGM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IODAFIBPAGM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::IODAFIBPAGM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OCACDPCLIBF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OCACDPCLIBF { static constexpr ::std::uintptr_t rva = 0x208AB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCACDPCLIBF"; using Fn = Fn_OCACDPCLIBF; };
    ::System::UInt32 OCACDPCLIBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODAFIBPAGM_OCACDPCLIBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODAFIBPAGM_OCACDPCLIBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCAIJANDDDP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FCAIJANDDDP { static constexpr ::std::uintptr_t rva = 0x208AB920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCAIJANDDDP"; using Fn = Fn_FCAIJANDDDP; };
    ::System::Void FCAIJANDDDP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODAFIBPAGM_FCAIJANDDDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODAFIBPAGM_FCAIJANDDDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDMNDBMHAPF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PDMNDBMHAPF { static constexpr ::std::uintptr_t rva = 0x208AB930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDMNDBMHAPF"; using Fn = Fn_PDMNDBMHAPF; };
    ::System::UInt32 PDMNDBMHAPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODAFIBPAGM_PDMNDBMHAPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODAFIBPAGM_PDMNDBMHAPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GIBPHJHJHIF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GIBPHJHJHIF { static constexpr ::std::uintptr_t rva = 0x208AB940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIBPHJHJHIF"; using Fn = Fn_GIBPHJHJHIF; };
    ::System::Void GIBPHJHJHIF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODAFIBPAGM_GIBPHJHJHIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODAFIBPAGM_GIBPHJHJHIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ADINCOJHALG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ADINCOJHALG { static constexpr ::std::uintptr_t rva = 0x208AB950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADINCOJHALG"; using Fn = Fn_ADINCOJHALG; };
    ::Il2CppObject* ADINCOJHALG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODAFIBPAGM_ADINCOJHALG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODAFIBPAGM_ADINCOJHALG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x208AB960u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODAFIBPAGM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODAFIBPAGM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::IODAFIBPAGM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x208ABAC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::IODAFIBPAGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODAFIBPAGM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IODAFIBPAGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODAFIBPAGM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::IODAFIBPAGM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x208ABBF0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODAFIBPAGM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODAFIBPAGM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x208ABC60u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODAFIBPAGM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODAFIBPAGM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x208ABCC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODAFIBPAGM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODAFIBPAGM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x208ABE30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODAFIBPAGM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODAFIBPAGM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::IODAFIBPAGM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x208ABFB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::IODAFIBPAGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODAFIBPAGM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IODAFIBPAGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODAFIBPAGM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::IODAFIBPAGM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x208AC060u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODAFIBPAGM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODAFIBPAGM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IODAFIBPAGM) == 0x28, "IODAFIBPAGM size mismatch");
static_assert(offsetof(IODAFIBPAGM, DIHJOLFNAPH) == 0x10, "IODAFIBPAGM.DIHJOLFNAPH offset mismatch");
static_assert(offsetof(IODAFIBPAGM, DHHIJOGAOFI) == 0x18, "IODAFIBPAGM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(IODAFIBPAGM, AFFBGDFNCBG) == 0x20, "IODAFIBPAGM.AFFBGDFNCBG offset mismatch");
static_assert(offsetof(IODAFIBPAGM, EGJDFIPLGMO) == 0x24, "IODAFIBPAGM.EGJDFIPLGMO offset mismatch");
UNITYSDK_DIAG_POP
