#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPPLEPMEEHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x205D00B0)
#define FPPLEPMEEHJ_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x205D0100)
#define FPPLEPMEEHJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x205D08B0)
#define FPPLEPMEEHJ_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x205D0070)
#define FPPLEPMEEHJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205D00A0)
#define FPPLEPMEEHJ_CLONE_OFFSET UNITYSDK_OFFSET(0x205D0190)
#define FPPLEPMEEHJ_HEJEGDJBBKO_OFFSET UNITYSDK_OFFSET(0x205D01C0)
#define FPPLEPMEEHJ_ICLHMABKNKF_OFFSET UNITYSDK_OFFSET(0x205D01D0)
#define FPPLEPMEEHJ_FABJLAACOCJ_OFFSET UNITYSDK_OFFSET(0x205D01E0)
#define FPPLEPMEEHJ_BCMOHGCDGPG_OFFSET UNITYSDK_OFFSET(0x205D01F0)
#define FPPLEPMEEHJ_JALJFGMDLOJ_OFFSET UNITYSDK_OFFSET(0x205D0200)
#define FPPLEPMEEHJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x205D0210)
#define FPPLEPMEEHJ_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x205D0290)
#define FPPLEPMEEHJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x205D0390)
#define FPPLEPMEEHJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205D0490)
#define FPPLEPMEEHJ_WRITETO_OFFSET UNITYSDK_OFFSET(0x205D04F0)
#define FPPLEPMEEHJ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x205D0620)
#define FPPLEPMEEHJ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205D0780)
#define FPPLEPMEEHJ_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x205D07E0)

namespace offsets {
struct FPPLEPMEEHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28888u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOJLMOKPCGL = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_CHCOHEPOGDI = 0x20u;
    static constexpr ::std::size_t kField_ODNEPFOBDPC = 0x24u;
    static constexpr ::std::uint32_t kStatic_DIOPCFCBHJJ = 0x5F390u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x5F398u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x205D00B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x205D0100u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x205D08B0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x205D0070u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x205D00A0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x205D0190u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HEJEGDJBBKO = 0x205D01C0u;
    static constexpr ::std::uintptr_t kRva_ICLHMABKNKF = 0x205D01D0u;
    static constexpr ::std::uintptr_t kRva_FABJLAACOCJ = 0x205D01E0u;
    static constexpr ::std::uintptr_t kRva_BCMOHGCDGPG = 0x205D01F0u;
    static constexpr ::std::uintptr_t kRva_JALJFGMDLOJ = 0x205D0200u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x205D0210u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x205D0290u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x205D0390u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x205D0490u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x205D04F0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x205D0620u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x205D0780u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x205D07E0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPPLEPMEEHJ_TypeDefinitionIndex = 28888u;
#pragma pack(push, 1)
class FPPLEPMEEHJ : public ::Il2CppObject {
public:
    using u_u_c = ::FPPLEPMEEHJ__u_u_c;
    ::Il2CppObject* IOJLMOKPCGL; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 CHCOHEPOGDI; // 0x20
    ::System::UInt32 ODNEPFOBDPC; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_DIOPCFCBHJJ() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FPPLEPMEEHJ_TypeDefinitionIndex, 0x5F390u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FPPLEPMEEHJ_TypeDefinitionIndex, 0x5F398u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x205D00B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPLEPMEEHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPLEPMEEHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FPPLEPMEEHJ*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x205D0100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FPPLEPMEEHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPLEPMEEHJ_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPPLEPMEEHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPLEPMEEHJ_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x205D08B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPLEPMEEHJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPLEPMEEHJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x205D0070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPLEPMEEHJ_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPLEPMEEHJ_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x205D00A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPLEPMEEHJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPLEPMEEHJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FPPLEPMEEHJ* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x205D0190u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FPPLEPMEEHJ* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPLEPMEEHJ_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FPPLEPMEEHJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPLEPMEEHJ_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FPPLEPMEEHJ* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FPPLEPMEEHJ*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HEJEGDJBBKO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HEJEGDJBBKO { static constexpr ::std::uintptr_t rva = 0x205D01C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEJEGDJBBKO"; using Fn = Fn_HEJEGDJBBKO; };
    ::System::UInt32 HEJEGDJBBKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPLEPMEEHJ_HEJEGDJBBKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPLEPMEEHJ_HEJEGDJBBKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ICLHMABKNKF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ICLHMABKNKF { static constexpr ::std::uintptr_t rva = 0x205D01D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICLHMABKNKF"; using Fn = Fn_ICLHMABKNKF; };
    ::System::Void ICLHMABKNKF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPLEPMEEHJ_ICLHMABKNKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPLEPMEEHJ_ICLHMABKNKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FABJLAACOCJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FABJLAACOCJ { static constexpr ::std::uintptr_t rva = 0x205D01E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FABJLAACOCJ"; using Fn = Fn_FABJLAACOCJ; };
    ::System::UInt32 FABJLAACOCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPLEPMEEHJ_FABJLAACOCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPLEPMEEHJ_FABJLAACOCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BCMOHGCDGPG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BCMOHGCDGPG { static constexpr ::std::uintptr_t rva = 0x205D01F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCMOHGCDGPG"; using Fn = Fn_BCMOHGCDGPG; };
    ::System::Void BCMOHGCDGPG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPLEPMEEHJ_BCMOHGCDGPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPLEPMEEHJ_BCMOHGCDGPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JALJFGMDLOJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JALJFGMDLOJ { static constexpr ::std::uintptr_t rva = 0x205D0200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JALJFGMDLOJ"; using Fn = Fn_JALJFGMDLOJ; };
    ::Il2CppObject* JALJFGMDLOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPLEPMEEHJ_JALJFGMDLOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPLEPMEEHJ_JALJFGMDLOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x205D0210u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPLEPMEEHJ_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPLEPMEEHJ_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FPPLEPMEEHJ*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x205D0290u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FPPLEPMEEHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPLEPMEEHJ_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FPPLEPMEEHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPLEPMEEHJ_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FPPLEPMEEHJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x205D0390u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPLEPMEEHJ_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPLEPMEEHJ_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x205D0490u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPLEPMEEHJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPLEPMEEHJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x205D04F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPLEPMEEHJ_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPLEPMEEHJ_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x205D0620u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPLEPMEEHJ_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPLEPMEEHJ_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FPPLEPMEEHJ*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x205D0780u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FPPLEPMEEHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPLEPMEEHJ_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPPLEPMEEHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPLEPMEEHJ_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FPPLEPMEEHJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x205D07E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPLEPMEEHJ_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPLEPMEEHJ_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPPLEPMEEHJ) == 0x28, "FPPLEPMEEHJ size mismatch");
static_assert(offsetof(FPPLEPMEEHJ, IOJLMOKPCGL) == 0x10, "FPPLEPMEEHJ.IOJLMOKPCGL offset mismatch");
static_assert(offsetof(FPPLEPMEEHJ, DHHIJOGAOFI) == 0x18, "FPPLEPMEEHJ.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FPPLEPMEEHJ, CHCOHEPOGDI) == 0x20, "FPPLEPMEEHJ.CHCOHEPOGDI offset mismatch");
static_assert(offsetof(FPPLEPMEEHJ, ODNEPFOBDPC) == 0x24, "FPPLEPMEEHJ.ODNEPFOBDPC offset mismatch");
UNITYSDK_DIAG_POP
