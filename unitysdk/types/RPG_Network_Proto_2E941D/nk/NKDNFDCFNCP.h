#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKDNFDCFNCP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF07750)
#define NKDNFDCFNCP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FF07790)
#define NKDNFDCFNCP_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF08270)
#define NKDNFDCFNCP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FF07710)
#define NKDNFDCFNCP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FF07740)
#define NKDNFDCFNCP_CLONE_OFFSET UNITYSDK_OFFSET(0x1FF07870)
#define NKDNFDCFNCP_FFPAKAGAGDC_OFFSET UNITYSDK_OFFSET(0x1FF078A0)
#define NKDNFDCFNCP_BCFNGHLBDLL_OFFSET UNITYSDK_OFFSET(0x1FF078B0)
#define NKDNFDCFNCP_KLFGLKBIMEI_OFFSET UNITYSDK_OFFSET(0x1FF078C0)
#define NKDNFDCFNCP_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FF078D0)
#define NKDNFDCFNCP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FF07AC0)
#define NKDNFDCFNCP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FF07C90)
#define NKDNFDCFNCP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FF07D30)
#define NKDNFDCFNCP_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FF07D90)
#define NKDNFDCFNCP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FF07EA0)
#define NKDNFDCFNCP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FF07F90)
#define NKDNFDCFNCP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FF080A0)

namespace offsets {
struct NKDNFDCFNCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31758u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEKOBDNNNDK = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_OOHMIECCIPM = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x4FFF0u;
    static constexpr ::std::uint32_t kStatic_BAFAEHMLHCF = 0x4FFF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FF07750u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FF07790u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FF08270u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FF07710u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FF07740u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FF07870u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_FFPAKAGAGDC = 0x1FF078A0u;
    static constexpr ::std::uintptr_t kRva_BCFNGHLBDLL = 0x1FF078B0u;
    static constexpr ::std::uintptr_t kRva_KLFGLKBIMEI = 0x1FF078C0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FF078D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FF07AC0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FF07C90u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FF07D30u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FF07D90u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FF07EA0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FF07F90u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FF080A0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKDNFDCFNCP_TypeDefinitionIndex = 31758u;
#pragma pack(push, 1)
class NKDNFDCFNCP : public ::Il2CppObject {
public:
    using u_u_c = ::NKDNFDCFNCP__u_u_c;
    ::Il2CppObject* LEKOBDNNNDK; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::Proto::PileItem* OOHMIECCIPM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NKDNFDCFNCP_TypeDefinitionIndex, 0x4FFF0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_BAFAEHMLHCF() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NKDNFDCFNCP_TypeDefinitionIndex, 0x4FFF8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FF07750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDNFDCFNCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDNFDCFNCP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NKDNFDCFNCP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FF07790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NKDNFDCFNCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDNFDCFNCP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKDNFDCFNCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDNFDCFNCP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FF08270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDNFDCFNCP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDNFDCFNCP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FF07710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDNFDCFNCP_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDNFDCFNCP_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FF07740u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDNFDCFNCP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDNFDCFNCP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::NKDNFDCFNCP* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FF07870u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::NKDNFDCFNCP* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDNFDCFNCP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NKDNFDCFNCP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDNFDCFNCP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NKDNFDCFNCP* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::NKDNFDCFNCP*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FFPAKAGAGDC = ::Proto::PileItem* (*)(void*, const ::MethodInfo*);
    struct Hook_FFPAKAGAGDC { static constexpr ::std::uintptr_t rva = 0x1FF078A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFPAKAGAGDC"; using Fn = Fn_FFPAKAGAGDC; };
    ::Proto::PileItem* FFPAKAGAGDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDNFDCFNCP_FFPAKAGAGDC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::PileItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDNFDCFNCP_FFPAKAGAGDC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BCFNGHLBDLL = ::System::Void (*)(void*, ::Proto::PileItem*, const ::MethodInfo*);
    struct Hook_BCFNGHLBDLL { static constexpr ::std::uintptr_t rva = 0x1FF078B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCFNGHLBDLL"; using Fn = Fn_BCFNGHLBDLL; };
    ::System::Void BCFNGHLBDLL(::Proto::PileItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDNFDCFNCP_BCFNGHLBDLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::PileItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDNFDCFNCP_BCFNGHLBDLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KLFGLKBIMEI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KLFGLKBIMEI { static constexpr ::std::uintptr_t rva = 0x1FF078C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLFGLKBIMEI"; using Fn = Fn_KLFGLKBIMEI; };
    ::Il2CppObject* KLFGLKBIMEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDNFDCFNCP_KLFGLKBIMEI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDNFDCFNCP_KLFGLKBIMEI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FF078D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDNFDCFNCP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDNFDCFNCP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NKDNFDCFNCP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FF07AC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NKDNFDCFNCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDNFDCFNCP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKDNFDCFNCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDNFDCFNCP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NKDNFDCFNCP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FF07C90u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDNFDCFNCP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDNFDCFNCP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FF07D30u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDNFDCFNCP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDNFDCFNCP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FF07D90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDNFDCFNCP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDNFDCFNCP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FF07EA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDNFDCFNCP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDNFDCFNCP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::NKDNFDCFNCP*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FF07F90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::NKDNFDCFNCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDNFDCFNCP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKDNFDCFNCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDNFDCFNCP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::NKDNFDCFNCP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FF080A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDNFDCFNCP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDNFDCFNCP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKDNFDCFNCP) == 0x28, "NKDNFDCFNCP size mismatch");
static_assert(offsetof(NKDNFDCFNCP, LEKOBDNNNDK) == 0x10, "NKDNFDCFNCP.LEKOBDNNNDK offset mismatch");
static_assert(offsetof(NKDNFDCFNCP, DHHIJOGAOFI) == 0x18, "NKDNFDCFNCP.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(NKDNFDCFNCP, OOHMIECCIPM) == 0x20, "NKDNFDCFNCP.OOHMIECCIPM offset mismatch");
UNITYSDK_DIAG_POP
