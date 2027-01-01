#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFBNEECALDM_CTOR_OFFSET UNITYSDK_OFFSET(0x20C41260)
#define MFBNEECALDM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20C41270)
#define MFBNEECALDM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C41920)
#define MFBNEECALDM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C41220)
#define MFBNEECALDM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C41250)
#define MFBNEECALDM_CLONE_OFFSET UNITYSDK_OFFSET(0x20C412A0)
#define MFBNEECALDM_MHFBDNGECAE_OFFSET UNITYSDK_OFFSET(0x20C412F0)
#define MFBNEECALDM_FAMGHDLEDLP_OFFSET UNITYSDK_OFFSET(0x20C41300)
#define MFBNEECALDM_APKCHMCIBLA_OFFSET UNITYSDK_OFFSET(0x20C41310)
#define MFBNEECALDM_CNNDBGAOBGB_OFFSET UNITYSDK_OFFSET(0x20C41320)
#define MFBNEECALDM_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C41330)
#define MFBNEECALDM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20C41410)
#define MFBNEECALDM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C414E0)
#define MFBNEECALDM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C41510)
#define MFBNEECALDM_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C41570)
#define MFBNEECALDM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C41650)
#define MFBNEECALDM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C41760)
#define MFBNEECALDM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20C417A0)

namespace offsets {
struct MFBNEECALDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36630u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LAAGBFNNOKM = 0x18u;
    static constexpr ::std::size_t kField_MCFABAKLEBN = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x31300u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20C41260u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20C41270u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20C41920u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20C41220u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20C41250u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20C412A0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MHFBDNGECAE = 0x20C412F0u;
    static constexpr ::std::uintptr_t kRva_FAMGHDLEDLP = 0x20C41300u;
    static constexpr ::std::uintptr_t kRva_APKCHMCIBLA = 0x20C41310u;
    static constexpr ::std::uintptr_t kRva_CNNDBGAOBGB = 0x20C41320u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20C41330u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20C41410u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20C414E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20C41510u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20C41570u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20C41650u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20C41760u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20C417A0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFBNEECALDM_TypeDefinitionIndex = 36630u;
#pragma pack(push, 1)
class MFBNEECALDM : public ::Il2CppObject {
public:
    using u_u_c = ::MFBNEECALDM__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 LAAGBFNNOKM; // 0x18
    ::System::UInt32 MCFABAKLEBN; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MFBNEECALDM_TypeDefinitionIndex, 0x31300u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20C41260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBNEECALDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBNEECALDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MFBNEECALDM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20C41270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MFBNEECALDM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBNEECALDM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MFBNEECALDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBNEECALDM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20C41920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBNEECALDM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBNEECALDM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20C41220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBNEECALDM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBNEECALDM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20C41250u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBNEECALDM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBNEECALDM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::MFBNEECALDM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20C412A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MFBNEECALDM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBNEECALDM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MFBNEECALDM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBNEECALDM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MFBNEECALDM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MFBNEECALDM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MHFBDNGECAE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MHFBDNGECAE { static constexpr ::std::uintptr_t rva = 0x20C412F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHFBDNGECAE"; using Fn = Fn_MHFBDNGECAE; };
    ::System::UInt32 MHFBDNGECAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBNEECALDM_MHFBDNGECAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBNEECALDM_MHFBDNGECAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAMGHDLEDLP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FAMGHDLEDLP { static constexpr ::std::uintptr_t rva = 0x20C41300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAMGHDLEDLP"; using Fn = Fn_FAMGHDLEDLP; };
    ::System::Void FAMGHDLEDLP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBNEECALDM_FAMGHDLEDLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBNEECALDM_FAMGHDLEDLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APKCHMCIBLA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_APKCHMCIBLA { static constexpr ::std::uintptr_t rva = 0x20C41310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APKCHMCIBLA"; using Fn = Fn_APKCHMCIBLA; };
    ::System::UInt32 APKCHMCIBLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBNEECALDM_APKCHMCIBLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBNEECALDM_APKCHMCIBLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CNNDBGAOBGB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CNNDBGAOBGB { static constexpr ::std::uintptr_t rva = 0x20C41320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNNDBGAOBGB"; using Fn = Fn_CNNDBGAOBGB; };
    ::System::Void CNNDBGAOBGB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBNEECALDM_CNNDBGAOBGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBNEECALDM_CNNDBGAOBGB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20C41330u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBNEECALDM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBNEECALDM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MFBNEECALDM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20C41410u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MFBNEECALDM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBNEECALDM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MFBNEECALDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBNEECALDM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MFBNEECALDM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20C414E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBNEECALDM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBNEECALDM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20C41510u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBNEECALDM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBNEECALDM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20C41570u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBNEECALDM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBNEECALDM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20C41650u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBNEECALDM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBNEECALDM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MFBNEECALDM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20C41760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MFBNEECALDM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBNEECALDM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MFBNEECALDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBNEECALDM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MFBNEECALDM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20C417A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBNEECALDM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBNEECALDM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFBNEECALDM) == 0x20, "MFBNEECALDM size mismatch");
static_assert(offsetof(MFBNEECALDM, DHHIJOGAOFI) == 0x10, "MFBNEECALDM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(MFBNEECALDM, LAAGBFNNOKM) == 0x18, "MFBNEECALDM.LAAGBFNNOKM offset mismatch");
static_assert(offsetof(MFBNEECALDM, MCFABAKLEBN) == 0x1C, "MFBNEECALDM.MCFABAKLEBN offset mismatch");
UNITYSDK_DIAG_POP
