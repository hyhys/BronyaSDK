#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHAJJBBEHBE_CTOR_OFFSET UNITYSDK_OFFSET(0x20641D20)
#define GHAJJBBEHBE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20641D30)
#define GHAJJBBEHBE_CCTOR_OFFSET UNITYSDK_OFFSET(0x206424E0)
#define GHAJJBBEHBE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20641CB0)
#define GHAJJBBEHBE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20641D10)
#define GHAJJBBEHBE_CLONE_OFFSET UNITYSDK_OFFSET(0x20641D70)
#define GHAJJBBEHBE_DOMFMMCCBJE_OFFSET UNITYSDK_OFFSET(0x20641DF0)
#define GHAJJBBEHBE_IPIMDENCPOE_OFFSET UNITYSDK_OFFSET(0x20641E00)
#define GHAJJBBEHBE_MHIOKGFIKMA_OFFSET UNITYSDK_OFFSET(0x20641E10)
#define GHAJJBBEHBE_PPCKPAHKAPA_OFFSET UNITYSDK_OFFSET(0x20641E20)
#define GHAJJBBEHBE_HEBCDGLOGJG_OFFSET UNITYSDK_OFFSET(0x20641E30)
#define GHAJJBBEHBE_PAOBAHCGMNN_OFFSET UNITYSDK_OFFSET(0x20641E40)
#define GHAJJBBEHBE_EQUALS_OFFSET UNITYSDK_OFFSET(0x20641E50)
#define GHAJJBBEHBE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20641ED0)
#define GHAJJBBEHBE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20641FA0)
#define GHAJJBBEHBE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20641FD0)
#define GHAJJBBEHBE_WRITETO_OFFSET UNITYSDK_OFFSET(0x20642030)
#define GHAJJBBEHBE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20642160)
#define GHAJJBBEHBE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x206422F0)
#define GHAJJBBEHBE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20642340)

namespace offsets {
struct GHAJJBBEHBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34137u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_HKHDDCMNCJM = 0x18u;
    static constexpr ::std::size_t kField_BFGJMOAFJAI = 0x1Cu;
    static constexpr ::std::size_t kField_EEEHEIOCDFC = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xA510u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20641D20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20641D30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x206424E0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20641CB0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20641D10u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20641D70u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_DOMFMMCCBJE = 0x20641DF0u;
    static constexpr ::std::uintptr_t kRva_IPIMDENCPOE = 0x20641E00u;
    static constexpr ::std::uintptr_t kRva_MHIOKGFIKMA = 0x20641E10u;
    static constexpr ::std::uintptr_t kRva_PPCKPAHKAPA = 0x20641E20u;
    static constexpr ::std::uintptr_t kRva_HEBCDGLOGJG = 0x20641E30u;
    static constexpr ::std::uintptr_t kRva_PAOBAHCGMNN = 0x20641E40u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20641E50u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20641ED0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20641FA0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20641FD0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20642030u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20642160u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x206422F0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20642340u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHAJJBBEHBE_TypeDefinitionIndex = 34137u;
#pragma pack(push, 1)
class GHAJJBBEHBE : public ::Il2CppObject {
public:
    using u_u_c = ::GHAJJBBEHBE__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 HKHDDCMNCJM; // 0x18
    ::System::UInt32 BFGJMOAFJAI; // 0x1C
    ::System::UInt32 EEEHEIOCDFC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GHAJJBBEHBE_TypeDefinitionIndex, 0xA510u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20641D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJJBBEHBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJJBBEHBE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GHAJJBBEHBE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20641D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GHAJJBBEHBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJJBBEHBE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHAJJBBEHBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJJBBEHBE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x206424E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJJBBEHBE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJJBBEHBE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20641CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJJBBEHBE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJJBBEHBE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20641D10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJJBBEHBE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJJBBEHBE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GHAJJBBEHBE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20641D70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GHAJJBBEHBE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJJBBEHBE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHAJJBBEHBE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJJBBEHBE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GHAJJBBEHBE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GHAJJBBEHBE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DOMFMMCCBJE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DOMFMMCCBJE { static constexpr ::std::uintptr_t rva = 0x20641DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOMFMMCCBJE"; using Fn = Fn_DOMFMMCCBJE; };
    ::System::UInt32 DOMFMMCCBJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJJBBEHBE_DOMFMMCCBJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJJBBEHBE_DOMFMMCCBJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IPIMDENCPOE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IPIMDENCPOE { static constexpr ::std::uintptr_t rva = 0x20641E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPIMDENCPOE"; using Fn = Fn_IPIMDENCPOE; };
    ::System::Void IPIMDENCPOE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJJBBEHBE_IPIMDENCPOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJJBBEHBE_IPIMDENCPOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHIOKGFIKMA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MHIOKGFIKMA { static constexpr ::std::uintptr_t rva = 0x20641E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHIOKGFIKMA"; using Fn = Fn_MHIOKGFIKMA; };
    ::System::UInt32 MHIOKGFIKMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJJBBEHBE_MHIOKGFIKMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJJBBEHBE_MHIOKGFIKMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPCKPAHKAPA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PPCKPAHKAPA { static constexpr ::std::uintptr_t rva = 0x20641E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPCKPAHKAPA"; using Fn = Fn_PPCKPAHKAPA; };
    ::System::Void PPCKPAHKAPA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJJBBEHBE_PPCKPAHKAPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJJBBEHBE_PPCKPAHKAPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HEBCDGLOGJG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HEBCDGLOGJG { static constexpr ::std::uintptr_t rva = 0x20641E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEBCDGLOGJG"; using Fn = Fn_HEBCDGLOGJG; };
    ::System::UInt32 HEBCDGLOGJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJJBBEHBE_HEBCDGLOGJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJJBBEHBE_HEBCDGLOGJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAOBAHCGMNN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PAOBAHCGMNN { static constexpr ::std::uintptr_t rva = 0x20641E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAOBAHCGMNN"; using Fn = Fn_PAOBAHCGMNN; };
    ::System::Void PAOBAHCGMNN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJJBBEHBE_PAOBAHCGMNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJJBBEHBE_PAOBAHCGMNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20641E50u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJJBBEHBE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJJBBEHBE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GHAJJBBEHBE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20641ED0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GHAJJBBEHBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJJBBEHBE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHAJJBBEHBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJJBBEHBE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GHAJJBBEHBE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20641FA0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJJBBEHBE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJJBBEHBE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20641FD0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJJBBEHBE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJJBBEHBE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20642030u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJJBBEHBE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJJBBEHBE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20642160u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJJBBEHBE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJJBBEHBE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GHAJJBBEHBE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x206422F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GHAJJBBEHBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJJBBEHBE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHAJJBBEHBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJJBBEHBE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GHAJJBBEHBE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20642340u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHAJJBBEHBE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHAJJBBEHBE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHAJJBBEHBE) == 0x28, "GHAJJBBEHBE size mismatch");
static_assert(offsetof(GHAJJBBEHBE, DHHIJOGAOFI) == 0x10, "GHAJJBBEHBE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GHAJJBBEHBE, HKHDDCMNCJM) == 0x18, "GHAJJBBEHBE.HKHDDCMNCJM offset mismatch");
static_assert(offsetof(GHAJJBBEHBE, BFGJMOAFJAI) == 0x1C, "GHAJJBBEHBE.BFGJMOAFJAI offset mismatch");
static_assert(offsetof(GHAJJBBEHBE, EEEHEIOCDFC) == 0x20, "GHAJJBBEHBE.EEEHEIOCDFC offset mismatch");
UNITYSDK_DIAG_POP
