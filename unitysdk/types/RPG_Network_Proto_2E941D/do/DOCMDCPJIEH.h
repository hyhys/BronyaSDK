#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DOCMDCPJIEH_CTOR_OFFSET UNITYSDK_OFFSET(0x203A93A0)
#define DOCMDCPJIEH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x203A93B0)
#define DOCMDCPJIEH_CCTOR_OFFSET UNITYSDK_OFFSET(0x203A9AB0)
#define DOCMDCPJIEH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x203A9330)
#define DOCMDCPJIEH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x203A9390)
#define DOCMDCPJIEH_CLONE_OFFSET UNITYSDK_OFFSET(0x203A93E0)
#define DOCMDCPJIEH_FIJKGMBEFAB_OFFSET UNITYSDK_OFFSET(0x203A9450)
#define DOCMDCPJIEH_HCHBMGKHFLA_OFFSET UNITYSDK_OFFSET(0x203A9460)
#define DOCMDCPJIEH_JEACDBBGMHA_OFFSET UNITYSDK_OFFSET(0x203A9470)
#define DOCMDCPJIEH_LIPCAGOPMLO_OFFSET UNITYSDK_OFFSET(0x203A9480)
#define DOCMDCPJIEH_EQUALS_OFFSET UNITYSDK_OFFSET(0x203A9490)
#define DOCMDCPJIEH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x203A95A0)
#define DOCMDCPJIEH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x203A9670)
#define DOCMDCPJIEH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x203A96A0)
#define DOCMDCPJIEH_WRITETO_OFFSET UNITYSDK_OFFSET(0x203A9700)
#define DOCMDCPJIEH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x203A97E0)
#define DOCMDCPJIEH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x203A98F0)
#define DOCMDCPJIEH_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x203A9930)

namespace offsets {
struct DOCMDCPJIEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36530u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_PAPKMBOANON = 0x18u;
    static constexpr ::std::size_t kField_NGKKLAPFHAJ = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x248D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x203A93A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x203A93B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x203A9AB0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x203A9330u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x203A9390u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x203A93E0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_FIJKGMBEFAB = 0x203A9450u;
    static constexpr ::std::uintptr_t kRva_HCHBMGKHFLA = 0x203A9460u;
    static constexpr ::std::uintptr_t kRva_JEACDBBGMHA = 0x203A9470u;
    static constexpr ::std::uintptr_t kRva_LIPCAGOPMLO = 0x203A9480u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x203A9490u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x203A95A0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x203A9670u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x203A96A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x203A9700u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x203A97E0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x203A98F0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x203A9930u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOCMDCPJIEH_TypeDefinitionIndex = 36530u;
#pragma pack(push, 1)
class DOCMDCPJIEH : public ::Il2CppObject {
public:
    using u_u_c = ::DOCMDCPJIEH__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 PAPKMBOANON; // 0x18
    ::System::UInt32 NGKKLAPFHAJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DOCMDCPJIEH_TypeDefinitionIndex, 0x248D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x203A93A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCMDCPJIEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCMDCPJIEH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DOCMDCPJIEH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x203A93B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DOCMDCPJIEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCMDCPJIEH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DOCMDCPJIEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCMDCPJIEH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x203A9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCMDCPJIEH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCMDCPJIEH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x203A9330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCMDCPJIEH_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCMDCPJIEH_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x203A9390u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCMDCPJIEH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCMDCPJIEH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DOCMDCPJIEH* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x203A93E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DOCMDCPJIEH* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCMDCPJIEH_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DOCMDCPJIEH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCMDCPJIEH_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DOCMDCPJIEH* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DOCMDCPJIEH*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FIJKGMBEFAB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FIJKGMBEFAB { static constexpr ::std::uintptr_t rva = 0x203A9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIJKGMBEFAB"; using Fn = Fn_FIJKGMBEFAB; };
    ::System::UInt32 FIJKGMBEFAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCMDCPJIEH_FIJKGMBEFAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCMDCPJIEH_FIJKGMBEFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HCHBMGKHFLA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HCHBMGKHFLA { static constexpr ::std::uintptr_t rva = 0x203A9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCHBMGKHFLA"; using Fn = Fn_HCHBMGKHFLA; };
    ::System::Void HCHBMGKHFLA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCMDCPJIEH_HCHBMGKHFLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCMDCPJIEH_HCHBMGKHFLA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEACDBBGMHA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JEACDBBGMHA { static constexpr ::std::uintptr_t rva = 0x203A9470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEACDBBGMHA"; using Fn = Fn_JEACDBBGMHA; };
    ::System::UInt32 JEACDBBGMHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCMDCPJIEH_JEACDBBGMHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCMDCPJIEH_JEACDBBGMHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LIPCAGOPMLO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LIPCAGOPMLO { static constexpr ::std::uintptr_t rva = 0x203A9480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIPCAGOPMLO"; using Fn = Fn_LIPCAGOPMLO; };
    ::System::Void LIPCAGOPMLO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCMDCPJIEH_LIPCAGOPMLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCMDCPJIEH_LIPCAGOPMLO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x203A9490u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCMDCPJIEH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCMDCPJIEH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DOCMDCPJIEH*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x203A95A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DOCMDCPJIEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCMDCPJIEH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DOCMDCPJIEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCMDCPJIEH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DOCMDCPJIEH* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x203A9670u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCMDCPJIEH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCMDCPJIEH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x203A96A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCMDCPJIEH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCMDCPJIEH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x203A9700u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCMDCPJIEH_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCMDCPJIEH_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x203A97E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCMDCPJIEH_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCMDCPJIEH_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DOCMDCPJIEH*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x203A98F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DOCMDCPJIEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCMDCPJIEH_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DOCMDCPJIEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCMDCPJIEH_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DOCMDCPJIEH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x203A9930u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOCMDCPJIEH_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOCMDCPJIEH_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOCMDCPJIEH) == 0x20, "DOCMDCPJIEH size mismatch");
static_assert(offsetof(DOCMDCPJIEH, DHHIJOGAOFI) == 0x10, "DOCMDCPJIEH.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DOCMDCPJIEH, PAPKMBOANON) == 0x18, "DOCMDCPJIEH.PAPKMBOANON offset mismatch");
static_assert(offsetof(DOCMDCPJIEH, NGKKLAPFHAJ) == 0x1C, "DOCMDCPJIEH.NGKKLAPFHAJ offset mismatch");
UNITYSDK_DIAG_POP
