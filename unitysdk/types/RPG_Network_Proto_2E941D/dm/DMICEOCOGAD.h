#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMICEOCOGAD_CTOR_OFFSET UNITYSDK_OFFSET(0x2039A990)
#define DMICEOCOGAD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2039A9A0)
#define DMICEOCOGAD_CCTOR_OFFSET UNITYSDK_OFFSET(0x2039B390)
#define DMICEOCOGAD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2039A950)
#define DMICEOCOGAD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2039A980)
#define DMICEOCOGAD_CLONE_OFFSET UNITYSDK_OFFSET(0x2039AA30)
#define DMICEOCOGAD_ANALOEDDDHD_OFFSET UNITYSDK_OFFSET(0x2039AAD0)
#define DMICEOCOGAD_OAJDGCDLFLL_OFFSET UNITYSDK_OFFSET(0x2039AAE0)
#define DMICEOCOGAD_PPBHLLMLNLH_OFFSET UNITYSDK_OFFSET(0x2039AAF0)
#define DMICEOCOGAD_AOFBBABEJCB_OFFSET UNITYSDK_OFFSET(0x2039AB00)
#define DMICEOCOGAD_EQUALS_OFFSET UNITYSDK_OFFSET(0x2039AB10)
#define DMICEOCOGAD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2039AC90)
#define DMICEOCOGAD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2039AE10)
#define DMICEOCOGAD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2039AEB0)
#define DMICEOCOGAD_WRITETO_OFFSET UNITYSDK_OFFSET(0x2039AF10)
#define DMICEOCOGAD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2039AFF0)
#define DMICEOCOGAD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2039B0C0)
#define DMICEOCOGAD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2039B1A0)

namespace offsets {
struct DMICEOCOGAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29475u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CMDGAIOLHKP = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_DKLCPIAINIK = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x22590u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2039A990u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2039A9A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2039B390u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2039A950u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2039A980u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2039AA30u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_ANALOEDDDHD = 0x2039AAD0u;
    static constexpr ::std::uintptr_t kRva_OAJDGCDLFLL = 0x2039AAE0u;
    static constexpr ::std::uintptr_t kRva_PPBHLLMLNLH = 0x2039AAF0u;
    static constexpr ::std::uintptr_t kRva_AOFBBABEJCB = 0x2039AB00u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2039AB10u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2039AC90u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2039AE10u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2039AEB0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2039AF10u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2039AFF0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2039B0C0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2039B1A0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMICEOCOGAD_TypeDefinitionIndex = 29475u;
#pragma pack(push, 1)
class DMICEOCOGAD : public ::Il2CppObject {
public:
    using u_u_c = ::DMICEOCOGAD__u_u_c;
    ::KKFMGCNDHGH* CMDGAIOLHKP; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 DKLCPIAINIK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DMICEOCOGAD_TypeDefinitionIndex, 0x22590u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2039A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMICEOCOGAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMICEOCOGAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DMICEOCOGAD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2039A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DMICEOCOGAD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMICEOCOGAD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMICEOCOGAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMICEOCOGAD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2039B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMICEOCOGAD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMICEOCOGAD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2039A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMICEOCOGAD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMICEOCOGAD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2039A980u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMICEOCOGAD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMICEOCOGAD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DMICEOCOGAD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2039AA30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DMICEOCOGAD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMICEOCOGAD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DMICEOCOGAD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMICEOCOGAD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DMICEOCOGAD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DMICEOCOGAD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ANALOEDDDHD = ::KKFMGCNDHGH* (*)(void*, const ::MethodInfo*);
    struct Hook_ANALOEDDDHD { static constexpr ::std::uintptr_t rva = 0x2039AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANALOEDDDHD"; using Fn = Fn_ANALOEDDDHD; };
    ::KKFMGCNDHGH* ANALOEDDDHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMICEOCOGAD_ANALOEDDDHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KKFMGCNDHGH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMICEOCOGAD_ANALOEDDDHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OAJDGCDLFLL = ::System::Void (*)(void*, ::KKFMGCNDHGH*, const ::MethodInfo*);
    struct Hook_OAJDGCDLFLL { static constexpr ::std::uintptr_t rva = 0x2039AAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAJDGCDLFLL"; using Fn = Fn_OAJDGCDLFLL; };
    ::System::Void OAJDGCDLFLL(::KKFMGCNDHGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMICEOCOGAD_OAJDGCDLFLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KKFMGCNDHGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMICEOCOGAD_OAJDGCDLFLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPBHLLMLNLH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PPBHLLMLNLH { static constexpr ::std::uintptr_t rva = 0x2039AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPBHLLMLNLH"; using Fn = Fn_PPBHLLMLNLH; };
    ::System::UInt32 PPBHLLMLNLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMICEOCOGAD_PPBHLLMLNLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMICEOCOGAD_PPBHLLMLNLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOFBBABEJCB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AOFBBABEJCB { static constexpr ::std::uintptr_t rva = 0x2039AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOFBBABEJCB"; using Fn = Fn_AOFBBABEJCB; };
    ::System::Void AOFBBABEJCB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMICEOCOGAD_AOFBBABEJCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMICEOCOGAD_AOFBBABEJCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2039AB10u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMICEOCOGAD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMICEOCOGAD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DMICEOCOGAD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2039AC90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DMICEOCOGAD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMICEOCOGAD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DMICEOCOGAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMICEOCOGAD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DMICEOCOGAD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2039AE10u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMICEOCOGAD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMICEOCOGAD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2039AEB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMICEOCOGAD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMICEOCOGAD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2039AF10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMICEOCOGAD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMICEOCOGAD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2039AFF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMICEOCOGAD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMICEOCOGAD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DMICEOCOGAD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2039B0C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DMICEOCOGAD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMICEOCOGAD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMICEOCOGAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMICEOCOGAD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DMICEOCOGAD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2039B1A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMICEOCOGAD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMICEOCOGAD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMICEOCOGAD) == 0x28, "DMICEOCOGAD size mismatch");
static_assert(offsetof(DMICEOCOGAD, CMDGAIOLHKP) == 0x10, "DMICEOCOGAD.CMDGAIOLHKP offset mismatch");
static_assert(offsetof(DMICEOCOGAD, DHHIJOGAOFI) == 0x18, "DMICEOCOGAD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DMICEOCOGAD, DKLCPIAINIK) == 0x20, "DMICEOCOGAD.DKLCPIAINIK offset mismatch");
UNITYSDK_DIAG_POP
