#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKOOFPOCNKB_CTOR_OFFSET UNITYSDK_OFFSET(0x2010B8B0)
#define PKOOFPOCNKB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2010FE20)
#define PKOOFPOCNKB_CCTOR_OFFSET UNITYSDK_OFFSET(0x20110410)
#define PKOOFPOCNKB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2010FDE0)
#define PKOOFPOCNKB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2010FE10)
#define PKOOFPOCNKB_CLONE_OFFSET UNITYSDK_OFFSET(0x201068C0)
#define PKOOFPOCNKB_IAMPGJHFKPF_OFFSET UNITYSDK_OFFSET(0x2010FE50)
#define PKOOFPOCNKB_CIJFMOANNFD_OFFSET UNITYSDK_OFFSET(0x2010FE60)
#define PKOOFPOCNKB_IENHBPNBCEI_OFFSET UNITYSDK_OFFSET(0x2010FE70)
#define PKOOFPOCNKB_NPLKDIIAGHP_OFFSET UNITYSDK_OFFSET(0x2010FE80)
#define PKOOFPOCNKB_EQUALS_OFFSET UNITYSDK_OFFSET(0x2010FE90)
#define PKOOFPOCNKB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2010FF70)
#define PKOOFPOCNKB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20108A00)
#define PKOOFPOCNKB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20110040)
#define PKOOFPOCNKB_WRITETO_OFFSET UNITYSDK_OFFSET(0x201100A0)
#define PKOOFPOCNKB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20110180)
#define PKOOFPOCNKB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2010B8C0)
#define PKOOFPOCNKB_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20110290)

namespace offsets {
struct PKOOFPOCNKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34719u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_FNNAJBOEBNB = 0x18u;
    static constexpr ::std::size_t kField_JGGLFKKCLPK = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x229E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2010B8B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2010FE20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20110410u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2010FDE0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2010FE10u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x201068C0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IAMPGJHFKPF = 0x2010FE50u;
    static constexpr ::std::uintptr_t kRva_CIJFMOANNFD = 0x2010FE60u;
    static constexpr ::std::uintptr_t kRva_IENHBPNBCEI = 0x2010FE70u;
    static constexpr ::std::uintptr_t kRva_NPLKDIIAGHP = 0x2010FE80u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2010FE90u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2010FF70u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20108A00u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20110040u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x201100A0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20110180u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2010B8C0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20110290u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKOOFPOCNKB_TypeDefinitionIndex = 34719u;
#pragma pack(push, 1)
class PKOOFPOCNKB : public ::Il2CppObject {
public:
    using u_u_c = ::PKOOFPOCNKB__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 FNNAJBOEBNB; // 0x18
    ::System::UInt32 JGGLFKKCLPK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PKOOFPOCNKB_TypeDefinitionIndex, 0x229E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2010B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKOOFPOCNKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKOOFPOCNKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PKOOFPOCNKB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2010FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PKOOFPOCNKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKOOFPOCNKB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKOOFPOCNKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKOOFPOCNKB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20110410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKOOFPOCNKB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKOOFPOCNKB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2010FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKOOFPOCNKB_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKOOFPOCNKB_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2010FE10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKOOFPOCNKB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKOOFPOCNKB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PKOOFPOCNKB* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x201068C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PKOOFPOCNKB* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKOOFPOCNKB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKOOFPOCNKB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKOOFPOCNKB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PKOOFPOCNKB* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PKOOFPOCNKB*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IAMPGJHFKPF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IAMPGJHFKPF { static constexpr ::std::uintptr_t rva = 0x2010FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAMPGJHFKPF"; using Fn = Fn_IAMPGJHFKPF; };
    ::System::UInt32 IAMPGJHFKPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKOOFPOCNKB_IAMPGJHFKPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKOOFPOCNKB_IAMPGJHFKPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CIJFMOANNFD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CIJFMOANNFD { static constexpr ::std::uintptr_t rva = 0x2010FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJFMOANNFD"; using Fn = Fn_CIJFMOANNFD; };
    ::System::Void CIJFMOANNFD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKOOFPOCNKB_CIJFMOANNFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKOOFPOCNKB_CIJFMOANNFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IENHBPNBCEI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IENHBPNBCEI { static constexpr ::std::uintptr_t rva = 0x2010FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IENHBPNBCEI"; using Fn = Fn_IENHBPNBCEI; };
    ::System::UInt32 IENHBPNBCEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKOOFPOCNKB_IENHBPNBCEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKOOFPOCNKB_IENHBPNBCEI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPLKDIIAGHP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NPLKDIIAGHP { static constexpr ::std::uintptr_t rva = 0x2010FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPLKDIIAGHP"; using Fn = Fn_NPLKDIIAGHP; };
    ::System::Void NPLKDIIAGHP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKOOFPOCNKB_NPLKDIIAGHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKOOFPOCNKB_NPLKDIIAGHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2010FE90u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKOOFPOCNKB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKOOFPOCNKB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PKOOFPOCNKB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2010FF70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PKOOFPOCNKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKOOFPOCNKB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PKOOFPOCNKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKOOFPOCNKB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PKOOFPOCNKB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20108A00u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKOOFPOCNKB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKOOFPOCNKB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20110040u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKOOFPOCNKB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKOOFPOCNKB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x201100A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKOOFPOCNKB_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKOOFPOCNKB_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20110180u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKOOFPOCNKB_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKOOFPOCNKB_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PKOOFPOCNKB*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2010B8C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PKOOFPOCNKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKOOFPOCNKB_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKOOFPOCNKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKOOFPOCNKB_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PKOOFPOCNKB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20110290u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKOOFPOCNKB_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKOOFPOCNKB_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKOOFPOCNKB) == 0x20, "PKOOFPOCNKB size mismatch");
static_assert(offsetof(PKOOFPOCNKB, DHHIJOGAOFI) == 0x10, "PKOOFPOCNKB.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PKOOFPOCNKB, FNNAJBOEBNB) == 0x18, "PKOOFPOCNKB.FNNAJBOEBNB offset mismatch");
static_assert(offsetof(PKOOFPOCNKB, JGGLFKKCLPK) == 0x1C, "PKOOFPOCNKB.JGGLFKKCLPK offset mismatch");
UNITYSDK_DIAG_POP
