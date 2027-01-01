#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FMDAAIKLAJA_CTOR_OFFSET UNITYSDK_OFFSET(0x2059D670)
#define FMDAAIKLAJA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2059D680)
#define FMDAAIKLAJA_CCTOR_OFFSET UNITYSDK_OFFSET(0x2059DE40)
#define FMDAAIKLAJA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2059D630)
#define FMDAAIKLAJA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2059D660)
#define FMDAAIKLAJA_CLONE_OFFSET UNITYSDK_OFFSET(0x2059D6C0)
#define FMDAAIKLAJA_EJKLCCIOMDH_OFFSET UNITYSDK_OFFSET(0x2059D710)
#define FMDAAIKLAJA_OAMFFKDDCON_OFFSET UNITYSDK_OFFSET(0x2059D720)
#define FMDAAIKLAJA_EFBJOAFBJPA_OFFSET UNITYSDK_OFFSET(0x2059D730)
#define FMDAAIKLAJA_BPOMEFHFMDB_OFFSET UNITYSDK_OFFSET(0x2059D740)
#define FMDAAIKLAJA_OGJPOCLKHGL_OFFSET UNITYSDK_OFFSET(0x2059D750)
#define FMDAAIKLAJA_PEGHDAEBHPA_OFFSET UNITYSDK_OFFSET(0x2059D760)
#define FMDAAIKLAJA_EQUALS_OFFSET UNITYSDK_OFFSET(0x2059D770)
#define FMDAAIKLAJA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2059D870)
#define FMDAAIKLAJA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2059D960)
#define FMDAAIKLAJA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2059D990)
#define FMDAAIKLAJA_WRITETO_OFFSET UNITYSDK_OFFSET(0x2059D9F0)
#define FMDAAIKLAJA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2059DB90)
#define FMDAAIKLAJA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2059DC40)
#define FMDAAIKLAJA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2059DC90)

namespace offsets {
struct FMDAAIKLAJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26325u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_CGMNJLIGCCF = 0x18u;
    static constexpr ::std::size_t kField_FCJNHNKPEED = 0x19u;
    static constexpr ::std::size_t kField_FLBKCMIIFFP = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x586E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2059D670u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2059D680u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2059DE40u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2059D630u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2059D660u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2059D6C0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EJKLCCIOMDH = 0x2059D710u;
    static constexpr ::std::uintptr_t kRva_OAMFFKDDCON = 0x2059D720u;
    static constexpr ::std::uintptr_t kRva_EFBJOAFBJPA = 0x2059D730u;
    static constexpr ::std::uintptr_t kRva_BPOMEFHFMDB = 0x2059D740u;
    static constexpr ::std::uintptr_t kRva_OGJPOCLKHGL = 0x2059D750u;
    static constexpr ::std::uintptr_t kRva_PEGHDAEBHPA = 0x2059D760u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2059D770u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2059D870u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2059D960u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2059D990u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2059D9F0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2059DB90u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2059DC40u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2059DC90u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMDAAIKLAJA_TypeDefinitionIndex = 26325u;
#pragma pack(push, 1)
class FMDAAIKLAJA : public ::Il2CppObject {
public:
    using u_u_c = ::FMDAAIKLAJA__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Boolean CGMNJLIGCCF; // 0x18
    ::System::Boolean FCJNHNKPEED; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::UInt32 FLBKCMIIFFP; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FMDAAIKLAJA_TypeDefinitionIndex, 0x586E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2059D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDAAIKLAJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDAAIKLAJA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FMDAAIKLAJA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2059D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FMDAAIKLAJA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDAAIKLAJA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMDAAIKLAJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDAAIKLAJA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2059DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDAAIKLAJA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDAAIKLAJA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2059D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDAAIKLAJA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDAAIKLAJA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2059D660u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDAAIKLAJA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDAAIKLAJA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FMDAAIKLAJA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2059D6C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FMDAAIKLAJA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDAAIKLAJA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMDAAIKLAJA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDAAIKLAJA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FMDAAIKLAJA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FMDAAIKLAJA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EJKLCCIOMDH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EJKLCCIOMDH { static constexpr ::std::uintptr_t rva = 0x2059D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJKLCCIOMDH"; using Fn = Fn_EJKLCCIOMDH; };
    ::System::UInt32 EJKLCCIOMDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDAAIKLAJA_EJKLCCIOMDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDAAIKLAJA_EJKLCCIOMDH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OAMFFKDDCON = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OAMFFKDDCON { static constexpr ::std::uintptr_t rva = 0x2059D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAMFFKDDCON"; using Fn = Fn_OAMFFKDDCON; };
    ::System::Void OAMFFKDDCON(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDAAIKLAJA_OAMFFKDDCON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDAAIKLAJA_OAMFFKDDCON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFBJOAFBJPA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EFBJOAFBJPA { static constexpr ::std::uintptr_t rva = 0x2059D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFBJOAFBJPA"; using Fn = Fn_EFBJOAFBJPA; };
    ::System::Boolean EFBJOAFBJPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDAAIKLAJA_EFBJOAFBJPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDAAIKLAJA_EFBJOAFBJPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPOMEFHFMDB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BPOMEFHFMDB { static constexpr ::std::uintptr_t rva = 0x2059D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPOMEFHFMDB"; using Fn = Fn_BPOMEFHFMDB; };
    ::System::Void BPOMEFHFMDB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDAAIKLAJA_BPOMEFHFMDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDAAIKLAJA_BPOMEFHFMDB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGJPOCLKHGL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OGJPOCLKHGL { static constexpr ::std::uintptr_t rva = 0x2059D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGJPOCLKHGL"; using Fn = Fn_OGJPOCLKHGL; };
    ::System::Boolean OGJPOCLKHGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDAAIKLAJA_OGJPOCLKHGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDAAIKLAJA_OGJPOCLKHGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PEGHDAEBHPA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PEGHDAEBHPA { static constexpr ::std::uintptr_t rva = 0x2059D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEGHDAEBHPA"; using Fn = Fn_PEGHDAEBHPA; };
    ::System::Void PEGHDAEBHPA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDAAIKLAJA_PEGHDAEBHPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDAAIKLAJA_PEGHDAEBHPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2059D770u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDAAIKLAJA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDAAIKLAJA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FMDAAIKLAJA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2059D870u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FMDAAIKLAJA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDAAIKLAJA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FMDAAIKLAJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDAAIKLAJA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FMDAAIKLAJA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2059D960u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDAAIKLAJA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDAAIKLAJA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2059D990u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDAAIKLAJA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDAAIKLAJA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2059D9F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDAAIKLAJA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDAAIKLAJA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2059DB90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDAAIKLAJA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDAAIKLAJA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FMDAAIKLAJA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2059DC40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FMDAAIKLAJA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDAAIKLAJA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMDAAIKLAJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDAAIKLAJA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FMDAAIKLAJA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2059DC90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDAAIKLAJA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDAAIKLAJA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMDAAIKLAJA) == 0x20, "FMDAAIKLAJA size mismatch");
static_assert(offsetof(FMDAAIKLAJA, DHHIJOGAOFI) == 0x10, "FMDAAIKLAJA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FMDAAIKLAJA, CGMNJLIGCCF) == 0x18, "FMDAAIKLAJA.CGMNJLIGCCF offset mismatch");
static_assert(offsetof(FMDAAIKLAJA, FCJNHNKPEED) == 0x19, "FMDAAIKLAJA.FCJNHNKPEED offset mismatch");
static_assert(offsetof(FMDAAIKLAJA, FLBKCMIIFFP) == 0x1C, "FMDAAIKLAJA.FLBKCMIIFFP offset mismatch");
UNITYSDK_DIAG_POP
