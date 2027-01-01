#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LAFMDBBAJHA_CTOR_OFFSET UNITYSDK_OFFSET(0x20AE60E0)
#define LAFMDBBAJHA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20AE60F0)
#define LAFMDBBAJHA_CCTOR_OFFSET UNITYSDK_OFFSET(0x20AE67A0)
#define LAFMDBBAJHA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20AE60A0)
#define LAFMDBBAJHA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20AE60D0)
#define LAFMDBBAJHA_CLONE_OFFSET UNITYSDK_OFFSET(0x20AE6120)
#define LAFMDBBAJHA_KBMMCIAAPMN_OFFSET UNITYSDK_OFFSET(0x20AE6170)
#define LAFMDBBAJHA_KEPGFKBDMGN_OFFSET UNITYSDK_OFFSET(0x20AE6180)
#define LAFMDBBAJHA_MBAJMGCICMJ_OFFSET UNITYSDK_OFFSET(0x20AE6190)
#define LAFMDBBAJHA_JPBKDLBPKKK_OFFSET UNITYSDK_OFFSET(0x20AE61A0)
#define LAFMDBBAJHA_EQUALS_OFFSET UNITYSDK_OFFSET(0x20AE61B0)
#define LAFMDBBAJHA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20AE6290)
#define LAFMDBBAJHA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20AE6360)
#define LAFMDBBAJHA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20AE6390)
#define LAFMDBBAJHA_WRITETO_OFFSET UNITYSDK_OFFSET(0x20AE63F0)
#define LAFMDBBAJHA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20AE64D0)
#define LAFMDBBAJHA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20AE65E0)
#define LAFMDBBAJHA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20AE6620)

namespace offsets {
struct LAFMDBBAJHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28680u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_EDPNBNADCHN = 0x18u;
    static constexpr ::std::size_t kField_MJGHODIGFNF = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xB630u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20AE60E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20AE60F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20AE67A0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20AE60A0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20AE60D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20AE6120u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KBMMCIAAPMN = 0x20AE6170u;
    static constexpr ::std::uintptr_t kRva_KEPGFKBDMGN = 0x20AE6180u;
    static constexpr ::std::uintptr_t kRva_MBAJMGCICMJ = 0x20AE6190u;
    static constexpr ::std::uintptr_t kRva_JPBKDLBPKKK = 0x20AE61A0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20AE61B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20AE6290u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20AE6360u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20AE6390u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20AE63F0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20AE64D0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20AE65E0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20AE6620u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAFMDBBAJHA_TypeDefinitionIndex = 28680u;
#pragma pack(push, 1)
class LAFMDBBAJHA : public ::Il2CppObject {
public:
    using u_u_c = ::LAFMDBBAJHA__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 EDPNBNADCHN; // 0x18
    ::System::UInt32 MJGHODIGFNF; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LAFMDBBAJHA_TypeDefinitionIndex, 0xB630u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20AE60E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFMDBBAJHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFMDBBAJHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LAFMDBBAJHA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20AE60F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LAFMDBBAJHA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFMDBBAJHA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAFMDBBAJHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFMDBBAJHA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20AE67A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFMDBBAJHA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFMDBBAJHA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20AE60A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFMDBBAJHA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFMDBBAJHA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20AE60D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFMDBBAJHA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFMDBBAJHA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::LAFMDBBAJHA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20AE6120u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::LAFMDBBAJHA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFMDBBAJHA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LAFMDBBAJHA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFMDBBAJHA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LAFMDBBAJHA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::LAFMDBBAJHA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KBMMCIAAPMN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KBMMCIAAPMN { static constexpr ::std::uintptr_t rva = 0x20AE6170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBMMCIAAPMN"; using Fn = Fn_KBMMCIAAPMN; };
    ::System::UInt32 KBMMCIAAPMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFMDBBAJHA_KBMMCIAAPMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFMDBBAJHA_KBMMCIAAPMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KEPGFKBDMGN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KEPGFKBDMGN { static constexpr ::std::uintptr_t rva = 0x20AE6180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEPGFKBDMGN"; using Fn = Fn_KEPGFKBDMGN; };
    ::System::Void KEPGFKBDMGN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFMDBBAJHA_KEPGFKBDMGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFMDBBAJHA_KEPGFKBDMGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBAJMGCICMJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MBAJMGCICMJ { static constexpr ::std::uintptr_t rva = 0x20AE6190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBAJMGCICMJ"; using Fn = Fn_MBAJMGCICMJ; };
    ::System::UInt32 MBAJMGCICMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFMDBBAJHA_MBAJMGCICMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFMDBBAJHA_MBAJMGCICMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JPBKDLBPKKK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JPBKDLBPKKK { static constexpr ::std::uintptr_t rva = 0x20AE61A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPBKDLBPKKK"; using Fn = Fn_JPBKDLBPKKK; };
    ::System::Void JPBKDLBPKKK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFMDBBAJHA_JPBKDLBPKKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFMDBBAJHA_JPBKDLBPKKK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20AE61B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFMDBBAJHA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFMDBBAJHA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LAFMDBBAJHA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20AE6290u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LAFMDBBAJHA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFMDBBAJHA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LAFMDBBAJHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFMDBBAJHA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LAFMDBBAJHA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20AE6360u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFMDBBAJHA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFMDBBAJHA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20AE6390u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFMDBBAJHA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFMDBBAJHA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20AE63F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFMDBBAJHA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFMDBBAJHA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20AE64D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFMDBBAJHA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFMDBBAJHA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::LAFMDBBAJHA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20AE65E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::LAFMDBBAJHA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFMDBBAJHA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAFMDBBAJHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFMDBBAJHA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::LAFMDBBAJHA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20AE6620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFMDBBAJHA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFMDBBAJHA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAFMDBBAJHA) == 0x20, "LAFMDBBAJHA size mismatch");
static_assert(offsetof(LAFMDBBAJHA, DHHIJOGAOFI) == 0x10, "LAFMDBBAJHA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(LAFMDBBAJHA, EDPNBNADCHN) == 0x18, "LAFMDBBAJHA.EDPNBNADCHN offset mismatch");
static_assert(offsetof(LAFMDBBAJHA, MJGHODIGFNF) == 0x1C, "LAFMDBBAJHA.MJGHODIGFNF offset mismatch");
UNITYSDK_DIAG_POP
