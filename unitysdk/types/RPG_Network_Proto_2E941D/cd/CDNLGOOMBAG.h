#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDNLGOOMBAG_CTOR_OFFSET UNITYSDK_OFFSET(0x2021D440)
#define CDNLGOOMBAG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2021D490)
#define CDNLGOOMBAG_CCTOR_OFFSET UNITYSDK_OFFSET(0x2021DCF0)
#define CDNLGOOMBAG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2021D400)
#define CDNLGOOMBAG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2021D430)
#define CDNLGOOMBAG_CLONE_OFFSET UNITYSDK_OFFSET(0x2021D520)
#define CDNLGOOMBAG_HLACEGGLEGF_OFFSET UNITYSDK_OFFSET(0x2021D550)
#define CDNLGOOMBAG_GPAFPIFJEAF_OFFSET UNITYSDK_OFFSET(0x2021D560)
#define CDNLGOOMBAG_PJCGNIDNIID_OFFSET UNITYSDK_OFFSET(0x2021D570)
#define CDNLGOOMBAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x2021D580)
#define CDNLGOOMBAG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2021D680)
#define CDNLGOOMBAG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2021D770)
#define CDNLGOOMBAG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2021D880)
#define CDNLGOOMBAG_WRITETO_OFFSET UNITYSDK_OFFSET(0x2021D8E0)
#define CDNLGOOMBAG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2021D9C0)
#define CDNLGOOMBAG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2021DAF0)
#define CDNLGOOMBAG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2021DB40)

namespace offsets {
struct CDNLGOOMBAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35808u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHKEOJHJHCK = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_JEHBHEOHGLN = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x52FF0u;
    static constexpr ::std::uint32_t kStatic_HOEKGEEKEHI = 0x52FF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2021D440u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2021D490u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2021DCF0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2021D400u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2021D430u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2021D520u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HLACEGGLEGF = 0x2021D550u;
    static constexpr ::std::uintptr_t kRva_GPAFPIFJEAF = 0x2021D560u;
    static constexpr ::std::uintptr_t kRva_PJCGNIDNIID = 0x2021D570u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2021D580u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2021D680u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2021D770u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2021D880u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2021D8E0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2021D9C0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2021DAF0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2021DB40u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDNLGOOMBAG_TypeDefinitionIndex = 35808u;
#pragma pack(push, 1)
class CDNLGOOMBAG : public ::Il2CppObject {
public:
    using u_u_c = ::CDNLGOOMBAG__u_u_c;
    ::Il2CppObject* IHKEOJHJHCK; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt64 JEHBHEOHGLN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CDNLGOOMBAG_TypeDefinitionIndex, 0x52FF0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_HOEKGEEKEHI() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CDNLGOOMBAG_TypeDefinitionIndex, 0x52FF8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2021D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNLGOOMBAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNLGOOMBAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CDNLGOOMBAG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2021D490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CDNLGOOMBAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNLGOOMBAG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDNLGOOMBAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNLGOOMBAG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2021DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNLGOOMBAG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNLGOOMBAG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2021D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNLGOOMBAG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNLGOOMBAG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2021D430u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNLGOOMBAG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNLGOOMBAG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::CDNLGOOMBAG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2021D520u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CDNLGOOMBAG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNLGOOMBAG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDNLGOOMBAG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNLGOOMBAG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CDNLGOOMBAG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CDNLGOOMBAG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HLACEGGLEGF = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_HLACEGGLEGF { static constexpr ::std::uintptr_t rva = 0x2021D550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLACEGGLEGF"; using Fn = Fn_HLACEGGLEGF; };
    ::System::UInt64 HLACEGGLEGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNLGOOMBAG_HLACEGGLEGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNLGOOMBAG_HLACEGGLEGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GPAFPIFJEAF = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_GPAFPIFJEAF { static constexpr ::std::uintptr_t rva = 0x2021D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPAFPIFJEAF"; using Fn = Fn_GPAFPIFJEAF; };
    ::System::Void GPAFPIFJEAF(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNLGOOMBAG_GPAFPIFJEAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNLGOOMBAG_GPAFPIFJEAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJCGNIDNIID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PJCGNIDNIID { static constexpr ::std::uintptr_t rva = 0x2021D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJCGNIDNIID"; using Fn = Fn_PJCGNIDNIID; };
    ::Il2CppObject* PJCGNIDNIID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNLGOOMBAG_PJCGNIDNIID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNLGOOMBAG_PJCGNIDNIID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2021D580u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNLGOOMBAG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNLGOOMBAG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::CDNLGOOMBAG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2021D680u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::CDNLGOOMBAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNLGOOMBAG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CDNLGOOMBAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNLGOOMBAG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::CDNLGOOMBAG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2021D770u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNLGOOMBAG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNLGOOMBAG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2021D880u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNLGOOMBAG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNLGOOMBAG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2021D8E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNLGOOMBAG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNLGOOMBAG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2021D9C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNLGOOMBAG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNLGOOMBAG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::CDNLGOOMBAG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2021DAF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::CDNLGOOMBAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNLGOOMBAG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDNLGOOMBAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNLGOOMBAG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::CDNLGOOMBAG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2021DB40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNLGOOMBAG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNLGOOMBAG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDNLGOOMBAG) == 0x28, "CDNLGOOMBAG size mismatch");
static_assert(offsetof(CDNLGOOMBAG, IHKEOJHJHCK) == 0x10, "CDNLGOOMBAG.IHKEOJHJHCK offset mismatch");
static_assert(offsetof(CDNLGOOMBAG, DHHIJOGAOFI) == 0x18, "CDNLGOOMBAG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(CDNLGOOMBAG, JEHBHEOHGLN) == 0x20, "CDNLGOOMBAG.JEHBHEOHGLN offset mismatch");
UNITYSDK_DIAG_POP
