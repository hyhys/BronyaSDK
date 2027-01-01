#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JOMMJIBBCCI_CTOR_OFFSET UNITYSDK_OFFSET(0x209B72F0)
#define JOMMJIBBCCI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x209B7300)
#define JOMMJIBBCCI_CCTOR_OFFSET UNITYSDK_OFFSET(0x209B79B0)
#define JOMMJIBBCCI_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x209B72B0)
#define JOMMJIBBCCI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x209B72E0)
#define JOMMJIBBCCI_CLONE_OFFSET UNITYSDK_OFFSET(0x209B7330)
#define JOMMJIBBCCI_BJMCFNDFAKH_OFFSET UNITYSDK_OFFSET(0x209B7380)
#define JOMMJIBBCCI_JFIECDHGGEJ_OFFSET UNITYSDK_OFFSET(0x209B7390)
#define JOMMJIBBCCI_LNACAEMACAD_OFFSET UNITYSDK_OFFSET(0x209B73A0)
#define JOMMJIBBCCI_DOKCLOPEKLK_OFFSET UNITYSDK_OFFSET(0x209B73B0)
#define JOMMJIBBCCI_EQUALS_OFFSET UNITYSDK_OFFSET(0x209B73C0)
#define JOMMJIBBCCI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x209B74A0)
#define JOMMJIBBCCI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x209B7570)
#define JOMMJIBBCCI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x209B75A0)
#define JOMMJIBBCCI_WRITETO_OFFSET UNITYSDK_OFFSET(0x209B7600)
#define JOMMJIBBCCI_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x209B76E0)
#define JOMMJIBBCCI_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x209B77F0)
#define JOMMJIBBCCI_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x209B7830)

namespace offsets {
struct JOMMJIBBCCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34017u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_HBFDGCIFEEI = 0x18u;
    static constexpr ::std::size_t kField_DJIJMBMGAPB = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x585C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x209B72F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x209B7300u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x209B79B0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x209B72B0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x209B72E0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x209B7330u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_BJMCFNDFAKH = 0x209B7380u;
    static constexpr ::std::uintptr_t kRva_JFIECDHGGEJ = 0x209B7390u;
    static constexpr ::std::uintptr_t kRva_LNACAEMACAD = 0x209B73A0u;
    static constexpr ::std::uintptr_t kRva_DOKCLOPEKLK = 0x209B73B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x209B73C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x209B74A0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x209B7570u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x209B75A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x209B7600u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x209B76E0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x209B77F0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x209B7830u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOMMJIBBCCI_TypeDefinitionIndex = 34017u;
#pragma pack(push, 1)
class JOMMJIBBCCI : public ::Il2CppObject {
public:
    using u_u_c = ::JOMMJIBBCCI__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 HBFDGCIFEEI; // 0x18
    ::System::UInt32 DJIJMBMGAPB; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JOMMJIBBCCI_TypeDefinitionIndex, 0x585C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x209B72F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMMJIBBCCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMMJIBBCCI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JOMMJIBBCCI*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x209B7300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JOMMJIBBCCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMMJIBBCCI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOMMJIBBCCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMMJIBBCCI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x209B79B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMMJIBBCCI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMMJIBBCCI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x209B72B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMMJIBBCCI_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMMJIBBCCI_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x209B72E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMMJIBBCCI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMMJIBBCCI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JOMMJIBBCCI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x209B7330u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JOMMJIBBCCI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMMJIBBCCI_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JOMMJIBBCCI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMMJIBBCCI_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JOMMJIBBCCI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JOMMJIBBCCI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BJMCFNDFAKH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BJMCFNDFAKH { static constexpr ::std::uintptr_t rva = 0x209B7380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMCFNDFAKH"; using Fn = Fn_BJMCFNDFAKH; };
    ::System::UInt32 BJMCFNDFAKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMMJIBBCCI_BJMCFNDFAKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMMJIBBCCI_BJMCFNDFAKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFIECDHGGEJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JFIECDHGGEJ { static constexpr ::std::uintptr_t rva = 0x209B7390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFIECDHGGEJ"; using Fn = Fn_JFIECDHGGEJ; };
    ::System::Void JFIECDHGGEJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMMJIBBCCI_JFIECDHGGEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMMJIBBCCI_JFIECDHGGEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNACAEMACAD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LNACAEMACAD { static constexpr ::std::uintptr_t rva = 0x209B73A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNACAEMACAD"; using Fn = Fn_LNACAEMACAD; };
    ::System::UInt32 LNACAEMACAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMMJIBBCCI_LNACAEMACAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMMJIBBCCI_LNACAEMACAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DOKCLOPEKLK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DOKCLOPEKLK { static constexpr ::std::uintptr_t rva = 0x209B73B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOKCLOPEKLK"; using Fn = Fn_DOKCLOPEKLK; };
    ::System::Void DOKCLOPEKLK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMMJIBBCCI_DOKCLOPEKLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMMJIBBCCI_DOKCLOPEKLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x209B73C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMMJIBBCCI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMMJIBBCCI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JOMMJIBBCCI*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x209B74A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JOMMJIBBCCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMMJIBBCCI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JOMMJIBBCCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMMJIBBCCI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JOMMJIBBCCI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x209B7570u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMMJIBBCCI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMMJIBBCCI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x209B75A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMMJIBBCCI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMMJIBBCCI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x209B7600u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMMJIBBCCI_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMMJIBBCCI_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x209B76E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMMJIBBCCI_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMMJIBBCCI_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JOMMJIBBCCI*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x209B77F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JOMMJIBBCCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMMJIBBCCI_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOMMJIBBCCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMMJIBBCCI_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JOMMJIBBCCI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x209B7830u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMMJIBBCCI_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMMJIBBCCI_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOMMJIBBCCI) == 0x20, "JOMMJIBBCCI size mismatch");
static_assert(offsetof(JOMMJIBBCCI, DHHIJOGAOFI) == 0x10, "JOMMJIBBCCI.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JOMMJIBBCCI, HBFDGCIFEEI) == 0x18, "JOMMJIBBCCI.HBFDGCIFEEI offset mismatch");
static_assert(offsetof(JOMMJIBBCCI, DJIJMBMGAPB) == 0x1C, "JOMMJIBBCCI.DJIJMBMGAPB offset mismatch");
UNITYSDK_DIAG_POP
