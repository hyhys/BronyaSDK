#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCDBJHOCGHI_CTOR_OFFSET UNITYSDK_OFFSET(0x20C1B320)
#define MCDBJHOCGHI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20C1B330)
#define MCDBJHOCGHI_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C1B9C0)
#define MCDBJHOCGHI_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C1B2E0)
#define MCDBJHOCGHI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C1B310)
#define MCDBJHOCGHI_CLONE_OFFSET UNITYSDK_OFFSET(0x20C1B370)
#define MCDBJHOCGHI_MNBHLAJGKOH_OFFSET UNITYSDK_OFFSET(0x20C1B3C0)
#define MCDBJHOCGHI_EMNEFBFCKDJ_OFFSET UNITYSDK_OFFSET(0x20C1B3D0)
#define MCDBJHOCGHI_ILFAOAJEEBL_OFFSET UNITYSDK_OFFSET(0x20C1B3E0)
#define MCDBJHOCGHI_LHCEPOOHGFK_OFFSET UNITYSDK_OFFSET(0x20C1B3F0)
#define MCDBJHOCGHI_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C1B400)
#define MCDBJHOCGHI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20C1B4E0)
#define MCDBJHOCGHI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C1B5C0)
#define MCDBJHOCGHI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C1B5F0)
#define MCDBJHOCGHI_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C1B650)
#define MCDBJHOCGHI_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C1B760)
#define MCDBJHOCGHI_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C1B800)
#define MCDBJHOCGHI_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20C1B840)

namespace offsets {
struct MCDBJHOCGHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31159u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_KEKMPIGIACD = 0x18u;
    static constexpr ::std::size_t kField_MJIMFDKFGDE = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2C850u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20C1B320u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20C1B330u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20C1B9C0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20C1B2E0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20C1B310u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20C1B370u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MNBHLAJGKOH = 0x20C1B3C0u;
    static constexpr ::std::uintptr_t kRva_EMNEFBFCKDJ = 0x20C1B3D0u;
    static constexpr ::std::uintptr_t kRva_ILFAOAJEEBL = 0x20C1B3E0u;
    static constexpr ::std::uintptr_t kRva_LHCEPOOHGFK = 0x20C1B3F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20C1B400u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20C1B4E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20C1B5C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20C1B5F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20C1B650u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20C1B760u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20C1B800u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20C1B840u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCDBJHOCGHI_TypeDefinitionIndex = 31159u;
#pragma pack(push, 1)
class MCDBJHOCGHI : public ::Il2CppObject {
public:
    using u_u_c = ::MCDBJHOCGHI__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Boolean KEKMPIGIACD; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 MJIMFDKFGDE; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MCDBJHOCGHI_TypeDefinitionIndex, 0x2C850u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20C1B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDBJHOCGHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDBJHOCGHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MCDBJHOCGHI*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20C1B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MCDBJHOCGHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDBJHOCGHI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCDBJHOCGHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDBJHOCGHI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20C1B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDBJHOCGHI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDBJHOCGHI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20C1B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDBJHOCGHI_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDBJHOCGHI_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20C1B310u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDBJHOCGHI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDBJHOCGHI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::MCDBJHOCGHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20C1B370u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MCDBJHOCGHI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDBJHOCGHI_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MCDBJHOCGHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDBJHOCGHI_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MCDBJHOCGHI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MCDBJHOCGHI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MNBHLAJGKOH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MNBHLAJGKOH { static constexpr ::std::uintptr_t rva = 0x20C1B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNBHLAJGKOH"; using Fn = Fn_MNBHLAJGKOH; };
    ::System::UInt32 MNBHLAJGKOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDBJHOCGHI_MNBHLAJGKOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDBJHOCGHI_MNBHLAJGKOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EMNEFBFCKDJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EMNEFBFCKDJ { static constexpr ::std::uintptr_t rva = 0x20C1B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMNEFBFCKDJ"; using Fn = Fn_EMNEFBFCKDJ; };
    ::System::Void EMNEFBFCKDJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDBJHOCGHI_EMNEFBFCKDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDBJHOCGHI_EMNEFBFCKDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILFAOAJEEBL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ILFAOAJEEBL { static constexpr ::std::uintptr_t rva = 0x20C1B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILFAOAJEEBL"; using Fn = Fn_ILFAOAJEEBL; };
    ::System::Boolean ILFAOAJEEBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDBJHOCGHI_ILFAOAJEEBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDBJHOCGHI_ILFAOAJEEBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHCEPOOHGFK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LHCEPOOHGFK { static constexpr ::std::uintptr_t rva = 0x20C1B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHCEPOOHGFK"; using Fn = Fn_LHCEPOOHGFK; };
    ::System::Void LHCEPOOHGFK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDBJHOCGHI_LHCEPOOHGFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDBJHOCGHI_LHCEPOOHGFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20C1B400u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDBJHOCGHI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDBJHOCGHI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MCDBJHOCGHI*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20C1B4E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MCDBJHOCGHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDBJHOCGHI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MCDBJHOCGHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDBJHOCGHI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MCDBJHOCGHI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20C1B5C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDBJHOCGHI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDBJHOCGHI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20C1B5F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDBJHOCGHI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDBJHOCGHI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20C1B650u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDBJHOCGHI_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDBJHOCGHI_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20C1B760u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDBJHOCGHI_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDBJHOCGHI_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MCDBJHOCGHI*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20C1B800u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MCDBJHOCGHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDBJHOCGHI_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCDBJHOCGHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDBJHOCGHI_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MCDBJHOCGHI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20C1B840u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDBJHOCGHI_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDBJHOCGHI_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCDBJHOCGHI) == 0x20, "MCDBJHOCGHI size mismatch");
static_assert(offsetof(MCDBJHOCGHI, DHHIJOGAOFI) == 0x10, "MCDBJHOCGHI.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(MCDBJHOCGHI, KEKMPIGIACD) == 0x18, "MCDBJHOCGHI.KEKMPIGIACD offset mismatch");
static_assert(offsetof(MCDBJHOCGHI, MJIMFDKFGDE) == 0x1C, "MCDBJHOCGHI.MJIMFDKFGDE offset mismatch");
UNITYSDK_DIAG_POP
