#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BEDLDBOAPPM_CTOR_OFFSET UNITYSDK_OFFSET(0x20BEA5F0)
#define BEDLDBOAPPM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20BEA600)
#define BEDLDBOAPPM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20BEAEB0)
#define BEDLDBOAPPM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20BEA580)
#define BEDLDBOAPPM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20BEA5E0)
#define BEDLDBOAPPM_CLONE_OFFSET UNITYSDK_OFFSET(0x20BEA640)
#define BEDLDBOAPPM_COGNLAIFAHA_OFFSET UNITYSDK_OFFSET(0x20BEA6C0)
#define BEDLDBOAPPM_LKIBNGNDOFF_OFFSET UNITYSDK_OFFSET(0x20BEA6D0)
#define BEDLDBOAPPM_MAKHLOBJHLM_OFFSET UNITYSDK_OFFSET(0x20BEA6E0)
#define BEDLDBOAPPM_NPNOFEKIEMJ_OFFSET UNITYSDK_OFFSET(0x20BEA6F0)
#define BEDLDBOAPPM_FFFDGCMLLAI_OFFSET UNITYSDK_OFFSET(0x20BEA700)
#define BEDLDBOAPPM_ENEIEIPBBPN_OFFSET UNITYSDK_OFFSET(0x20BEA710)
#define BEDLDBOAPPM_EQUALS_OFFSET UNITYSDK_OFFSET(0x20BEA720)
#define BEDLDBOAPPM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20BEA7A0)
#define BEDLDBOAPPM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20BEA880)
#define BEDLDBOAPPM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20BEA8E0)
#define BEDLDBOAPPM_WRITETO_OFFSET UNITYSDK_OFFSET(0x20BEA940)
#define BEDLDBOAPPM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20BEAA80)
#define BEDLDBOAPPM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20BEACC0)
#define BEDLDBOAPPM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20BEAD10)

namespace offsets {
struct BEDLDBOAPPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27237u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_MFHNPAODGGN = 0x18u;
    static constexpr ::std::size_t kField_BGHAMFEEKBI = 0x20u;
    static constexpr ::std::size_t kField_GFNEFHEHFOC = 0x28u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x25B90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20BEA5F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20BEA600u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20BEAEB0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20BEA580u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20BEA5E0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20BEA640u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_COGNLAIFAHA = 0x20BEA6C0u;
    static constexpr ::std::uintptr_t kRva_LKIBNGNDOFF = 0x20BEA6D0u;
    static constexpr ::std::uintptr_t kRva_MAKHLOBJHLM = 0x20BEA6E0u;
    static constexpr ::std::uintptr_t kRva_NPNOFEKIEMJ = 0x20BEA6F0u;
    static constexpr ::std::uintptr_t kRva_FFFDGCMLLAI = 0x20BEA700u;
    static constexpr ::std::uintptr_t kRva_ENEIEIPBBPN = 0x20BEA710u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20BEA720u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20BEA7A0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20BEA880u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20BEA8E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20BEA940u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20BEAA80u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20BEACC0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20BEAD10u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEDLDBOAPPM_TypeDefinitionIndex = 27237u;
#pragma pack(push, 1)
class BEDLDBOAPPM : public ::Il2CppObject {
public:
    using u_u_c = ::BEDLDBOAPPM__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Int64 MFHNPAODGGN; // 0x18
    ::System::UInt32 BGHAMFEEKBI; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::Int64 GFNEFHEHFOC; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BEDLDBOAPPM_TypeDefinitionIndex, 0x25B90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20BEA5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDLDBOAPPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDLDBOAPPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BEDLDBOAPPM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20BEA600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BEDLDBOAPPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDLDBOAPPM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BEDLDBOAPPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDLDBOAPPM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20BEAEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDLDBOAPPM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDLDBOAPPM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20BEA580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDLDBOAPPM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDLDBOAPPM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20BEA5E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDLDBOAPPM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDLDBOAPPM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BEDLDBOAPPM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20BEA640u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BEDLDBOAPPM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDLDBOAPPM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEDLDBOAPPM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDLDBOAPPM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BEDLDBOAPPM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BEDLDBOAPPM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_COGNLAIFAHA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_COGNLAIFAHA { static constexpr ::std::uintptr_t rva = 0x20BEA6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COGNLAIFAHA"; using Fn = Fn_COGNLAIFAHA; };
    ::System::UInt32 COGNLAIFAHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDLDBOAPPM_COGNLAIFAHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDLDBOAPPM_COGNLAIFAHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LKIBNGNDOFF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LKIBNGNDOFF { static constexpr ::std::uintptr_t rva = 0x20BEA6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKIBNGNDOFF"; using Fn = Fn_LKIBNGNDOFF; };
    ::System::Void LKIBNGNDOFF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDLDBOAPPM_LKIBNGNDOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDLDBOAPPM_LKIBNGNDOFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAKHLOBJHLM = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_MAKHLOBJHLM { static constexpr ::std::uintptr_t rva = 0x20BEA6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAKHLOBJHLM"; using Fn = Fn_MAKHLOBJHLM; };
    ::System::Int64 MAKHLOBJHLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDLDBOAPPM_MAKHLOBJHLM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDLDBOAPPM_MAKHLOBJHLM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPNOFEKIEMJ = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_NPNOFEKIEMJ { static constexpr ::std::uintptr_t rva = 0x20BEA6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPNOFEKIEMJ"; using Fn = Fn_NPNOFEKIEMJ; };
    ::System::Void NPNOFEKIEMJ(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDLDBOAPPM_NPNOFEKIEMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDLDBOAPPM_NPNOFEKIEMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFFDGCMLLAI = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_FFFDGCMLLAI { static constexpr ::std::uintptr_t rva = 0x20BEA700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFFDGCMLLAI"; using Fn = Fn_FFFDGCMLLAI; };
    ::System::Int64 FFFDGCMLLAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDLDBOAPPM_FFFDGCMLLAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDLDBOAPPM_FFFDGCMLLAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENEIEIPBBPN = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ENEIEIPBBPN { static constexpr ::std::uintptr_t rva = 0x20BEA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENEIEIPBBPN"; using Fn = Fn_ENEIEIPBBPN; };
    ::System::Void ENEIEIPBBPN(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDLDBOAPPM_ENEIEIPBBPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDLDBOAPPM_ENEIEIPBBPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20BEA720u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDLDBOAPPM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDLDBOAPPM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BEDLDBOAPPM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20BEA7A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BEDLDBOAPPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDLDBOAPPM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BEDLDBOAPPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDLDBOAPPM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BEDLDBOAPPM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20BEA880u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDLDBOAPPM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDLDBOAPPM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20BEA8E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDLDBOAPPM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDLDBOAPPM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20BEA940u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDLDBOAPPM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDLDBOAPPM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20BEAA80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDLDBOAPPM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDLDBOAPPM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BEDLDBOAPPM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20BEACC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BEDLDBOAPPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDLDBOAPPM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BEDLDBOAPPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDLDBOAPPM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BEDLDBOAPPM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20BEAD10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDLDBOAPPM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDLDBOAPPM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEDLDBOAPPM) == 0x30, "BEDLDBOAPPM size mismatch");
static_assert(offsetof(BEDLDBOAPPM, DHHIJOGAOFI) == 0x10, "BEDLDBOAPPM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BEDLDBOAPPM, MFHNPAODGGN) == 0x18, "BEDLDBOAPPM.MFHNPAODGGN offset mismatch");
static_assert(offsetof(BEDLDBOAPPM, BGHAMFEEKBI) == 0x20, "BEDLDBOAPPM.BGHAMFEEKBI offset mismatch");
static_assert(offsetof(BEDLDBOAPPM, GFNEFHEHFOC) == 0x28, "BEDLDBOAPPM.GFNEFHEHFOC offset mismatch");
UNITYSDK_DIAG_POP
