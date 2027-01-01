#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/al/ALGMICKCABI.h"

#define AMIMPEBJMAP_CTOR_OFFSET UNITYSDK_OFFSET(0x206A50D0)
#define AMIMPEBJMAP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x206A5120)
#define AMIMPEBJMAP_CCTOR_OFFSET UNITYSDK_OFFSET(0x206A5BD0)
#define AMIMPEBJMAP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x206A5090)
#define AMIMPEBJMAP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x206A50C0)
#define AMIMPEBJMAP_CLONE_OFFSET UNITYSDK_OFFSET(0x206A51A0)
#define AMIMPEBJMAP_AJOPEKGIJFO_OFFSET UNITYSDK_OFFSET(0x206A5230)
#define AMIMPEBJMAP_BKMJJABNDMA_OFFSET UNITYSDK_OFFSET(0x206A5240)
#define AMIMPEBJMAP_IIPEAGGANHI_OFFSET UNITYSDK_OFFSET(0x206A5250)
#define AMIMPEBJMAP_BCKDBELPMKK_OFFSET UNITYSDK_OFFSET(0x206A5260)
#define AMIMPEBJMAP_EGDGBLELPJF_OFFSET UNITYSDK_OFFSET(0x206A52B0)
#define AMIMPEBJMAP_IDBKPEABODK_OFFSET UNITYSDK_OFFSET(0x206A52C0)
#define AMIMPEBJMAP_EQUALS_OFFSET UNITYSDK_OFFSET(0x206A52D0)
#define AMIMPEBJMAP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x206A5360)
#define AMIMPEBJMAP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x206A5480)
#define AMIMPEBJMAP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x206A55B0)
#define AMIMPEBJMAP_WRITETO_OFFSET UNITYSDK_OFFSET(0x206A5610)
#define AMIMPEBJMAP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x206A57A0)
#define AMIMPEBJMAP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x206A59A0)
#define AMIMPEBJMAP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x206A5A00)

namespace offsets {
struct AMIMPEBJMAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33824u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BIGJIHHEEOC = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_ADOPAOCMEOG = 0x20u;
    static constexpr ::std::size_t kField_GAKLHAGDGDE = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x30C30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x206A50D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x206A5120u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x206A5BD0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x206A5090u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x206A50C0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x206A51A0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_AJOPEKGIJFO = 0x206A5230u;
    static constexpr ::std::uintptr_t kRva_BKMJJABNDMA = 0x206A5240u;
    static constexpr ::std::uintptr_t kRva_IIPEAGGANHI = 0x206A5250u;
    static constexpr ::std::uintptr_t kRva_BCKDBELPMKK = 0x206A5260u;
    static constexpr ::std::uintptr_t kRva_EGDGBLELPJF = 0x206A52B0u;
    static constexpr ::std::uintptr_t kRva_IDBKPEABODK = 0x206A52C0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x206A52D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x206A5360u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x206A5480u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x206A55B0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x206A5610u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x206A57A0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x206A59A0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x206A5A00u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMIMPEBJMAP_TypeDefinitionIndex = 33824u;
#pragma pack(push, 1)
class AMIMPEBJMAP : public ::Il2CppObject {
public:
    using u_u_c = ::AMIMPEBJMAP__u_u_c;
    ::Google::Protobuf::ByteString* BIGJIHHEEOC; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::ALGMICKCABI ADOPAOCMEOG; // 0x20
    ::System::UInt32 GAKLHAGDGDE; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AMIMPEBJMAP_TypeDefinitionIndex, 0x30C30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x206A50D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMIMPEBJMAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMIMPEBJMAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::AMIMPEBJMAP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x206A5120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::AMIMPEBJMAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMIMPEBJMAP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMIMPEBJMAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMIMPEBJMAP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x206A5BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMIMPEBJMAP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMIMPEBJMAP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x206A5090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMIMPEBJMAP_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMIMPEBJMAP_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x206A50C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMIMPEBJMAP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMIMPEBJMAP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::AMIMPEBJMAP* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x206A51A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::AMIMPEBJMAP* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMIMPEBJMAP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AMIMPEBJMAP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMIMPEBJMAP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AMIMPEBJMAP* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::AMIMPEBJMAP*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AJOPEKGIJFO = ::ALGMICKCABI (*)(void*, const ::MethodInfo*);
    struct Hook_AJOPEKGIJFO { static constexpr ::std::uintptr_t rva = 0x206A5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJOPEKGIJFO"; using Fn = Fn_AJOPEKGIJFO; };
    ::ALGMICKCABI AJOPEKGIJFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMIMPEBJMAP_AJOPEKGIJFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ALGMICKCABI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMIMPEBJMAP_AJOPEKGIJFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKMJJABNDMA = ::System::Void (*)(void*, ::ALGMICKCABI, const ::MethodInfo*);
    struct Hook_BKMJJABNDMA { static constexpr ::std::uintptr_t rva = 0x206A5240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKMJJABNDMA"; using Fn = Fn_BKMJJABNDMA; };
    ::System::Void BKMJJABNDMA(::ALGMICKCABI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMIMPEBJMAP_BKMJJABNDMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALGMICKCABI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMIMPEBJMAP_BKMJJABNDMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIPEAGGANHI = ::Google::Protobuf::ByteString* (*)(void*, const ::MethodInfo*);
    struct Hook_IIPEAGGANHI { static constexpr ::std::uintptr_t rva = 0x206A5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIPEAGGANHI"; using Fn = Fn_IIPEAGGANHI; };
    ::Google::Protobuf::ByteString* IIPEAGGANHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMIMPEBJMAP_IIPEAGGANHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::ByteString* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMIMPEBJMAP_IIPEAGGANHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BCKDBELPMKK = ::System::Void (*)(void*, ::Google::Protobuf::ByteString*, const ::MethodInfo*);
    struct Hook_BCKDBELPMKK { static constexpr ::std::uintptr_t rva = 0x206A5260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCKDBELPMKK"; using Fn = Fn_BCKDBELPMKK; };
    ::System::Void BCKDBELPMKK(::Google::Protobuf::ByteString* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMIMPEBJMAP_BCKDBELPMKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::ByteString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMIMPEBJMAP_BCKDBELPMKK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGDGBLELPJF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EGDGBLELPJF { static constexpr ::std::uintptr_t rva = 0x206A52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGDGBLELPJF"; using Fn = Fn_EGDGBLELPJF; };
    ::System::UInt32 EGDGBLELPJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMIMPEBJMAP_EGDGBLELPJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMIMPEBJMAP_EGDGBLELPJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IDBKPEABODK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IDBKPEABODK { static constexpr ::std::uintptr_t rva = 0x206A52C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDBKPEABODK"; using Fn = Fn_IDBKPEABODK; };
    ::System::Void IDBKPEABODK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMIMPEBJMAP_IDBKPEABODK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMIMPEBJMAP_IDBKPEABODK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x206A52D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMIMPEBJMAP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMIMPEBJMAP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::AMIMPEBJMAP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x206A5360u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::AMIMPEBJMAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMIMPEBJMAP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AMIMPEBJMAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMIMPEBJMAP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::AMIMPEBJMAP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x206A5480u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMIMPEBJMAP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMIMPEBJMAP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x206A55B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMIMPEBJMAP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMIMPEBJMAP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x206A5610u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMIMPEBJMAP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMIMPEBJMAP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x206A57A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMIMPEBJMAP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMIMPEBJMAP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::AMIMPEBJMAP*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x206A59A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::AMIMPEBJMAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMIMPEBJMAP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMIMPEBJMAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMIMPEBJMAP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::AMIMPEBJMAP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x206A5A00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMIMPEBJMAP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMIMPEBJMAP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMIMPEBJMAP) == 0x28, "AMIMPEBJMAP size mismatch");
static_assert(offsetof(AMIMPEBJMAP, BIGJIHHEEOC) == 0x10, "AMIMPEBJMAP.BIGJIHHEEOC offset mismatch");
static_assert(offsetof(AMIMPEBJMAP, DHHIJOGAOFI) == 0x18, "AMIMPEBJMAP.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(AMIMPEBJMAP, ADOPAOCMEOG) == 0x20, "AMIMPEBJMAP.ADOPAOCMEOG offset mismatch");
static_assert(offsetof(AMIMPEBJMAP, GAKLHAGDGDE) == 0x24, "AMIMPEBJMAP.GAKLHAGDGDE offset mismatch");
UNITYSDK_DIAG_POP
