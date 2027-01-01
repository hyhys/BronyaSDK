#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLMODPLLMNF_CTOR_OFFSET UNITYSDK_OFFSET(0x20597010)
#define FLMODPLLMNF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20597020)
#define FLMODPLLMNF_CCTOR_OFFSET UNITYSDK_OFFSET(0x20597820)
#define FLMODPLLMNF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20596FD0)
#define FLMODPLLMNF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20597000)
#define FLMODPLLMNF_CLONE_OFFSET UNITYSDK_OFFSET(0x20597060)
#define FLMODPLLMNF_HAAECAKOKKB_OFFSET UNITYSDK_OFFSET(0x205970C0)
#define FLMODPLLMNF_GAMOKDFCKDB_OFFSET UNITYSDK_OFFSET(0x205970D0)
#define FLMODPLLMNF_NHPNOKFJCKL_OFFSET UNITYSDK_OFFSET(0x205970E0)
#define FLMODPLLMNF_GLDPFFLEBGK_OFFSET UNITYSDK_OFFSET(0x205970F0)
#define FLMODPLLMNF_EQUALS_OFFSET UNITYSDK_OFFSET(0x20597140)
#define FLMODPLLMNF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20597240)
#define FLMODPLLMNF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20597340)
#define FLMODPLLMNF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205973F0)
#define FLMODPLLMNF_WRITETO_OFFSET UNITYSDK_OFFSET(0x20597450)
#define FLMODPLLMNF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20597540)
#define FLMODPLLMNF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20597620)
#define FLMODPLLMNF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20597670)

namespace offsets {
struct FLMODPLLMNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33775u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LKKJAHOJCME = 0x18u;
    static constexpr ::std::size_t kField_NLBFDLOJBMJ = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x57B90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20597010u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20597020u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20597820u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20596FD0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20597000u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20597060u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HAAECAKOKKB = 0x205970C0u;
    static constexpr ::std::uintptr_t kRva_GAMOKDFCKDB = 0x205970D0u;
    static constexpr ::std::uintptr_t kRva_NHPNOKFJCKL = 0x205970E0u;
    static constexpr ::std::uintptr_t kRva_GLDPFFLEBGK = 0x205970F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20597140u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20597240u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20597340u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x205973F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20597450u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20597540u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20597620u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20597670u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLMODPLLMNF_TypeDefinitionIndex = 33775u;
#pragma pack(push, 1)
class FLMODPLLMNF : public ::Il2CppObject {
public:
    using u_u_c = ::FLMODPLLMNF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::String* LKKJAHOJCME; // 0x18
    ::System::UInt32 NLBFDLOJBMJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FLMODPLLMNF_TypeDefinitionIndex, 0x57B90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20597010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLMODPLLMNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLMODPLLMNF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FLMODPLLMNF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20597020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FLMODPLLMNF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLMODPLLMNF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLMODPLLMNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLMODPLLMNF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20597820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLMODPLLMNF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLMODPLLMNF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20596FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLMODPLLMNF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLMODPLLMNF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20597000u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLMODPLLMNF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLMODPLLMNF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FLMODPLLMNF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20597060u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FLMODPLLMNF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLMODPLLMNF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FLMODPLLMNF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLMODPLLMNF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FLMODPLLMNF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FLMODPLLMNF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HAAECAKOKKB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HAAECAKOKKB { static constexpr ::std::uintptr_t rva = 0x205970C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAAECAKOKKB"; using Fn = Fn_HAAECAKOKKB; };
    ::System::UInt32 HAAECAKOKKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLMODPLLMNF_HAAECAKOKKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLMODPLLMNF_HAAECAKOKKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GAMOKDFCKDB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GAMOKDFCKDB { static constexpr ::std::uintptr_t rva = 0x205970D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAMOKDFCKDB"; using Fn = Fn_GAMOKDFCKDB; };
    ::System::Void GAMOKDFCKDB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLMODPLLMNF_GAMOKDFCKDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLMODPLLMNF_GAMOKDFCKDB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHPNOKFJCKL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_NHPNOKFJCKL { static constexpr ::std::uintptr_t rva = 0x205970E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPNOKFJCKL"; using Fn = Fn_NHPNOKFJCKL; };
    ::System::String* NHPNOKFJCKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLMODPLLMNF_NHPNOKFJCKL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLMODPLLMNF_NHPNOKFJCKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GLDPFFLEBGK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GLDPFFLEBGK { static constexpr ::std::uintptr_t rva = 0x205970F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLDPFFLEBGK"; using Fn = Fn_GLDPFFLEBGK; };
    ::System::Void GLDPFFLEBGK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLMODPLLMNF_GLDPFFLEBGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLMODPLLMNF_GLDPFFLEBGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20597140u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLMODPLLMNF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLMODPLLMNF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FLMODPLLMNF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20597240u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FLMODPLLMNF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLMODPLLMNF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FLMODPLLMNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLMODPLLMNF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FLMODPLLMNF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20597340u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLMODPLLMNF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLMODPLLMNF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x205973F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLMODPLLMNF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLMODPLLMNF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20597450u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLMODPLLMNF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLMODPLLMNF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20597540u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLMODPLLMNF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLMODPLLMNF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FLMODPLLMNF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20597620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FLMODPLLMNF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLMODPLLMNF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLMODPLLMNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLMODPLLMNF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FLMODPLLMNF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20597670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLMODPLLMNF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLMODPLLMNF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLMODPLLMNF) == 0x28, "FLMODPLLMNF size mismatch");
static_assert(offsetof(FLMODPLLMNF, DHHIJOGAOFI) == 0x10, "FLMODPLLMNF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FLMODPLLMNF, LKKJAHOJCME) == 0x18, "FLMODPLLMNF.LKKJAHOJCME offset mismatch");
static_assert(offsetof(FLMODPLLMNF, NLBFDLOJBMJ) == 0x20, "FLMODPLLMNF.NLBFDLOJBMJ offset mismatch");
UNITYSDK_DIAG_POP
