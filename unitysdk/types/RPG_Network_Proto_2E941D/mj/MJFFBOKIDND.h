#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJFFBOKIDND_CTOR_OFFSET UNITYSDK_OFFSET(0x20C7D800)
#define MJFFBOKIDND_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20C7D810)
#define MJFFBOKIDND_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C7E1F0)
#define MJFFBOKIDND_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C7D7C0)
#define MJFFBOKIDND_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C7D7F0)
#define MJFFBOKIDND_CLONE_OFFSET UNITYSDK_OFFSET(0x20C7D8A0)
#define MJFFBOKIDND_HLACEGGLEGF_OFFSET UNITYSDK_OFFSET(0x20C7D940)
#define MJFFBOKIDND_GPAFPIFJEAF_OFFSET UNITYSDK_OFFSET(0x20C7D950)
#define MJFFBOKIDND_PDGHKFIPNHC_OFFSET UNITYSDK_OFFSET(0x20C7D960)
#define MJFFBOKIDND_GFNAIKCBHNO_OFFSET UNITYSDK_OFFSET(0x20C7D970)
#define MJFFBOKIDND_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C7D980)
#define MJFFBOKIDND_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20C7DB00)
#define MJFFBOKIDND_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C7DC80)
#define MJFFBOKIDND_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C7DD00)
#define MJFFBOKIDND_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C7DD60)
#define MJFFBOKIDND_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C7DE40)
#define MJFFBOKIDND_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C7DF60)
#define MJFFBOKIDND_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20C7E040)

namespace offsets {
struct MJFFBOKIDND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35790u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LNCJBCJGOFP = 0x18u;
    static constexpr ::std::size_t kField_JEHBHEOHGLN = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x38D20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20C7D800u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20C7D810u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20C7E1F0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20C7D7C0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20C7D7F0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20C7D8A0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HLACEGGLEGF = 0x20C7D940u;
    static constexpr ::std::uintptr_t kRva_GPAFPIFJEAF = 0x20C7D950u;
    static constexpr ::std::uintptr_t kRva_PDGHKFIPNHC = 0x20C7D960u;
    static constexpr ::std::uintptr_t kRva_GFNAIKCBHNO = 0x20C7D970u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20C7D980u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20C7DB00u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20C7DC80u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20C7DD00u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20C7DD60u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20C7DE40u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20C7DF60u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20C7E040u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJFFBOKIDND_TypeDefinitionIndex = 35790u;
#pragma pack(push, 1)
class MJFFBOKIDND : public ::Il2CppObject {
public:
    using u_u_c = ::MJFFBOKIDND__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::MKCBFFIOBAB* LNCJBCJGOFP; // 0x18
    ::System::UInt64 JEHBHEOHGLN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MJFFBOKIDND_TypeDefinitionIndex, 0x38D20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20C7D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFFBOKIDND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFFBOKIDND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MJFFBOKIDND*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20C7D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MJFFBOKIDND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFFBOKIDND_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJFFBOKIDND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFFBOKIDND_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20C7E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFFBOKIDND_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFFBOKIDND_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20C7D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFFBOKIDND_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFFBOKIDND_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20C7D7F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFFBOKIDND_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFFBOKIDND_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::MJFFBOKIDND* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20C7D8A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MJFFBOKIDND* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFFBOKIDND_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MJFFBOKIDND* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFFBOKIDND_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MJFFBOKIDND* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MJFFBOKIDND*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HLACEGGLEGF = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_HLACEGGLEGF { static constexpr ::std::uintptr_t rva = 0x20C7D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLACEGGLEGF"; using Fn = Fn_HLACEGGLEGF; };
    ::System::UInt64 HLACEGGLEGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFFBOKIDND_HLACEGGLEGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFFBOKIDND_HLACEGGLEGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GPAFPIFJEAF = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_GPAFPIFJEAF { static constexpr ::std::uintptr_t rva = 0x20C7D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPAFPIFJEAF"; using Fn = Fn_GPAFPIFJEAF; };
    ::System::Void GPAFPIFJEAF(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFFBOKIDND_GPAFPIFJEAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFFBOKIDND_GPAFPIFJEAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDGHKFIPNHC = ::MKCBFFIOBAB* (*)(void*, const ::MethodInfo*);
    struct Hook_PDGHKFIPNHC { static constexpr ::std::uintptr_t rva = 0x20C7D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDGHKFIPNHC"; using Fn = Fn_PDGHKFIPNHC; };
    ::MKCBFFIOBAB* PDGHKFIPNHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFFBOKIDND_PDGHKFIPNHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MKCBFFIOBAB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFFBOKIDND_PDGHKFIPNHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GFNAIKCBHNO = ::System::Void (*)(void*, ::MKCBFFIOBAB*, const ::MethodInfo*);
    struct Hook_GFNAIKCBHNO { static constexpr ::std::uintptr_t rva = 0x20C7D970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFNAIKCBHNO"; using Fn = Fn_GFNAIKCBHNO; };
    ::System::Void GFNAIKCBHNO(::MKCBFFIOBAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFFBOKIDND_GFNAIKCBHNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MKCBFFIOBAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFFBOKIDND_GFNAIKCBHNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20C7D980u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFFBOKIDND_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFFBOKIDND_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MJFFBOKIDND*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20C7DB00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MJFFBOKIDND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFFBOKIDND_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MJFFBOKIDND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFFBOKIDND_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MJFFBOKIDND* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20C7DC80u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFFBOKIDND_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFFBOKIDND_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20C7DD00u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFFBOKIDND_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFFBOKIDND_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20C7DD60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFFBOKIDND_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFFBOKIDND_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20C7DE40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFFBOKIDND_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFFBOKIDND_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MJFFBOKIDND*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20C7DF60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MJFFBOKIDND* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFFBOKIDND_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJFFBOKIDND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFFBOKIDND_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MJFFBOKIDND* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20C7E040u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFFBOKIDND_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFFBOKIDND_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJFFBOKIDND) == 0x28, "MJFFBOKIDND size mismatch");
static_assert(offsetof(MJFFBOKIDND, DHHIJOGAOFI) == 0x10, "MJFFBOKIDND.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(MJFFBOKIDND, LNCJBCJGOFP) == 0x18, "MJFFBOKIDND.LNCJBCJGOFP offset mismatch");
static_assert(offsetof(MJFFBOKIDND, JEHBHEOHGLN) == 0x20, "MJFFBOKIDND.JEHBHEOHGLN offset mismatch");
UNITYSDK_DIAG_POP
