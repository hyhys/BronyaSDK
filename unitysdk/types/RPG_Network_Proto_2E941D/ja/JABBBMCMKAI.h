#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JABBBMCMKAI_CTOR_OFFSET UNITYSDK_OFFSET(0x208CD8E0)
#define JABBBMCMKAI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x208CD8F0)
#define JABBBMCMKAI_CCTOR_OFFSET UNITYSDK_OFFSET(0x208CDFA0)
#define JABBBMCMKAI_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x208CD8A0)
#define JABBBMCMKAI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x208CD8D0)
#define JABBBMCMKAI_CLONE_OFFSET UNITYSDK_OFFSET(0x208CD920)
#define JABBBMCMKAI_PEGGDNKAOCE_OFFSET UNITYSDK_OFFSET(0x208CD970)
#define JABBBMCMKAI_NGPMBLNEEOL_OFFSET UNITYSDK_OFFSET(0x208CD980)
#define JABBBMCMKAI_ENDNKPPCIGH_OFFSET UNITYSDK_OFFSET(0x208CD990)
#define JABBBMCMKAI_KIGPBDPHMIK_OFFSET UNITYSDK_OFFSET(0x208CD9A0)
#define JABBBMCMKAI_EQUALS_OFFSET UNITYSDK_OFFSET(0x208CD9B0)
#define JABBBMCMKAI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x208CDA90)
#define JABBBMCMKAI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x208CDB60)
#define JABBBMCMKAI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x208CDB90)
#define JABBBMCMKAI_WRITETO_OFFSET UNITYSDK_OFFSET(0x208CDBF0)
#define JABBBMCMKAI_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x208CDCD0)
#define JABBBMCMKAI_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x208CDDE0)
#define JABBBMCMKAI_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x208CDE20)

namespace offsets {
struct JABBBMCMKAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32012u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_NMPAMGAFHCI = 0x18u;
    static constexpr ::std::size_t kField_FBHEFJPLBBK = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x40C10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x208CD8E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x208CD8F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x208CDFA0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x208CD8A0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x208CD8D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x208CD920u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PEGGDNKAOCE = 0x208CD970u;
    static constexpr ::std::uintptr_t kRva_NGPMBLNEEOL = 0x208CD980u;
    static constexpr ::std::uintptr_t kRva_ENDNKPPCIGH = 0x208CD990u;
    static constexpr ::std::uintptr_t kRva_KIGPBDPHMIK = 0x208CD9A0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x208CD9B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x208CDA90u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x208CDB60u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x208CDB90u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x208CDBF0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x208CDCD0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x208CDDE0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x208CDE20u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JABBBMCMKAI_TypeDefinitionIndex = 32012u;
#pragma pack(push, 1)
class JABBBMCMKAI : public ::Il2CppObject {
public:
    using u_u_c = ::JABBBMCMKAI__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 NMPAMGAFHCI; // 0x18
    ::System::UInt32 FBHEFJPLBBK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JABBBMCMKAI_TypeDefinitionIndex, 0x40C10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x208CD8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABBBMCMKAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABBBMCMKAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JABBBMCMKAI*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x208CD8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JABBBMCMKAI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABBBMCMKAI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JABBBMCMKAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABBBMCMKAI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x208CDFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABBBMCMKAI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABBBMCMKAI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x208CD8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABBBMCMKAI_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABBBMCMKAI_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x208CD8D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABBBMCMKAI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABBBMCMKAI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JABBBMCMKAI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x208CD920u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JABBBMCMKAI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABBBMCMKAI_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JABBBMCMKAI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABBBMCMKAI_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JABBBMCMKAI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JABBBMCMKAI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PEGGDNKAOCE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PEGGDNKAOCE { static constexpr ::std::uintptr_t rva = 0x208CD970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEGGDNKAOCE"; using Fn = Fn_PEGGDNKAOCE; };
    ::System::UInt32 PEGGDNKAOCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABBBMCMKAI_PEGGDNKAOCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABBBMCMKAI_PEGGDNKAOCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NGPMBLNEEOL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NGPMBLNEEOL { static constexpr ::std::uintptr_t rva = 0x208CD980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGPMBLNEEOL"; using Fn = Fn_NGPMBLNEEOL; };
    ::System::Void NGPMBLNEEOL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABBBMCMKAI_NGPMBLNEEOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABBBMCMKAI_NGPMBLNEEOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENDNKPPCIGH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ENDNKPPCIGH { static constexpr ::std::uintptr_t rva = 0x208CD990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENDNKPPCIGH"; using Fn = Fn_ENDNKPPCIGH; };
    ::System::UInt32 ENDNKPPCIGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABBBMCMKAI_ENDNKPPCIGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABBBMCMKAI_ENDNKPPCIGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KIGPBDPHMIK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KIGPBDPHMIK { static constexpr ::std::uintptr_t rva = 0x208CD9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIGPBDPHMIK"; using Fn = Fn_KIGPBDPHMIK; };
    ::System::Void KIGPBDPHMIK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABBBMCMKAI_KIGPBDPHMIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABBBMCMKAI_KIGPBDPHMIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x208CD9B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABBBMCMKAI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABBBMCMKAI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JABBBMCMKAI*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x208CDA90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JABBBMCMKAI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABBBMCMKAI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JABBBMCMKAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABBBMCMKAI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JABBBMCMKAI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x208CDB60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABBBMCMKAI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABBBMCMKAI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x208CDB90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABBBMCMKAI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABBBMCMKAI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x208CDBF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABBBMCMKAI_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABBBMCMKAI_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x208CDCD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABBBMCMKAI_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABBBMCMKAI_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JABBBMCMKAI*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x208CDDE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JABBBMCMKAI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABBBMCMKAI_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JABBBMCMKAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABBBMCMKAI_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JABBBMCMKAI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x208CDE20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABBBMCMKAI_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABBBMCMKAI_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JABBBMCMKAI) == 0x20, "JABBBMCMKAI size mismatch");
static_assert(offsetof(JABBBMCMKAI, DHHIJOGAOFI) == 0x10, "JABBBMCMKAI.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JABBBMCMKAI, NMPAMGAFHCI) == 0x18, "JABBBMCMKAI.NMPAMGAFHCI offset mismatch");
static_assert(offsetof(JABBBMCMKAI, FBHEFJPLBBK) == 0x1C, "JABBBMCMKAI.FBHEFJPLBBK offset mismatch");
UNITYSDK_DIAG_POP
