#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JOIAADCLOGF_CTOR_OFFSET UNITYSDK_OFFSET(0x209AE580)
#define JOIAADCLOGF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x209AE5D0)
#define JOIAADCLOGF_CCTOR_OFFSET UNITYSDK_OFFSET(0x209AED90)
#define JOIAADCLOGF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x209AE540)
#define JOIAADCLOGF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x209AE570)
#define JOIAADCLOGF_CLONE_OFFSET UNITYSDK_OFFSET(0x209AE660)
#define JOIAADCLOGF_PMFMAFPFBGJ_OFFSET UNITYSDK_OFFSET(0x209AE690)
#define JOIAADCLOGF_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x209AE6A0)
#define JOIAADCLOGF_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x209AE6B0)
#define JOIAADCLOGF_KMFAKHAKJLL_OFFSET UNITYSDK_OFFSET(0x209AE6C0)
#define JOIAADCLOGF_CEKHBMFJDIH_OFFSET UNITYSDK_OFFSET(0x209AE6D0)
#define JOIAADCLOGF_EQUALS_OFFSET UNITYSDK_OFFSET(0x209AE6E0)
#define JOIAADCLOGF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x209AE760)
#define JOIAADCLOGF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x209AE860)
#define JOIAADCLOGF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x209AE960)
#define JOIAADCLOGF_WRITETO_OFFSET UNITYSDK_OFFSET(0x209AE9C0)
#define JOIAADCLOGF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x209AEAF0)
#define JOIAADCLOGF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x209AEC60)
#define JOIAADCLOGF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x209AECC0)

namespace offsets {
struct JOIAADCLOGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27781u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_EDKFHJOFFPM = 0x18u;
    static constexpr ::std::size_t kField_GBHALKHPMCE = 0x20u;
    static constexpr ::std::size_t kField_NAEACGPKNNH = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x57890u;
    static constexpr ::std::uint32_t kStatic_ALEJKEIOAAE = 0x57898u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x209AE580u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x209AE5D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x209AED90u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x209AE540u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x209AE570u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x209AE660u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PMFMAFPFBGJ = 0x209AE690u;
    static constexpr ::std::uintptr_t kRva_OAPIGKOIMJL = 0x209AE6A0u;
    static constexpr ::std::uintptr_t kRva_FAEKBILGPCO = 0x209AE6B0u;
    static constexpr ::std::uintptr_t kRva_KMFAKHAKJLL = 0x209AE6C0u;
    static constexpr ::std::uintptr_t kRva_CEKHBMFJDIH = 0x209AE6D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x209AE6E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x209AE760u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x209AE860u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x209AE960u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x209AE9C0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x209AEAF0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x209AEC60u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x209AECC0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOIAADCLOGF_TypeDefinitionIndex = 27781u;
#pragma pack(push, 1)
class JOIAADCLOGF : public ::Il2CppObject {
public:
    using u_u_c = ::JOIAADCLOGF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* EDKFHJOFFPM; // 0x18
    ::System::UInt32 GBHALKHPMCE; // 0x20
    ::System::UInt32 NAEACGPKNNH; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JOIAADCLOGF_TypeDefinitionIndex, 0x57890u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_ALEJKEIOAAE() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JOIAADCLOGF_TypeDefinitionIndex, 0x57898u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x209AE580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIAADCLOGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIAADCLOGF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JOIAADCLOGF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x209AE5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JOIAADCLOGF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIAADCLOGF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOIAADCLOGF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIAADCLOGF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x209AED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIAADCLOGF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIAADCLOGF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x209AE540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIAADCLOGF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIAADCLOGF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x209AE570u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIAADCLOGF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIAADCLOGF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JOIAADCLOGF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x209AE660u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JOIAADCLOGF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIAADCLOGF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JOIAADCLOGF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIAADCLOGF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JOIAADCLOGF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JOIAADCLOGF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PMFMAFPFBGJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PMFMAFPFBGJ { static constexpr ::std::uintptr_t rva = 0x209AE690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMFMAFPFBGJ"; using Fn = Fn_PMFMAFPFBGJ; };
    ::Il2CppObject* PMFMAFPFBGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIAADCLOGF_PMFMAFPFBGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIAADCLOGF_PMFMAFPFBGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OAPIGKOIMJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OAPIGKOIMJL { static constexpr ::std::uintptr_t rva = 0x209AE6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAPIGKOIMJL"; using Fn = Fn_OAPIGKOIMJL; };
    ::System::UInt32 OAPIGKOIMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIAADCLOGF_OAPIGKOIMJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIAADCLOGF_OAPIGKOIMJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAEKBILGPCO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FAEKBILGPCO { static constexpr ::std::uintptr_t rva = 0x209AE6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAEKBILGPCO"; using Fn = Fn_FAEKBILGPCO; };
    ::System::Void FAEKBILGPCO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIAADCLOGF_FAEKBILGPCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIAADCLOGF_FAEKBILGPCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMFAKHAKJLL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KMFAKHAKJLL { static constexpr ::std::uintptr_t rva = 0x209AE6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMFAKHAKJLL"; using Fn = Fn_KMFAKHAKJLL; };
    ::System::UInt32 KMFAKHAKJLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIAADCLOGF_KMFAKHAKJLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIAADCLOGF_KMFAKHAKJLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CEKHBMFJDIH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CEKHBMFJDIH { static constexpr ::std::uintptr_t rva = 0x209AE6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEKHBMFJDIH"; using Fn = Fn_CEKHBMFJDIH; };
    ::System::Void CEKHBMFJDIH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIAADCLOGF_CEKHBMFJDIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIAADCLOGF_CEKHBMFJDIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x209AE6E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIAADCLOGF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIAADCLOGF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JOIAADCLOGF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x209AE760u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JOIAADCLOGF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIAADCLOGF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JOIAADCLOGF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIAADCLOGF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JOIAADCLOGF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x209AE860u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIAADCLOGF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIAADCLOGF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x209AE960u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIAADCLOGF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIAADCLOGF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x209AE9C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIAADCLOGF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIAADCLOGF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x209AEAF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIAADCLOGF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIAADCLOGF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JOIAADCLOGF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x209AEC60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JOIAADCLOGF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIAADCLOGF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOIAADCLOGF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIAADCLOGF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JOIAADCLOGF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x209AECC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIAADCLOGF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIAADCLOGF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOIAADCLOGF) == 0x28, "JOIAADCLOGF size mismatch");
static_assert(offsetof(JOIAADCLOGF, DHHIJOGAOFI) == 0x10, "JOIAADCLOGF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JOIAADCLOGF, EDKFHJOFFPM) == 0x18, "JOIAADCLOGF.EDKFHJOFFPM offset mismatch");
static_assert(offsetof(JOIAADCLOGF, GBHALKHPMCE) == 0x20, "JOIAADCLOGF.GBHALKHPMCE offset mismatch");
static_assert(offsetof(JOIAADCLOGF, NAEACGPKNNH) == 0x24, "JOIAADCLOGF.NAEACGPKNNH offset mismatch");
UNITYSDK_DIAG_POP
