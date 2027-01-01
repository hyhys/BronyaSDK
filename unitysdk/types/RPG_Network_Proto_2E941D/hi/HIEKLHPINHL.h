#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIEKLHPINHL_CTOR_OFFSET UNITYSDK_OFFSET(0x20761260)
#define HIEKLHPINHL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20761270)
#define HIEKLHPINHL_CCTOR_OFFSET UNITYSDK_OFFSET(0x20761920)
#define HIEKLHPINHL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20761220)
#define HIEKLHPINHL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20761250)
#define HIEKLHPINHL_CLONE_OFFSET UNITYSDK_OFFSET(0x207612A0)
#define HIEKLHPINHL_PGCBPNFMBGH_OFFSET UNITYSDK_OFFSET(0x207612F0)
#define HIEKLHPINHL_HJLIFHJKBFH_OFFSET UNITYSDK_OFFSET(0x20761300)
#define HIEKLHPINHL_EMLGPKHMCAA_OFFSET UNITYSDK_OFFSET(0x20761310)
#define HIEKLHPINHL_IEEAMJKIHMF_OFFSET UNITYSDK_OFFSET(0x20761320)
#define HIEKLHPINHL_EQUALS_OFFSET UNITYSDK_OFFSET(0x20761330)
#define HIEKLHPINHL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20761410)
#define HIEKLHPINHL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207614E0)
#define HIEKLHPINHL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20761510)
#define HIEKLHPINHL_WRITETO_OFFSET UNITYSDK_OFFSET(0x20761570)
#define HIEKLHPINHL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20761650)
#define HIEKLHPINHL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20761760)
#define HIEKLHPINHL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x207617A0)

namespace offsets {
struct HIEKLHPINHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35621u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_MLDDHLIMMFA = 0x18u;
    static constexpr ::std::size_t kField_IHOPNNAKAAE = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1CAC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20761260u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20761270u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20761920u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20761220u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20761250u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x207612A0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PGCBPNFMBGH = 0x207612F0u;
    static constexpr ::std::uintptr_t kRva_HJLIFHJKBFH = 0x20761300u;
    static constexpr ::std::uintptr_t kRva_EMLGPKHMCAA = 0x20761310u;
    static constexpr ::std::uintptr_t kRva_IEEAMJKIHMF = 0x20761320u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20761330u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20761410u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x207614E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20761510u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20761570u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20761650u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20761760u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x207617A0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIEKLHPINHL_TypeDefinitionIndex = 35621u;
#pragma pack(push, 1)
class HIEKLHPINHL : public ::Il2CppObject {
public:
    using u_u_c = ::HIEKLHPINHL__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 MLDDHLIMMFA; // 0x18
    ::System::UInt32 IHOPNNAKAAE; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HIEKLHPINHL_TypeDefinitionIndex, 0x1CAC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20761260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEKLHPINHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEKLHPINHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HIEKLHPINHL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20761270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HIEKLHPINHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEKLHPINHL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIEKLHPINHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEKLHPINHL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20761920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEKLHPINHL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEKLHPINHL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20761220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEKLHPINHL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEKLHPINHL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20761250u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEKLHPINHL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEKLHPINHL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HIEKLHPINHL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x207612A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HIEKLHPINHL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEKLHPINHL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIEKLHPINHL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEKLHPINHL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HIEKLHPINHL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HIEKLHPINHL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PGCBPNFMBGH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PGCBPNFMBGH { static constexpr ::std::uintptr_t rva = 0x207612F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGCBPNFMBGH"; using Fn = Fn_PGCBPNFMBGH; };
    ::System::UInt32 PGCBPNFMBGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEKLHPINHL_PGCBPNFMBGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEKLHPINHL_PGCBPNFMBGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJLIFHJKBFH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HJLIFHJKBFH { static constexpr ::std::uintptr_t rva = 0x20761300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJLIFHJKBFH"; using Fn = Fn_HJLIFHJKBFH; };
    ::System::Void HJLIFHJKBFH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEKLHPINHL_HJLIFHJKBFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEKLHPINHL_HJLIFHJKBFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMLGPKHMCAA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EMLGPKHMCAA { static constexpr ::std::uintptr_t rva = 0x20761310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMLGPKHMCAA"; using Fn = Fn_EMLGPKHMCAA; };
    ::System::UInt32 EMLGPKHMCAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEKLHPINHL_EMLGPKHMCAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEKLHPINHL_EMLGPKHMCAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEEAMJKIHMF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IEEAMJKIHMF { static constexpr ::std::uintptr_t rva = 0x20761320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEEAMJKIHMF"; using Fn = Fn_IEEAMJKIHMF; };
    ::System::Void IEEAMJKIHMF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEKLHPINHL_IEEAMJKIHMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEKLHPINHL_IEEAMJKIHMF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20761330u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEKLHPINHL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEKLHPINHL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HIEKLHPINHL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20761410u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HIEKLHPINHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEKLHPINHL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIEKLHPINHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEKLHPINHL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HIEKLHPINHL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x207614E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEKLHPINHL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEKLHPINHL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20761510u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEKLHPINHL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEKLHPINHL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20761570u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEKLHPINHL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEKLHPINHL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20761650u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEKLHPINHL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEKLHPINHL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HIEKLHPINHL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20761760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HIEKLHPINHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEKLHPINHL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIEKLHPINHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEKLHPINHL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HIEKLHPINHL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x207617A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEKLHPINHL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEKLHPINHL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIEKLHPINHL) == 0x20, "HIEKLHPINHL size mismatch");
static_assert(offsetof(HIEKLHPINHL, DHHIJOGAOFI) == 0x10, "HIEKLHPINHL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HIEKLHPINHL, MLDDHLIMMFA) == 0x18, "HIEKLHPINHL.MLDDHLIMMFA offset mismatch");
static_assert(offsetof(HIEKLHPINHL, IHOPNNAKAAE) == 0x1C, "HIEKLHPINHL.IHOPNNAKAAE offset mismatch");
UNITYSDK_DIAG_POP
