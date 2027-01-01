#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/cj/CJLFDFFBOHM.h"

#define AFJAOKMCFEB_CTOR_OFFSET UNITYSDK_OFFSET(0x2029C780)
#define AFJAOKMCFEB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2029C790)
#define AFJAOKMCFEB_CCTOR_OFFSET UNITYSDK_OFFSET(0x2029D090)
#define AFJAOKMCFEB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2029C740)
#define AFJAOKMCFEB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2029C770)
#define AFJAOKMCFEB_CLONE_OFFSET UNITYSDK_OFFSET(0x2029C800)
#define AFJAOKMCFEB_MCDGPMDABFE_OFFSET UNITYSDK_OFFSET(0x2029C880)
#define AFJAOKMCFEB_KNJEAKADGHO_OFFSET UNITYSDK_OFFSET(0x2029C890)
#define AFJAOKMCFEB_BHCGNNPIAJG_OFFSET UNITYSDK_OFFSET(0x2029C8A0)
#define AFJAOKMCFEB_OLFFAPLBHMG_OFFSET UNITYSDK_OFFSET(0x2029C8B0)
#define AFJAOKMCFEB_EQUALS_OFFSET UNITYSDK_OFFSET(0x2029C8C0)
#define AFJAOKMCFEB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2029CA40)
#define AFJAOKMCFEB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2029CBC0)
#define AFJAOKMCFEB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2029CC10)
#define AFJAOKMCFEB_WRITETO_OFFSET UNITYSDK_OFFSET(0x2029CC70)
#define AFJAOKMCFEB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2029CD60)
#define AFJAOKMCFEB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2029CE70)
#define AFJAOKMCFEB_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2029CEF0)

namespace offsets {
struct AFJAOKMCFEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27774u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOPOGJGJICC = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_LLNJDFDFMDM = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x26D40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2029C780u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2029C790u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2029D090u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2029C740u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2029C770u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2029C800u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MCDGPMDABFE = 0x2029C880u;
    static constexpr ::std::uintptr_t kRva_KNJEAKADGHO = 0x2029C890u;
    static constexpr ::std::uintptr_t kRva_BHCGNNPIAJG = 0x2029C8A0u;
    static constexpr ::std::uintptr_t kRva_OLFFAPLBHMG = 0x2029C8B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2029C8C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2029CA40u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2029CBC0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2029CC10u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2029CC70u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2029CD60u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2029CE70u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2029CEF0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFJAOKMCFEB_TypeDefinitionIndex = 27774u;
#pragma pack(push, 1)
class AFJAOKMCFEB : public ::Il2CppObject {
public:
    using u_u_c = ::AFJAOKMCFEB__u_u_c;
    ::LCCJKNEADPL* MOPOGJGJICC; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::CJLFDFFBOHM LLNJDFDFMDM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AFJAOKMCFEB_TypeDefinitionIndex, 0x26D40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2029C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJAOKMCFEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJAOKMCFEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::AFJAOKMCFEB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2029C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::AFJAOKMCFEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJAOKMCFEB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFJAOKMCFEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJAOKMCFEB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2029D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJAOKMCFEB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJAOKMCFEB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2029C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJAOKMCFEB_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJAOKMCFEB_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2029C770u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJAOKMCFEB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJAOKMCFEB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::AFJAOKMCFEB* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2029C800u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::AFJAOKMCFEB* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJAOKMCFEB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AFJAOKMCFEB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJAOKMCFEB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AFJAOKMCFEB* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::AFJAOKMCFEB*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MCDGPMDABFE = ::LCCJKNEADPL* (*)(void*, const ::MethodInfo*);
    struct Hook_MCDGPMDABFE { static constexpr ::std::uintptr_t rva = 0x2029C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCDGPMDABFE"; using Fn = Fn_MCDGPMDABFE; };
    ::LCCJKNEADPL* MCDGPMDABFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJAOKMCFEB_MCDGPMDABFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LCCJKNEADPL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJAOKMCFEB_MCDGPMDABFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KNJEAKADGHO = ::System::Void (*)(void*, ::LCCJKNEADPL*, const ::MethodInfo*);
    struct Hook_KNJEAKADGHO { static constexpr ::std::uintptr_t rva = 0x2029C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNJEAKADGHO"; using Fn = Fn_KNJEAKADGHO; };
    ::System::Void KNJEAKADGHO(::LCCJKNEADPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJAOKMCFEB_KNJEAKADGHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LCCJKNEADPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJAOKMCFEB_KNJEAKADGHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHCGNNPIAJG = ::CJLFDFFBOHM (*)(void*, const ::MethodInfo*);
    struct Hook_BHCGNNPIAJG { static constexpr ::std::uintptr_t rva = 0x2029C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHCGNNPIAJG"; using Fn = Fn_BHCGNNPIAJG; };
    ::CJLFDFFBOHM BHCGNNPIAJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJAOKMCFEB_BHCGNNPIAJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CJLFDFFBOHM (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJAOKMCFEB_BHCGNNPIAJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OLFFAPLBHMG = ::System::Void (*)(void*, ::CJLFDFFBOHM, const ::MethodInfo*);
    struct Hook_OLFFAPLBHMG { static constexpr ::std::uintptr_t rva = 0x2029C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLFFAPLBHMG"; using Fn = Fn_OLFFAPLBHMG; };
    ::System::Void OLFFAPLBHMG(::CJLFDFFBOHM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJAOKMCFEB_OLFFAPLBHMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJLFDFFBOHM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJAOKMCFEB_OLFFAPLBHMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2029C8C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJAOKMCFEB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJAOKMCFEB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::AFJAOKMCFEB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2029CA40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::AFJAOKMCFEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJAOKMCFEB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AFJAOKMCFEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJAOKMCFEB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::AFJAOKMCFEB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2029CBC0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJAOKMCFEB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJAOKMCFEB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2029CC10u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJAOKMCFEB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJAOKMCFEB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2029CC70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJAOKMCFEB_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJAOKMCFEB_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2029CD60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJAOKMCFEB_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJAOKMCFEB_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::AFJAOKMCFEB*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2029CE70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::AFJAOKMCFEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJAOKMCFEB_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFJAOKMCFEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJAOKMCFEB_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::AFJAOKMCFEB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2029CEF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJAOKMCFEB_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJAOKMCFEB_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFJAOKMCFEB) == 0x28, "AFJAOKMCFEB size mismatch");
static_assert(offsetof(AFJAOKMCFEB, MOPOGJGJICC) == 0x10, "AFJAOKMCFEB.MOPOGJGJICC offset mismatch");
static_assert(offsetof(AFJAOKMCFEB, DHHIJOGAOFI) == 0x18, "AFJAOKMCFEB.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(AFJAOKMCFEB, LLNJDFDFMDM) == 0x20, "AFJAOKMCFEB.LLNJDFDFMDM offset mismatch");
UNITYSDK_DIAG_POP
