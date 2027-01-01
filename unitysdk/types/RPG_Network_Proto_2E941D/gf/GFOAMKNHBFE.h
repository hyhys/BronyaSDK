#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFOAMKNHBFE_CTOR_OFFSET UNITYSDK_OFFSET(0x20633080)
#define GFOAMKNHBFE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x206330D0)
#define GFOAMKNHBFE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20633B20)
#define GFOAMKNHBFE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20633010)
#define GFOAMKNHBFE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20633070)
#define GFOAMKNHBFE_CLONE_OFFSET UNITYSDK_OFFSET(0x20633190)
#define GFOAMKNHBFE_PCMFGAPBPGK_OFFSET UNITYSDK_OFFSET(0x206331E0)
#define GFOAMKNHBFE_FDPMDCOAEIL_OFFSET UNITYSDK_OFFSET(0x206331F0)
#define GFOAMKNHBFE_IAMHGDFHGGP_OFFSET UNITYSDK_OFFSET(0x20633200)
#define GFOAMKNHBFE_ANLBMCFAOCN_OFFSET UNITYSDK_OFFSET(0x20633210)
#define GFOAMKNHBFE_CHFIMNHABGP_OFFSET UNITYSDK_OFFSET(0x20633220)
#define GFOAMKNHBFE_EQUALS_OFFSET UNITYSDK_OFFSET(0x20633230)
#define GFOAMKNHBFE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x206333C0)
#define GFOAMKNHBFE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x206334F0)
#define GFOAMKNHBFE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20633560)
#define GFOAMKNHBFE_WRITETO_OFFSET UNITYSDK_OFFSET(0x206335C0)
#define GFOAMKNHBFE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20633720)
#define GFOAMKNHBFE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x206338B0)
#define GFOAMKNHBFE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20633930)

namespace offsets {
struct GFOAMKNHBFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34167u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCELGEPPJOA = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_DBHLHPDBNFD = 0x20u;
    static constexpr ::std::size_t kField_DHELHDBPKIK = 0x24u;
    static constexpr ::std::uint32_t kStatic_PNFCHLEOIMJ = 0x25A70u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x25A78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20633080u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x206330D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20633B20u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20633010u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20633070u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20633190u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PCMFGAPBPGK = 0x206331E0u;
    static constexpr ::std::uintptr_t kRva_FDPMDCOAEIL = 0x206331F0u;
    static constexpr ::std::uintptr_t kRva_IAMHGDFHGGP = 0x20633200u;
    static constexpr ::std::uintptr_t kRva_ANLBMCFAOCN = 0x20633210u;
    static constexpr ::std::uintptr_t kRva_CHFIMNHABGP = 0x20633220u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20633230u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x206333C0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x206334F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20633560u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x206335C0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20633720u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x206338B0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20633930u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFOAMKNHBFE_TypeDefinitionIndex = 34167u;
#pragma pack(push, 1)
class GFOAMKNHBFE : public ::Il2CppObject {
public:
    using u_u_c = ::GFOAMKNHBFE__u_u_c;
    ::Il2CppObject* KCELGEPPJOA; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 DBHLHPDBNFD; // 0x20
    ::System::UInt32 DHELHDBPKIK; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_PNFCHLEOIMJ() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GFOAMKNHBFE_TypeDefinitionIndex, 0x25A70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GFOAMKNHBFE_TypeDefinitionIndex, 0x25A78u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20633080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOAMKNHBFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOAMKNHBFE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GFOAMKNHBFE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x206330D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GFOAMKNHBFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOAMKNHBFE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFOAMKNHBFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOAMKNHBFE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20633B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOAMKNHBFE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOAMKNHBFE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20633010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOAMKNHBFE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOAMKNHBFE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20633070u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOAMKNHBFE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOAMKNHBFE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GFOAMKNHBFE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20633190u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GFOAMKNHBFE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOAMKNHBFE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFOAMKNHBFE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOAMKNHBFE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GFOAMKNHBFE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GFOAMKNHBFE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PCMFGAPBPGK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PCMFGAPBPGK { static constexpr ::std::uintptr_t rva = 0x206331E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCMFGAPBPGK"; using Fn = Fn_PCMFGAPBPGK; };
    ::System::UInt32 PCMFGAPBPGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOAMKNHBFE_PCMFGAPBPGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOAMKNHBFE_PCMFGAPBPGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FDPMDCOAEIL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FDPMDCOAEIL { static constexpr ::std::uintptr_t rva = 0x206331F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDPMDCOAEIL"; using Fn = Fn_FDPMDCOAEIL; };
    ::System::Void FDPMDCOAEIL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOAMKNHBFE_FDPMDCOAEIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOAMKNHBFE_FDPMDCOAEIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAMHGDFHGGP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IAMHGDFHGGP { static constexpr ::std::uintptr_t rva = 0x20633200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAMHGDFHGGP"; using Fn = Fn_IAMHGDFHGGP; };
    ::Il2CppObject* IAMHGDFHGGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOAMKNHBFE_IAMHGDFHGGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOAMKNHBFE_IAMHGDFHGGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANLBMCFAOCN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ANLBMCFAOCN { static constexpr ::std::uintptr_t rva = 0x20633210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANLBMCFAOCN"; using Fn = Fn_ANLBMCFAOCN; };
    ::System::UInt32 ANLBMCFAOCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOAMKNHBFE_ANLBMCFAOCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOAMKNHBFE_ANLBMCFAOCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHFIMNHABGP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CHFIMNHABGP { static constexpr ::std::uintptr_t rva = 0x20633220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHFIMNHABGP"; using Fn = Fn_CHFIMNHABGP; };
    ::System::Void CHFIMNHABGP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOAMKNHBFE_CHFIMNHABGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOAMKNHBFE_CHFIMNHABGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20633230u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOAMKNHBFE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOAMKNHBFE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GFOAMKNHBFE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x206333C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GFOAMKNHBFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOAMKNHBFE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GFOAMKNHBFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOAMKNHBFE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GFOAMKNHBFE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x206334F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOAMKNHBFE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOAMKNHBFE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20633560u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOAMKNHBFE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOAMKNHBFE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x206335C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOAMKNHBFE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOAMKNHBFE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20633720u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOAMKNHBFE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOAMKNHBFE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GFOAMKNHBFE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x206338B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GFOAMKNHBFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOAMKNHBFE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFOAMKNHBFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOAMKNHBFE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GFOAMKNHBFE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20633930u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFOAMKNHBFE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFOAMKNHBFE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFOAMKNHBFE) == 0x28, "GFOAMKNHBFE size mismatch");
static_assert(offsetof(GFOAMKNHBFE, KCELGEPPJOA) == 0x10, "GFOAMKNHBFE.KCELGEPPJOA offset mismatch");
static_assert(offsetof(GFOAMKNHBFE, DHHIJOGAOFI) == 0x18, "GFOAMKNHBFE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GFOAMKNHBFE, DBHLHPDBNFD) == 0x20, "GFOAMKNHBFE.DBHLHPDBNFD offset mismatch");
static_assert(offsetof(GFOAMKNHBFE, DHELHDBPKIK) == 0x24, "GFOAMKNHBFE.DHELHDBPKIK offset mismatch");
UNITYSDK_DIAG_POP
