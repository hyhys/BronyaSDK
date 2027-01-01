#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELKDCCIHLAB_CTOR_OFFSET UNITYSDK_OFFSET(0x204891C0)
#define ELKDCCIHLAB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20489210)
#define ELKDCCIHLAB_CCTOR_OFFSET UNITYSDK_OFFSET(0x20489B10)
#define ELKDCCIHLAB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20489180)
#define ELKDCCIHLAB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x204891B0)
#define ELKDCCIHLAB_CLONE_OFFSET UNITYSDK_OFFSET(0x204892D0)
#define ELKDCCIHLAB_LCKKGPFEKHM_OFFSET UNITYSDK_OFFSET(0x20489300)
#define ELKDCCIHLAB_FIKLGPLLNFI_OFFSET UNITYSDK_OFFSET(0x20489310)
#define ELKDCCIHLAB_JLBFCOCKFNM_OFFSET UNITYSDK_OFFSET(0x20489320)
#define ELKDCCIHLAB_EQUALS_OFFSET UNITYSDK_OFFSET(0x20489330)
#define ELKDCCIHLAB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20489480)
#define ELKDCCIHLAB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x204895A0)
#define ELKDCCIHLAB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20489610)
#define ELKDCCIHLAB_WRITETO_OFFSET UNITYSDK_OFFSET(0x20489670)
#define ELKDCCIHLAB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20489770)
#define ELKDCCIHLAB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x204898A0)
#define ELKDCCIHLAB_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20489940)

namespace offsets {
struct ELKDCCIHLAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28171u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_MDELKGNPIOF = 0x18u;
    static constexpr ::std::size_t kField_GIJAABDJGDA = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3B060u;
    static constexpr ::std::uint32_t kStatic_GAINFCCDPFB = 0x3B068u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x204891C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20489210u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20489B10u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20489180u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x204891B0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x204892D0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_LCKKGPFEKHM = 0x20489300u;
    static constexpr ::std::uintptr_t kRva_FIKLGPLLNFI = 0x20489310u;
    static constexpr ::std::uintptr_t kRva_JLBFCOCKFNM = 0x20489320u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20489330u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20489480u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x204895A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20489610u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20489670u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20489770u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x204898A0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20489940u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELKDCCIHLAB_TypeDefinitionIndex = 28171u;
#pragma pack(push, 1)
class ELKDCCIHLAB : public ::Il2CppObject {
public:
    using u_u_c = ::ELKDCCIHLAB__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* MDELKGNPIOF; // 0x18
    ::System::UInt32 GIJAABDJGDA; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ELKDCCIHLAB_TypeDefinitionIndex, 0x3B060u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_GAINFCCDPFB() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ELKDCCIHLAB_TypeDefinitionIndex, 0x3B068u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x204891C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKDCCIHLAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKDCCIHLAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::ELKDCCIHLAB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20489210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::ELKDCCIHLAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKDCCIHLAB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ELKDCCIHLAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKDCCIHLAB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20489B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKDCCIHLAB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKDCCIHLAB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20489180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKDCCIHLAB_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKDCCIHLAB_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x204891B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKDCCIHLAB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKDCCIHLAB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::ELKDCCIHLAB* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x204892D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::ELKDCCIHLAB* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKDCCIHLAB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ELKDCCIHLAB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKDCCIHLAB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ELKDCCIHLAB* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::ELKDCCIHLAB*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LCKKGPFEKHM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LCKKGPFEKHM { static constexpr ::std::uintptr_t rva = 0x20489300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCKKGPFEKHM"; using Fn = Fn_LCKKGPFEKHM; };
    ::Il2CppObject* LCKKGPFEKHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKDCCIHLAB_LCKKGPFEKHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKDCCIHLAB_LCKKGPFEKHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FIKLGPLLNFI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FIKLGPLLNFI { static constexpr ::std::uintptr_t rva = 0x20489310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIKLGPLLNFI"; using Fn = Fn_FIKLGPLLNFI; };
    ::System::UInt32 FIKLGPLLNFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKDCCIHLAB_FIKLGPLLNFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKDCCIHLAB_FIKLGPLLNFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLBFCOCKFNM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JLBFCOCKFNM { static constexpr ::std::uintptr_t rva = 0x20489320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLBFCOCKFNM"; using Fn = Fn_JLBFCOCKFNM; };
    ::System::Void JLBFCOCKFNM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKDCCIHLAB_JLBFCOCKFNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKDCCIHLAB_JLBFCOCKFNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20489330u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKDCCIHLAB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKDCCIHLAB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::ELKDCCIHLAB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20489480u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::ELKDCCIHLAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKDCCIHLAB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ELKDCCIHLAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKDCCIHLAB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::ELKDCCIHLAB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x204895A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKDCCIHLAB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKDCCIHLAB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20489610u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKDCCIHLAB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKDCCIHLAB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20489670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKDCCIHLAB_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKDCCIHLAB_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20489770u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKDCCIHLAB_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKDCCIHLAB_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::ELKDCCIHLAB*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x204898A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::ELKDCCIHLAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKDCCIHLAB_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ELKDCCIHLAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKDCCIHLAB_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::ELKDCCIHLAB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20489940u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKDCCIHLAB_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKDCCIHLAB_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELKDCCIHLAB) == 0x28, "ELKDCCIHLAB size mismatch");
static_assert(offsetof(ELKDCCIHLAB, DHHIJOGAOFI) == 0x10, "ELKDCCIHLAB.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(ELKDCCIHLAB, MDELKGNPIOF) == 0x18, "ELKDCCIHLAB.MDELKGNPIOF offset mismatch");
static_assert(offsetof(ELKDCCIHLAB, GIJAABDJGDA) == 0x20, "ELKDCCIHLAB.GIJAABDJGDA offset mismatch");
UNITYSDK_DIAG_POP
