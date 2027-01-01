#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MMJJKEOONKE_CTOR_OFFSET UNITYSDK_OFFSET(0x20CA7830)
#define MMJJKEOONKE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20CA7870)
#define MMJJKEOONKE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CA8230)
#define MMJJKEOONKE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20CA77F0)
#define MMJJKEOONKE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20CA7820)
#define MMJJKEOONKE_CLONE_OFFSET UNITYSDK_OFFSET(0x20CA7920)
#define MMJJKEOONKE_KEFLCJPPJAO_OFFSET UNITYSDK_OFFSET(0x20CA7950)
#define MMJJKEOONKE_AEFBCEOMCEM_OFFSET UNITYSDK_OFFSET(0x20CA7960)
#define MMJJKEOONKE_FOMCCKMOJPF_OFFSET UNITYSDK_OFFSET(0x20CA7970)
#define MMJJKEOONKE_ICDPEEEFBLG_OFFSET UNITYSDK_OFFSET(0x20CA7980)
#define MMJJKEOONKE_MPMFFOGBGGM_OFFSET UNITYSDK_OFFSET(0x20CA79D0)
#define MMJJKEOONKE_EQUALS_OFFSET UNITYSDK_OFFSET(0x20CA79E0)
#define MMJJKEOONKE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20CA7A10)
#define MMJJKEOONKE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20CA7B70)
#define MMJJKEOONKE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20CA7C70)
#define MMJJKEOONKE_WRITETO_OFFSET UNITYSDK_OFFSET(0x20CA7CD0)
#define MMJJKEOONKE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20CA7E20)
#define MMJJKEOONKE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20CA7F70)
#define MMJJKEOONKE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20CA8030)

namespace offsets {
struct MMJJKEOONKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32611u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKPDCNCGHLH = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_GAICODFFOFL = 0x20u;
    static constexpr ::std::size_t kField_KNLKJFIKFCG = 0x28u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3D500u;
    static constexpr ::std::uint32_t kStatic_KJDPFAHOAJP = 0x3D508u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20CA7830u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20CA7870u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20CA8230u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20CA77F0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20CA7820u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20CA7920u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KEFLCJPPJAO = 0x20CA7950u;
    static constexpr ::std::uintptr_t kRva_AEFBCEOMCEM = 0x20CA7960u;
    static constexpr ::std::uintptr_t kRva_FOMCCKMOJPF = 0x20CA7970u;
    static constexpr ::std::uintptr_t kRva_ICDPEEEFBLG = 0x20CA7980u;
    static constexpr ::std::uintptr_t kRva_MPMFFOGBGGM = 0x20CA79D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20CA79E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20CA7A10u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20CA7B70u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20CA7C70u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20CA7CD0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20CA7E20u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20CA7F70u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20CA8030u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMJJKEOONKE_TypeDefinitionIndex = 32611u;
#pragma pack(push, 1)
class MMJJKEOONKE : public ::Il2CppObject {
public:
    using u_u_c = ::MMJJKEOONKE__u_u_c;
    ::System::String* MKPDCNCGHLH; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::Il2CppObject* GAICODFFOFL; // 0x20
    ::System::UInt32 KNLKJFIKFCG; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MMJJKEOONKE_TypeDefinitionIndex, 0x3D500u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_KJDPFAHOAJP() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MMJJKEOONKE_TypeDefinitionIndex, 0x3D508u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20CA7830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJJKEOONKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJJKEOONKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MMJJKEOONKE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20CA7870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MMJJKEOONKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJJKEOONKE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMJJKEOONKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJJKEOONKE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20CA8230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJJKEOONKE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJJKEOONKE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20CA77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJJKEOONKE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJJKEOONKE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20CA7820u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJJKEOONKE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJJKEOONKE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::MMJJKEOONKE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20CA7920u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MMJJKEOONKE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJJKEOONKE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MMJJKEOONKE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJJKEOONKE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MMJJKEOONKE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MMJJKEOONKE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KEFLCJPPJAO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KEFLCJPPJAO { static constexpr ::std::uintptr_t rva = 0x20CA7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEFLCJPPJAO"; using Fn = Fn_KEFLCJPPJAO; };
    ::System::UInt32 KEFLCJPPJAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJJKEOONKE_KEFLCJPPJAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJJKEOONKE_KEFLCJPPJAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AEFBCEOMCEM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AEFBCEOMCEM { static constexpr ::std::uintptr_t rva = 0x20CA7960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEFBCEOMCEM"; using Fn = Fn_AEFBCEOMCEM; };
    ::System::Void AEFBCEOMCEM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJJKEOONKE_AEFBCEOMCEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJJKEOONKE_AEFBCEOMCEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOMCCKMOJPF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_FOMCCKMOJPF { static constexpr ::std::uintptr_t rva = 0x20CA7970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOMCCKMOJPF"; using Fn = Fn_FOMCCKMOJPF; };
    ::System::String* FOMCCKMOJPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJJKEOONKE_FOMCCKMOJPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJJKEOONKE_FOMCCKMOJPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ICDPEEEFBLG = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ICDPEEEFBLG { static constexpr ::std::uintptr_t rva = 0x20CA7980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICDPEEEFBLG"; using Fn = Fn_ICDPEEEFBLG; };
    ::System::Void ICDPEEEFBLG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJJKEOONKE_ICDPEEEFBLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJJKEOONKE_ICDPEEEFBLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MPMFFOGBGGM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MPMFFOGBGGM { static constexpr ::std::uintptr_t rva = 0x20CA79D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPMFFOGBGGM"; using Fn = Fn_MPMFFOGBGGM; };
    ::Il2CppObject* MPMFFOGBGGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJJKEOONKE_MPMFFOGBGGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJJKEOONKE_MPMFFOGBGGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20CA79E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJJKEOONKE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJJKEOONKE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MMJJKEOONKE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20CA7A10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MMJJKEOONKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJJKEOONKE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MMJJKEOONKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJJKEOONKE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MMJJKEOONKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20CA7B70u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJJKEOONKE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJJKEOONKE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20CA7C70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJJKEOONKE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJJKEOONKE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20CA7CD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJJKEOONKE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJJKEOONKE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20CA7E20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJJKEOONKE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJJKEOONKE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MMJJKEOONKE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20CA7F70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MMJJKEOONKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJJKEOONKE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMJJKEOONKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJJKEOONKE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MMJJKEOONKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20CA8030u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJJKEOONKE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJJKEOONKE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMJJKEOONKE) == 0x30, "MMJJKEOONKE size mismatch");
static_assert(offsetof(MMJJKEOONKE, MKPDCNCGHLH) == 0x10, "MMJJKEOONKE.MKPDCNCGHLH offset mismatch");
static_assert(offsetof(MMJJKEOONKE, DHHIJOGAOFI) == 0x18, "MMJJKEOONKE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(MMJJKEOONKE, GAICODFFOFL) == 0x20, "MMJJKEOONKE.GAICODFFOFL offset mismatch");
static_assert(offsetof(MMJJKEOONKE, KNLKJFIKFCG) == 0x28, "MMJJKEOONKE.KNLKJFIKFCG offset mismatch");
UNITYSDK_DIAG_POP
