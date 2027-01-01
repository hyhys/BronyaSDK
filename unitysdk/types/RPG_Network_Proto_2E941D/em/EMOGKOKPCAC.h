#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMOGKOKPCAC_CTOR_OFFSET UNITYSDK_OFFSET(0x2049B7A0)
#define EMOGKOKPCAC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2049B7B0)
#define EMOGKOKPCAC_CCTOR_OFFSET UNITYSDK_OFFSET(0x2049BEB0)
#define EMOGKOKPCAC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2049B730)
#define EMOGKOKPCAC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2049B790)
#define EMOGKOKPCAC_CLONE_OFFSET UNITYSDK_OFFSET(0x2049B7E0)
#define EMOGKOKPCAC_DFNHALACJKF_OFFSET UNITYSDK_OFFSET(0x2049B850)
#define EMOGKOKPCAC_EIIEKFCFAFE_OFFSET UNITYSDK_OFFSET(0x2049B860)
#define EMOGKOKPCAC_PBECOFNIPGF_OFFSET UNITYSDK_OFFSET(0x2049B870)
#define EMOGKOKPCAC_HOOELAEGDPC_OFFSET UNITYSDK_OFFSET(0x2049B880)
#define EMOGKOKPCAC_EQUALS_OFFSET UNITYSDK_OFFSET(0x2049B890)
#define EMOGKOKPCAC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2049B9A0)
#define EMOGKOKPCAC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2049BA70)
#define EMOGKOKPCAC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2049BAA0)
#define EMOGKOKPCAC_WRITETO_OFFSET UNITYSDK_OFFSET(0x2049BB00)
#define EMOGKOKPCAC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2049BBE0)
#define EMOGKOKPCAC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2049BCF0)
#define EMOGKOKPCAC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2049BD30)

namespace offsets {
struct EMOGKOKPCAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31340u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_HLMMEHFLPEP = 0x18u;
    static constexpr ::std::size_t kField_AAGIJLLOKMI = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3CD60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2049B7A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2049B7B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2049BEB0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2049B730u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2049B790u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2049B7E0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_DFNHALACJKF = 0x2049B850u;
    static constexpr ::std::uintptr_t kRva_EIIEKFCFAFE = 0x2049B860u;
    static constexpr ::std::uintptr_t kRva_PBECOFNIPGF = 0x2049B870u;
    static constexpr ::std::uintptr_t kRva_HOOELAEGDPC = 0x2049B880u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2049B890u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2049B9A0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2049BA70u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2049BAA0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2049BB00u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2049BBE0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2049BCF0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2049BD30u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMOGKOKPCAC_TypeDefinitionIndex = 31340u;
#pragma pack(push, 1)
class EMOGKOKPCAC : public ::Il2CppObject {
public:
    using u_u_c = ::EMOGKOKPCAC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 HLMMEHFLPEP; // 0x18
    ::System::UInt32 AAGIJLLOKMI; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EMOGKOKPCAC_TypeDefinitionIndex, 0x3CD60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2049B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOGKOKPCAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOGKOKPCAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EMOGKOKPCAC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2049B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EMOGKOKPCAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOGKOKPCAC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EMOGKOKPCAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOGKOKPCAC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2049BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOGKOKPCAC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOGKOKPCAC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2049B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOGKOKPCAC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOGKOKPCAC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2049B790u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOGKOKPCAC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOGKOKPCAC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::EMOGKOKPCAC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2049B7E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::EMOGKOKPCAC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOGKOKPCAC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMOGKOKPCAC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOGKOKPCAC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EMOGKOKPCAC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::EMOGKOKPCAC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DFNHALACJKF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DFNHALACJKF { static constexpr ::std::uintptr_t rva = 0x2049B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFNHALACJKF"; using Fn = Fn_DFNHALACJKF; };
    ::System::UInt32 DFNHALACJKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOGKOKPCAC_DFNHALACJKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOGKOKPCAC_DFNHALACJKF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EIIEKFCFAFE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EIIEKFCFAFE { static constexpr ::std::uintptr_t rva = 0x2049B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIIEKFCFAFE"; using Fn = Fn_EIIEKFCFAFE; };
    ::System::Void EIIEKFCFAFE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOGKOKPCAC_EIIEKFCFAFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOGKOKPCAC_EIIEKFCFAFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBECOFNIPGF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PBECOFNIPGF { static constexpr ::std::uintptr_t rva = 0x2049B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBECOFNIPGF"; using Fn = Fn_PBECOFNIPGF; };
    ::System::UInt32 PBECOFNIPGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOGKOKPCAC_PBECOFNIPGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOGKOKPCAC_PBECOFNIPGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HOOELAEGDPC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HOOELAEGDPC { static constexpr ::std::uintptr_t rva = 0x2049B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOOELAEGDPC"; using Fn = Fn_HOOELAEGDPC; };
    ::System::Void HOOELAEGDPC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOGKOKPCAC_HOOELAEGDPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOGKOKPCAC_HOOELAEGDPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2049B890u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOGKOKPCAC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOGKOKPCAC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::EMOGKOKPCAC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2049B9A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::EMOGKOKPCAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOGKOKPCAC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EMOGKOKPCAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOGKOKPCAC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::EMOGKOKPCAC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2049BA70u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOGKOKPCAC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOGKOKPCAC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2049BAA0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOGKOKPCAC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOGKOKPCAC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2049BB00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOGKOKPCAC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOGKOKPCAC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2049BBE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOGKOKPCAC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOGKOKPCAC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::EMOGKOKPCAC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2049BCF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::EMOGKOKPCAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOGKOKPCAC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EMOGKOKPCAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOGKOKPCAC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::EMOGKOKPCAC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2049BD30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOGKOKPCAC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOGKOKPCAC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMOGKOKPCAC) == 0x20, "EMOGKOKPCAC size mismatch");
static_assert(offsetof(EMOGKOKPCAC, DHHIJOGAOFI) == 0x10, "EMOGKOKPCAC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(EMOGKOKPCAC, HLMMEHFLPEP) == 0x18, "EMOGKOKPCAC.HLMMEHFLPEP offset mismatch");
static_assert(offsetof(EMOGKOKPCAC, AAGIJLLOKMI) == 0x1C, "EMOGKOKPCAC.AAGIJLLOKMI offset mismatch");
UNITYSDK_DIAG_POP
