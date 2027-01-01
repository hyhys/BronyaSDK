#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JOJAAMHMCAB_CTOR_OFFSET UNITYSDK_OFFSET(0x209AF520)
#define JOJAAMHMCAB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x209AF530)
#define JOJAAMHMCAB_CCTOR_OFFSET UNITYSDK_OFFSET(0x209AFD10)
#define JOJAAMHMCAB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x209AF4E0)
#define JOJAAMHMCAB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x209AF510)
#define JOJAAMHMCAB_CLONE_OFFSET UNITYSDK_OFFSET(0x209AF570)
#define JOJAAMHMCAB_GHCGBBHOAKB_OFFSET UNITYSDK_OFFSET(0x209AF5C0)
#define JOJAAMHMCAB_ENJNOMANLCN_OFFSET UNITYSDK_OFFSET(0x209AF5D0)
#define JOJAAMHMCAB_IMEFPLPNKBK_OFFSET UNITYSDK_OFFSET(0x209AF5E0)
#define JOJAAMHMCAB_CLAGJKAIHNA_OFFSET UNITYSDK_OFFSET(0x209AF5F0)
#define JOJAAMHMCAB_FEGIMNBKFHN_OFFSET UNITYSDK_OFFSET(0x209AF600)
#define JOJAAMHMCAB_AABOOKNIJKN_OFFSET UNITYSDK_OFFSET(0x209AF610)
#define JOJAAMHMCAB_EQUALS_OFFSET UNITYSDK_OFFSET(0x209AF620)
#define JOJAAMHMCAB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x209AF700)
#define JOJAAMHMCAB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x209AF7D0)
#define JOJAAMHMCAB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x209AF800)
#define JOJAAMHMCAB_WRITETO_OFFSET UNITYSDK_OFFSET(0x209AF860)
#define JOJAAMHMCAB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x209AF990)
#define JOJAAMHMCAB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x209AFB20)
#define JOJAAMHMCAB_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x209AFB70)

namespace offsets {
struct JOJAAMHMCAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36522u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_AEKECGJLGEF = 0x18u;
    static constexpr ::std::size_t kField_AOOAEAADNGO = 0x1Cu;
    static constexpr ::std::size_t kField_MLCHFINKHHM = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x579A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x209AF520u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x209AF530u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x209AFD10u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x209AF4E0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x209AF510u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x209AF570u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_GHCGBBHOAKB = 0x209AF5C0u;
    static constexpr ::std::uintptr_t kRva_ENJNOMANLCN = 0x209AF5D0u;
    static constexpr ::std::uintptr_t kRva_IMEFPLPNKBK = 0x209AF5E0u;
    static constexpr ::std::uintptr_t kRva_CLAGJKAIHNA = 0x209AF5F0u;
    static constexpr ::std::uintptr_t kRva_FEGIMNBKFHN = 0x209AF600u;
    static constexpr ::std::uintptr_t kRva_AABOOKNIJKN = 0x209AF610u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x209AF620u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x209AF700u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x209AF7D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x209AF800u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x209AF860u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x209AF990u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x209AFB20u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x209AFB70u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOJAAMHMCAB_TypeDefinitionIndex = 36522u;
#pragma pack(push, 1)
class JOJAAMHMCAB : public ::Il2CppObject {
public:
    using u_u_c = ::JOJAAMHMCAB__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 AEKECGJLGEF; // 0x18
    ::System::UInt32 AOOAEAADNGO; // 0x1C
    ::System::UInt32 MLCHFINKHHM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JOJAAMHMCAB_TypeDefinitionIndex, 0x579A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x209AF520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOJAAMHMCAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOJAAMHMCAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JOJAAMHMCAB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x209AF530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JOJAAMHMCAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOJAAMHMCAB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOJAAMHMCAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOJAAMHMCAB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x209AFD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOJAAMHMCAB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOJAAMHMCAB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x209AF4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOJAAMHMCAB_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOJAAMHMCAB_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x209AF510u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOJAAMHMCAB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOJAAMHMCAB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JOJAAMHMCAB* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x209AF570u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JOJAAMHMCAB* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOJAAMHMCAB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JOJAAMHMCAB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOJAAMHMCAB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JOJAAMHMCAB* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JOJAAMHMCAB*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GHCGBBHOAKB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GHCGBBHOAKB { static constexpr ::std::uintptr_t rva = 0x209AF5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHCGBBHOAKB"; using Fn = Fn_GHCGBBHOAKB; };
    ::System::UInt32 GHCGBBHOAKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOJAAMHMCAB_GHCGBBHOAKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOJAAMHMCAB_GHCGBBHOAKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENJNOMANLCN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ENJNOMANLCN { static constexpr ::std::uintptr_t rva = 0x209AF5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENJNOMANLCN"; using Fn = Fn_ENJNOMANLCN; };
    ::System::Void ENJNOMANLCN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOJAAMHMCAB_ENJNOMANLCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOJAAMHMCAB_ENJNOMANLCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMEFPLPNKBK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IMEFPLPNKBK { static constexpr ::std::uintptr_t rva = 0x209AF5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMEFPLPNKBK"; using Fn = Fn_IMEFPLPNKBK; };
    ::System::UInt32 IMEFPLPNKBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOJAAMHMCAB_IMEFPLPNKBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOJAAMHMCAB_IMEFPLPNKBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CLAGJKAIHNA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CLAGJKAIHNA { static constexpr ::std::uintptr_t rva = 0x209AF5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLAGJKAIHNA"; using Fn = Fn_CLAGJKAIHNA; };
    ::System::Void CLAGJKAIHNA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOJAAMHMCAB_CLAGJKAIHNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOJAAMHMCAB_CLAGJKAIHNA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEGIMNBKFHN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FEGIMNBKFHN { static constexpr ::std::uintptr_t rva = 0x209AF600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEGIMNBKFHN"; using Fn = Fn_FEGIMNBKFHN; };
    ::System::UInt32 FEGIMNBKFHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOJAAMHMCAB_FEGIMNBKFHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOJAAMHMCAB_FEGIMNBKFHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AABOOKNIJKN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AABOOKNIJKN { static constexpr ::std::uintptr_t rva = 0x209AF610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AABOOKNIJKN"; using Fn = Fn_AABOOKNIJKN; };
    ::System::Void AABOOKNIJKN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOJAAMHMCAB_AABOOKNIJKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOJAAMHMCAB_AABOOKNIJKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x209AF620u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOJAAMHMCAB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOJAAMHMCAB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JOJAAMHMCAB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x209AF700u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JOJAAMHMCAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOJAAMHMCAB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JOJAAMHMCAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOJAAMHMCAB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JOJAAMHMCAB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x209AF7D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOJAAMHMCAB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOJAAMHMCAB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x209AF800u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOJAAMHMCAB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOJAAMHMCAB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x209AF860u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOJAAMHMCAB_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOJAAMHMCAB_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x209AF990u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOJAAMHMCAB_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOJAAMHMCAB_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JOJAAMHMCAB*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x209AFB20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JOJAAMHMCAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOJAAMHMCAB_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOJAAMHMCAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOJAAMHMCAB_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JOJAAMHMCAB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x209AFB70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOJAAMHMCAB_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOJAAMHMCAB_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOJAAMHMCAB) == 0x28, "JOJAAMHMCAB size mismatch");
static_assert(offsetof(JOJAAMHMCAB, DHHIJOGAOFI) == 0x10, "JOJAAMHMCAB.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JOJAAMHMCAB, AEKECGJLGEF) == 0x18, "JOJAAMHMCAB.AEKECGJLGEF offset mismatch");
static_assert(offsetof(JOJAAMHMCAB, AOOAEAADNGO) == 0x1C, "JOJAAMHMCAB.AOOAEAADNGO offset mismatch");
static_assert(offsetof(JOJAAMHMCAB, MLCHFINKHHM) == 0x20, "JOJAAMHMCAB.MLCHFINKHHM offset mismatch");
UNITYSDK_DIAG_POP
