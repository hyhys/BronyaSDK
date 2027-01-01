#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDJIAGLCAPE_CTOR_OFFSET UNITYSDK_OFFSET(0x208208F0)
#define IDJIAGLCAPE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20820960)
#define IDJIAGLCAPE_CCTOR_OFFSET UNITYSDK_OFFSET(0x208213C0)
#define IDJIAGLCAPE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20820880)
#define IDJIAGLCAPE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x208208E0)
#define IDJIAGLCAPE_CLONE_OFFSET UNITYSDK_OFFSET(0x20820A70)
#define IDJIAGLCAPE_DNHEKBCJIDI_OFFSET UNITYSDK_OFFSET(0x20820AC0)
#define IDJIAGLCAPE_IIKGDNONMEA_OFFSET UNITYSDK_OFFSET(0x20820AD0)
#define IDJIAGLCAPE_KCDFAMFJHAJ_OFFSET UNITYSDK_OFFSET(0x20820AE0)
#define IDJIAGLCAPE_HDBKIGCAPCO_OFFSET UNITYSDK_OFFSET(0x20820AF0)
#define IDJIAGLCAPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x20820B00)
#define IDJIAGLCAPE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20820B60)
#define IDJIAGLCAPE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20820CB0)
#define IDJIAGLCAPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20820D40)
#define IDJIAGLCAPE_WRITETO_OFFSET UNITYSDK_OFFSET(0x20820DA0)
#define IDJIAGLCAPE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20820EE0)
#define IDJIAGLCAPE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20821020)
#define IDJIAGLCAPE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20821120)

namespace offsets {
struct IDJIAGLCAPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26634u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GLFMPJBFJMC = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_ECDANCLNHCL = 0x20u;
    static constexpr ::std::size_t kField_NAMKMPJNDEP = 0x28u;
    static constexpr ::std::uint32_t kStatic_NLAEGIHEGPA = 0x2CE70u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2CE78u;
    static constexpr ::std::uint32_t kStatic_ICCJACIDLFN = 0x2CE80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x208208F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20820960u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x208213C0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20820880u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x208208E0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20820A70u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_DNHEKBCJIDI = 0x20820AC0u;
    static constexpr ::std::uintptr_t kRva_IIKGDNONMEA = 0x20820AD0u;
    static constexpr ::std::uintptr_t kRva_KCDFAMFJHAJ = 0x20820AE0u;
    static constexpr ::std::uintptr_t kRva_HDBKIGCAPCO = 0x20820AF0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20820B00u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20820B60u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20820CB0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20820D40u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20820DA0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20820EE0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20821020u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20821120u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDJIAGLCAPE_TypeDefinitionIndex = 26634u;
#pragma pack(push, 1)
class IDJIAGLCAPE : public ::Il2CppObject {
public:
    using u_u_c = ::IDJIAGLCAPE__u_u_c;
    ::Il2CppObject* GLFMPJBFJMC; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::Il2CppObject* ECDANCLNHCL; // 0x20
    ::System::UInt32 NAMKMPJNDEP; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_NLAEGIHEGPA() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IDJIAGLCAPE_TypeDefinitionIndex, 0x2CE70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IDJIAGLCAPE_TypeDefinitionIndex, 0x2CE78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_ICCJACIDLFN() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IDJIAGLCAPE_TypeDefinitionIndex, 0x2CE80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x208208F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJIAGLCAPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJIAGLCAPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::IDJIAGLCAPE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20820960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::IDJIAGLCAPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJIAGLCAPE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDJIAGLCAPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJIAGLCAPE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x208213C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJIAGLCAPE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJIAGLCAPE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20820880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJIAGLCAPE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJIAGLCAPE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x208208E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJIAGLCAPE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJIAGLCAPE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::IDJIAGLCAPE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20820A70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::IDJIAGLCAPE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJIAGLCAPE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDJIAGLCAPE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJIAGLCAPE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IDJIAGLCAPE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::IDJIAGLCAPE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DNHEKBCJIDI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DNHEKBCJIDI { static constexpr ::std::uintptr_t rva = 0x20820AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNHEKBCJIDI"; using Fn = Fn_DNHEKBCJIDI; };
    ::System::UInt32 DNHEKBCJIDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJIAGLCAPE_DNHEKBCJIDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJIAGLCAPE_DNHEKBCJIDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IIKGDNONMEA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IIKGDNONMEA { static constexpr ::std::uintptr_t rva = 0x20820AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIKGDNONMEA"; using Fn = Fn_IIKGDNONMEA; };
    ::System::Void IIKGDNONMEA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJIAGLCAPE_IIKGDNONMEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJIAGLCAPE_IIKGDNONMEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCDFAMFJHAJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KCDFAMFJHAJ { static constexpr ::std::uintptr_t rva = 0x20820AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCDFAMFJHAJ"; using Fn = Fn_KCDFAMFJHAJ; };
    ::Il2CppObject* KCDFAMFJHAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJIAGLCAPE_KCDFAMFJHAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJIAGLCAPE_KCDFAMFJHAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HDBKIGCAPCO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HDBKIGCAPCO { static constexpr ::std::uintptr_t rva = 0x20820AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDBKIGCAPCO"; using Fn = Fn_HDBKIGCAPCO; };
    ::Il2CppObject* HDBKIGCAPCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJIAGLCAPE_HDBKIGCAPCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJIAGLCAPE_HDBKIGCAPCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20820B00u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJIAGLCAPE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJIAGLCAPE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::IDJIAGLCAPE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20820B60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::IDJIAGLCAPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJIAGLCAPE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IDJIAGLCAPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJIAGLCAPE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::IDJIAGLCAPE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20820CB0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJIAGLCAPE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJIAGLCAPE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20820D40u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJIAGLCAPE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJIAGLCAPE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20820DA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJIAGLCAPE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJIAGLCAPE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20820EE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJIAGLCAPE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJIAGLCAPE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::IDJIAGLCAPE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20821020u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::IDJIAGLCAPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJIAGLCAPE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDJIAGLCAPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJIAGLCAPE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::IDJIAGLCAPE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20821120u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJIAGLCAPE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJIAGLCAPE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDJIAGLCAPE) == 0x30, "IDJIAGLCAPE size mismatch");
static_assert(offsetof(IDJIAGLCAPE, GLFMPJBFJMC) == 0x10, "IDJIAGLCAPE.GLFMPJBFJMC offset mismatch");
static_assert(offsetof(IDJIAGLCAPE, DHHIJOGAOFI) == 0x18, "IDJIAGLCAPE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(IDJIAGLCAPE, ECDANCLNHCL) == 0x20, "IDJIAGLCAPE.ECDANCLNHCL offset mismatch");
static_assert(offsetof(IDJIAGLCAPE, NAMKMPJNDEP) == 0x28, "IDJIAGLCAPE.NAMKMPJNDEP offset mismatch");
UNITYSDK_DIAG_POP
