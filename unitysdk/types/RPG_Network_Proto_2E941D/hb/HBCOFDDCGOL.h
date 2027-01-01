#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBCOFDDCGOL_CTOR_OFFSET UNITYSDK_OFFSET(0x206F48C0)
#define HBCOFDDCGOL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x206F4910)
#define HBCOFDDCGOL_CCTOR_OFFSET UNITYSDK_OFFSET(0x206F5120)
#define HBCOFDDCGOL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x206F4880)
#define HBCOFDDCGOL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x206F48B0)
#define HBCOFDDCGOL_CLONE_OFFSET UNITYSDK_OFFSET(0x206F49A0)
#define HBCOFDDCGOL_EMMJPJAMEFL_OFFSET UNITYSDK_OFFSET(0x206F49D0)
#define HBCOFDDCGOL_JLCKFMGKJPB_OFFSET UNITYSDK_OFFSET(0x206F49E0)
#define HBCOFDDCGOL_GNAKEIEGCDI_OFFSET UNITYSDK_OFFSET(0x206F49F0)
#define HBCOFDDCGOL_EQUALS_OFFSET UNITYSDK_OFFSET(0x206F4A00)
#define HBCOFDDCGOL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x206F4B00)
#define HBCOFDDCGOL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x206F4BF0)
#define HBCOFDDCGOL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x206F4CF0)
#define HBCOFDDCGOL_WRITETO_OFFSET UNITYSDK_OFFSET(0x206F4D50)
#define HBCOFDDCGOL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x206F4E30)
#define HBCOFDDCGOL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x206F4F10)
#define HBCOFDDCGOL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x206F4F60)

namespace offsets {
struct HBCOFDDCGOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35242u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BCOHDKAHBCJ = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_PBPJNDEHDNK = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xC5B0u;
    static constexpr ::std::uint32_t kStatic_KBBPPNNDJDN = 0xC5B8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x206F48C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x206F4910u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x206F5120u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x206F4880u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x206F48B0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x206F49A0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EMMJPJAMEFL = 0x206F49D0u;
    static constexpr ::std::uintptr_t kRva_JLCKFMGKJPB = 0x206F49E0u;
    static constexpr ::std::uintptr_t kRva_GNAKEIEGCDI = 0x206F49F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x206F4A00u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x206F4B00u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x206F4BF0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x206F4CF0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x206F4D50u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x206F4E30u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x206F4F10u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x206F4F60u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBCOFDDCGOL_TypeDefinitionIndex = 35242u;
#pragma pack(push, 1)
class HBCOFDDCGOL : public ::Il2CppObject {
public:
    using u_u_c = ::HBCOFDDCGOL__u_u_c;
    ::Il2CppObject* BCOHDKAHBCJ; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 PBPJNDEHDNK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HBCOFDDCGOL_TypeDefinitionIndex, 0xC5B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_KBBPPNNDJDN() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HBCOFDDCGOL_TypeDefinitionIndex, 0xC5B8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x206F48C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCOFDDCGOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCOFDDCGOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HBCOFDDCGOL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x206F4910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HBCOFDDCGOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCOFDDCGOL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBCOFDDCGOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCOFDDCGOL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x206F5120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCOFDDCGOL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCOFDDCGOL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x206F4880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCOFDDCGOL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCOFDDCGOL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x206F48B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCOFDDCGOL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCOFDDCGOL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HBCOFDDCGOL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x206F49A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HBCOFDDCGOL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCOFDDCGOL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBCOFDDCGOL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCOFDDCGOL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HBCOFDDCGOL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HBCOFDDCGOL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EMMJPJAMEFL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EMMJPJAMEFL { static constexpr ::std::uintptr_t rva = 0x206F49D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMMJPJAMEFL"; using Fn = Fn_EMMJPJAMEFL; };
    ::System::UInt32 EMMJPJAMEFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCOFDDCGOL_EMMJPJAMEFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCOFDDCGOL_EMMJPJAMEFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLCKFMGKJPB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JLCKFMGKJPB { static constexpr ::std::uintptr_t rva = 0x206F49E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLCKFMGKJPB"; using Fn = Fn_JLCKFMGKJPB; };
    ::System::Void JLCKFMGKJPB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCOFDDCGOL_JLCKFMGKJPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCOFDDCGOL_JLCKFMGKJPB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNAKEIEGCDI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GNAKEIEGCDI { static constexpr ::std::uintptr_t rva = 0x206F49F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNAKEIEGCDI"; using Fn = Fn_GNAKEIEGCDI; };
    ::Il2CppObject* GNAKEIEGCDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCOFDDCGOL_GNAKEIEGCDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCOFDDCGOL_GNAKEIEGCDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x206F4A00u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCOFDDCGOL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCOFDDCGOL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HBCOFDDCGOL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x206F4B00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HBCOFDDCGOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCOFDDCGOL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HBCOFDDCGOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCOFDDCGOL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HBCOFDDCGOL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x206F4BF0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCOFDDCGOL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCOFDDCGOL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x206F4CF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCOFDDCGOL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCOFDDCGOL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x206F4D50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCOFDDCGOL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCOFDDCGOL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x206F4E30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCOFDDCGOL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCOFDDCGOL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HBCOFDDCGOL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x206F4F10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HBCOFDDCGOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCOFDDCGOL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBCOFDDCGOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCOFDDCGOL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HBCOFDDCGOL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x206F4F60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCOFDDCGOL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCOFDDCGOL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBCOFDDCGOL) == 0x28, "HBCOFDDCGOL size mismatch");
static_assert(offsetof(HBCOFDDCGOL, BCOHDKAHBCJ) == 0x10, "HBCOFDDCGOL.BCOHDKAHBCJ offset mismatch");
static_assert(offsetof(HBCOFDDCGOL, DHHIJOGAOFI) == 0x18, "HBCOFDDCGOL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HBCOFDDCGOL, PBPJNDEHDNK) == 0x20, "HBCOFDDCGOL.PBPJNDEHDNK offset mismatch");
UNITYSDK_DIAG_POP
