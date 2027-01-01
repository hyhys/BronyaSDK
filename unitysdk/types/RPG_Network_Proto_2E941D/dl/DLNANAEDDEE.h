#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLNANAEDDEE_CTOR_OFFSET UNITYSDK_OFFSET(0x20393190)
#define DLNANAEDDEE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x203931A0)
#define DLNANAEDDEE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20393B60)
#define DLNANAEDDEE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20393150)
#define DLNANAEDDEE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20393180)
#define DLNANAEDDEE_CLONE_OFFSET UNITYSDK_OFFSET(0x20393260)
#define DLNANAEDDEE_LFEGCHIOAAP_OFFSET UNITYSDK_OFFSET(0x20393330)
#define DLNANAEDDEE_GNOBLHIJNAB_OFFSET UNITYSDK_OFFSET(0x20393340)
#define DLNANAEDDEE_BPMILDIFLDA_OFFSET UNITYSDK_OFFSET(0x20393350)
#define DLNANAEDDEE_DLACEPMINJE_OFFSET UNITYSDK_OFFSET(0x20393360)
#define DLNANAEDDEE_EQUALS_OFFSET UNITYSDK_OFFSET(0x20393370)
#define DLNANAEDDEE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x203934F0)
#define DLNANAEDDEE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20393670)
#define DLNANAEDDEE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x203936F0)
#define DLNANAEDDEE_WRITETO_OFFSET UNITYSDK_OFFSET(0x20393750)
#define DLNANAEDDEE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20393830)
#define DLNANAEDDEE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20393900)
#define DLNANAEDDEE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x203939D0)

namespace offsets {
struct DLNANAEDDEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34849u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLKDEIKKHDH = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_KBMIHNFPECP = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x216F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20393190u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x203931A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20393B60u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20393150u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20393180u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20393260u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_LFEGCHIOAAP = 0x20393330u;
    static constexpr ::std::uintptr_t kRva_GNOBLHIJNAB = 0x20393340u;
    static constexpr ::std::uintptr_t kRva_BPMILDIFLDA = 0x20393350u;
    static constexpr ::std::uintptr_t kRva_DLACEPMINJE = 0x20393360u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20393370u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x203934F0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20393670u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x203936F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20393750u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20393830u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20393900u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x203939D0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLNANAEDDEE_TypeDefinitionIndex = 34849u;
#pragma pack(push, 1)
class DLNANAEDDEE : public ::Il2CppObject {
public:
    using u_u_c = ::DLNANAEDDEE__u_u_c;
    ::INHBMHCJJCN* DLKDEIKKHDH; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 KBMIHNFPECP; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DLNANAEDDEE_TypeDefinitionIndex, 0x216F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20393190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNANAEDDEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNANAEDDEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DLNANAEDDEE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x203931A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DLNANAEDDEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNANAEDDEE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLNANAEDDEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNANAEDDEE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20393B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNANAEDDEE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNANAEDDEE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20393150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNANAEDDEE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNANAEDDEE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20393180u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNANAEDDEE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNANAEDDEE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DLNANAEDDEE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20393260u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DLNANAEDDEE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNANAEDDEE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DLNANAEDDEE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNANAEDDEE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DLNANAEDDEE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DLNANAEDDEE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LFEGCHIOAAP = ::INHBMHCJJCN* (*)(void*, const ::MethodInfo*);
    struct Hook_LFEGCHIOAAP { static constexpr ::std::uintptr_t rva = 0x20393330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFEGCHIOAAP"; using Fn = Fn_LFEGCHIOAAP; };
    ::INHBMHCJJCN* LFEGCHIOAAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNANAEDDEE_LFEGCHIOAAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INHBMHCJJCN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNANAEDDEE_LFEGCHIOAAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GNOBLHIJNAB = ::System::Void (*)(void*, ::INHBMHCJJCN*, const ::MethodInfo*);
    struct Hook_GNOBLHIJNAB { static constexpr ::std::uintptr_t rva = 0x20393340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNOBLHIJNAB"; using Fn = Fn_GNOBLHIJNAB; };
    ::System::Void GNOBLHIJNAB(::INHBMHCJJCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNANAEDDEE_GNOBLHIJNAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INHBMHCJJCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNANAEDDEE_GNOBLHIJNAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPMILDIFLDA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BPMILDIFLDA { static constexpr ::std::uintptr_t rva = 0x20393350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPMILDIFLDA"; using Fn = Fn_BPMILDIFLDA; };
    ::System::UInt32 BPMILDIFLDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNANAEDDEE_BPMILDIFLDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNANAEDDEE_BPMILDIFLDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DLACEPMINJE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DLACEPMINJE { static constexpr ::std::uintptr_t rva = 0x20393360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLACEPMINJE"; using Fn = Fn_DLACEPMINJE; };
    ::System::Void DLACEPMINJE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNANAEDDEE_DLACEPMINJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNANAEDDEE_DLACEPMINJE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20393370u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNANAEDDEE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNANAEDDEE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DLNANAEDDEE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x203934F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DLNANAEDDEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNANAEDDEE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DLNANAEDDEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNANAEDDEE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DLNANAEDDEE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20393670u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNANAEDDEE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNANAEDDEE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x203936F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNANAEDDEE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNANAEDDEE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20393750u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNANAEDDEE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNANAEDDEE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20393830u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNANAEDDEE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNANAEDDEE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DLNANAEDDEE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20393900u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DLNANAEDDEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNANAEDDEE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLNANAEDDEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNANAEDDEE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DLNANAEDDEE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x203939D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLNANAEDDEE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLNANAEDDEE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLNANAEDDEE) == 0x28, "DLNANAEDDEE size mismatch");
static_assert(offsetof(DLNANAEDDEE, DLKDEIKKHDH) == 0x10, "DLNANAEDDEE.DLKDEIKKHDH offset mismatch");
static_assert(offsetof(DLNANAEDDEE, DHHIJOGAOFI) == 0x18, "DLNANAEDDEE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DLNANAEDDEE, KBMIHNFPECP) == 0x20, "DLNANAEDDEE.KBMIHNFPECP offset mismatch");
UNITYSDK_DIAG_POP
