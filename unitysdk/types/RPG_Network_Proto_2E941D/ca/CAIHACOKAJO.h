#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CAIHACOKAJO_CTOR_OFFSET UNITYSDK_OFFSET(0x201EAAC0)
#define CAIHACOKAJO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x201EAB10)
#define CAIHACOKAJO_CCTOR_OFFSET UNITYSDK_OFFSET(0x201EB5D0)
#define CAIHACOKAJO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x201EAA50)
#define CAIHACOKAJO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x201EAAB0)
#define CAIHACOKAJO_CLONE_OFFSET UNITYSDK_OFFSET(0x201EABE0)
#define CAIHACOKAJO_BMKFMNDCFKN_OFFSET UNITYSDK_OFFSET(0x201EAC30)
#define CAIHACOKAJO_OPENEBEILPP_OFFSET UNITYSDK_OFFSET(0x201EAC40)
#define CAIHACOKAJO_LKDNMOMJGJF_OFFSET UNITYSDK_OFFSET(0x201EAC50)
#define CAIHACOKAJO_NPAGNFGGFJI_OFFSET UNITYSDK_OFFSET(0x201EAC60)
#define CAIHACOKAJO_OOBAKJLOBOK_OFFSET UNITYSDK_OFFSET(0x201EAC70)
#define CAIHACOKAJO_EQUALS_OFFSET UNITYSDK_OFFSET(0x201EAC80)
#define CAIHACOKAJO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x201EADD0)
#define CAIHACOKAJO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x201EAF80)
#define CAIHACOKAJO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x201EB0F0)
#define CAIHACOKAJO_WRITETO_OFFSET UNITYSDK_OFFSET(0x201EB150)
#define CAIHACOKAJO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x201EB2B0)
#define CAIHACOKAJO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x201EB3F0)
#define CAIHACOKAJO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x201EB4A0)

namespace offsets {
struct CAIHACOKAJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36500u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKEMMKIOPNB = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_JKAOEMAOEFF = 0x20u;
    static constexpr ::std::size_t kField_OPECOOMANEP = 0x28u;
    static constexpr ::std::uint32_t kStatic_NADIODHGBKM = 0x4DC90u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x4DC98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x201EAAC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x201EAB10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x201EB5D0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x201EAA50u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x201EAAB0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x201EABE0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_BMKFMNDCFKN = 0x201EAC30u;
    static constexpr ::std::uintptr_t kRva_OPENEBEILPP = 0x201EAC40u;
    static constexpr ::std::uintptr_t kRva_LKDNMOMJGJF = 0x201EAC50u;
    static constexpr ::std::uintptr_t kRva_NPAGNFGGFJI = 0x201EAC60u;
    static constexpr ::std::uintptr_t kRva_OOBAKJLOBOK = 0x201EAC70u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x201EAC80u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x201EADD0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x201EAF80u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x201EB0F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x201EB150u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x201EB2B0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x201EB3F0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x201EB4A0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAIHACOKAJO_TypeDefinitionIndex = 36500u;
#pragma pack(push, 1)
class CAIHACOKAJO : public ::Il2CppObject {
public:
    using u_u_c = ::CAIHACOKAJO__u_u_c;
    ::Proto::ItemList* IKEMMKIOPNB; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::Il2CppObject* JKAOEMAOEFF; // 0x20
    ::System::UInt32 OPECOOMANEP; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_NADIODHGBKM() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CAIHACOKAJO_TypeDefinitionIndex, 0x4DC90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CAIHACOKAJO_TypeDefinitionIndex, 0x4DC98u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x201EAAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIHACOKAJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIHACOKAJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CAIHACOKAJO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x201EAB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CAIHACOKAJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIHACOKAJO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAIHACOKAJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIHACOKAJO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x201EB5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIHACOKAJO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIHACOKAJO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x201EAA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIHACOKAJO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIHACOKAJO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x201EAAB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIHACOKAJO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIHACOKAJO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::CAIHACOKAJO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x201EABE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CAIHACOKAJO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIHACOKAJO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CAIHACOKAJO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIHACOKAJO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CAIHACOKAJO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CAIHACOKAJO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BMKFMNDCFKN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BMKFMNDCFKN { static constexpr ::std::uintptr_t rva = 0x201EAC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMKFMNDCFKN"; using Fn = Fn_BMKFMNDCFKN; };
    ::System::UInt32 BMKFMNDCFKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIHACOKAJO_BMKFMNDCFKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIHACOKAJO_BMKFMNDCFKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OPENEBEILPP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OPENEBEILPP { static constexpr ::std::uintptr_t rva = 0x201EAC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPENEBEILPP"; using Fn = Fn_OPENEBEILPP; };
    ::System::Void OPENEBEILPP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIHACOKAJO_OPENEBEILPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIHACOKAJO_OPENEBEILPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKDNMOMJGJF = ::Proto::ItemList* (*)(void*, const ::MethodInfo*);
    struct Hook_LKDNMOMJGJF { static constexpr ::std::uintptr_t rva = 0x201EAC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKDNMOMJGJF"; using Fn = Fn_LKDNMOMJGJF; };
    ::Proto::ItemList* LKDNMOMJGJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIHACOKAJO_LKDNMOMJGJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::ItemList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIHACOKAJO_LKDNMOMJGJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAGNFGGFJI = ::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_NPAGNFGGFJI { static constexpr ::std::uintptr_t rva = 0x201EAC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAGNFGGFJI"; using Fn = Fn_NPAGNFGGFJI; };
    ::System::Void NPAGNFGGFJI(::Proto::ItemList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIHACOKAJO_NPAGNFGGFJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIHACOKAJO_NPAGNFGGFJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOBAKJLOBOK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OOBAKJLOBOK { static constexpr ::std::uintptr_t rva = 0x201EAC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOBAKJLOBOK"; using Fn = Fn_OOBAKJLOBOK; };
    ::Il2CppObject* OOBAKJLOBOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIHACOKAJO_OOBAKJLOBOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIHACOKAJO_OOBAKJLOBOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x201EAC80u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIHACOKAJO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIHACOKAJO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::CAIHACOKAJO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x201EADD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::CAIHACOKAJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIHACOKAJO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CAIHACOKAJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIHACOKAJO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::CAIHACOKAJO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x201EAF80u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIHACOKAJO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIHACOKAJO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x201EB0F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIHACOKAJO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIHACOKAJO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x201EB150u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIHACOKAJO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIHACOKAJO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x201EB2B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIHACOKAJO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIHACOKAJO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::CAIHACOKAJO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x201EB3F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::CAIHACOKAJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIHACOKAJO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAIHACOKAJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIHACOKAJO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::CAIHACOKAJO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x201EB4A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIHACOKAJO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIHACOKAJO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAIHACOKAJO) == 0x30, "CAIHACOKAJO size mismatch");
static_assert(offsetof(CAIHACOKAJO, IKEMMKIOPNB) == 0x10, "CAIHACOKAJO.IKEMMKIOPNB offset mismatch");
static_assert(offsetof(CAIHACOKAJO, DHHIJOGAOFI) == 0x18, "CAIHACOKAJO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(CAIHACOKAJO, JKAOEMAOEFF) == 0x20, "CAIHACOKAJO.JKAOEMAOEFF offset mismatch");
static_assert(offsetof(CAIHACOKAJO, OPECOOMANEP) == 0x28, "CAIHACOKAJO.OPECOOMANEP offset mismatch");
UNITYSDK_DIAG_POP
