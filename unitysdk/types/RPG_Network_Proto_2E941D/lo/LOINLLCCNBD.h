#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOINLLCCNBD_CTOR_OFFSET UNITYSDK_OFFSET(0x20BC5620)
#define LOINLLCCNBD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20BC5670)
#define LOINLLCCNBD_CCTOR_OFFSET UNITYSDK_OFFSET(0x20BC5E80)
#define LOINLLCCNBD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20BC55E0)
#define LOINLLCCNBD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20BC5610)
#define LOINLLCCNBD_CLONE_OFFSET UNITYSDK_OFFSET(0x20BC5700)
#define LOINLLCCNBD_DKJOHAMHMBD_OFFSET UNITYSDK_OFFSET(0x20BC5730)
#define LOINLLCCNBD_EILPOOIECLM_OFFSET UNITYSDK_OFFSET(0x20BC5740)
#define LOINLLCCNBD_FCCBPNELKAN_OFFSET UNITYSDK_OFFSET(0x20BC5750)
#define LOINLLCCNBD_EQUALS_OFFSET UNITYSDK_OFFSET(0x20BC5760)
#define LOINLLCCNBD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20BC5860)
#define LOINLLCCNBD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20BC5950)
#define LOINLLCCNBD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20BC5A50)
#define LOINLLCCNBD_WRITETO_OFFSET UNITYSDK_OFFSET(0x20BC5AB0)
#define LOINLLCCNBD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20BC5B90)
#define LOINLLCCNBD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20BC5C80)
#define LOINLLCCNBD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20BC5CD0)

namespace offsets {
struct LOINLLCCNBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28628u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_JFDCOLNGGJC = 0x18u;
    static constexpr ::std::size_t kField_NIAOPCJHKCG = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x28090u;
    static constexpr ::std::uint32_t kStatic_DIFNGFODAED = 0x28098u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20BC5620u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20BC5670u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20BC5E80u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20BC55E0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20BC5610u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20BC5700u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_DKJOHAMHMBD = 0x20BC5730u;
    static constexpr ::std::uintptr_t kRva_EILPOOIECLM = 0x20BC5740u;
    static constexpr ::std::uintptr_t kRva_FCCBPNELKAN = 0x20BC5750u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20BC5760u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20BC5860u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20BC5950u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20BC5A50u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20BC5AB0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20BC5B90u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20BC5C80u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20BC5CD0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOINLLCCNBD_TypeDefinitionIndex = 28628u;
#pragma pack(push, 1)
class LOINLLCCNBD : public ::Il2CppObject {
public:
    using u_u_c = ::LOINLLCCNBD__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* JFDCOLNGGJC; // 0x18
    ::System::UInt32 NIAOPCJHKCG; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LOINLLCCNBD_TypeDefinitionIndex, 0x28090u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_DIFNGFODAED() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LOINLLCCNBD_TypeDefinitionIndex, 0x28098u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20BC5620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOINLLCCNBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOINLLCCNBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LOINLLCCNBD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20BC5670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LOINLLCCNBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOINLLCCNBD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LOINLLCCNBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOINLLCCNBD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20BC5E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOINLLCCNBD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOINLLCCNBD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20BC55E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOINLLCCNBD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOINLLCCNBD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20BC5610u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOINLLCCNBD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOINLLCCNBD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::LOINLLCCNBD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20BC5700u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::LOINLLCCNBD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOINLLCCNBD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LOINLLCCNBD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOINLLCCNBD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LOINLLCCNBD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::LOINLLCCNBD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DKJOHAMHMBD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DKJOHAMHMBD { static constexpr ::std::uintptr_t rva = 0x20BC5730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKJOHAMHMBD"; using Fn = Fn_DKJOHAMHMBD; };
    ::Il2CppObject* DKJOHAMHMBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOINLLCCNBD_DKJOHAMHMBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOINLLCCNBD_DKJOHAMHMBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EILPOOIECLM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EILPOOIECLM { static constexpr ::std::uintptr_t rva = 0x20BC5740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EILPOOIECLM"; using Fn = Fn_EILPOOIECLM; };
    ::System::UInt32 EILPOOIECLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOINLLCCNBD_EILPOOIECLM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOINLLCCNBD_EILPOOIECLM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCCBPNELKAN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FCCBPNELKAN { static constexpr ::std::uintptr_t rva = 0x20BC5750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCCBPNELKAN"; using Fn = Fn_FCCBPNELKAN; };
    ::System::Void FCCBPNELKAN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOINLLCCNBD_FCCBPNELKAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOINLLCCNBD_FCCBPNELKAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20BC5760u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOINLLCCNBD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOINLLCCNBD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LOINLLCCNBD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20BC5860u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LOINLLCCNBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOINLLCCNBD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LOINLLCCNBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOINLLCCNBD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LOINLLCCNBD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20BC5950u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOINLLCCNBD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOINLLCCNBD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20BC5A50u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOINLLCCNBD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOINLLCCNBD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20BC5AB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOINLLCCNBD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOINLLCCNBD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20BC5B90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOINLLCCNBD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOINLLCCNBD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::LOINLLCCNBD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20BC5C80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::LOINLLCCNBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOINLLCCNBD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LOINLLCCNBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOINLLCCNBD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::LOINLLCCNBD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20BC5CD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOINLLCCNBD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOINLLCCNBD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOINLLCCNBD) == 0x28, "LOINLLCCNBD size mismatch");
static_assert(offsetof(LOINLLCCNBD, DHHIJOGAOFI) == 0x10, "LOINLLCCNBD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(LOINLLCCNBD, JFDCOLNGGJC) == 0x18, "LOINLLCCNBD.JFDCOLNGGJC offset mismatch");
static_assert(offsetof(LOINLLCCNBD, NIAOPCJHKCG) == 0x20, "LOINLLCCNBD.NIAOPCJHKCG offset mismatch");
UNITYSDK_DIAG_POP
