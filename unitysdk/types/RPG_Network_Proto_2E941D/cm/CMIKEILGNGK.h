#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CMIKEILGNGK_CTOR_OFFSET UNITYSDK_OFFSET(0x202C7740)
#define CMIKEILGNGK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x202C7750)
#define CMIKEILGNGK_CCTOR_OFFSET UNITYSDK_OFFSET(0x202C8130)
#define CMIKEILGNGK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x202C76D0)
#define CMIKEILGNGK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x202C7730)
#define CMIKEILGNGK_CLONE_OFFSET UNITYSDK_OFFSET(0x202C7790)
#define CMIKEILGNGK_EMMJPJAMEFL_OFFSET UNITYSDK_OFFSET(0x202C7810)
#define CMIKEILGNGK_JLCKFMGKJPB_OFFSET UNITYSDK_OFFSET(0x202C7820)
#define CMIKEILGNGK_CMFGFDOOFFI_OFFSET UNITYSDK_OFFSET(0x202C7830)
#define CMIKEILGNGK_MEIGHCDGBDI_OFFSET UNITYSDK_OFFSET(0x202C7840)
#define CMIKEILGNGK_IHDPOPKDFKO_OFFSET UNITYSDK_OFFSET(0x202C7850)
#define CMIKEILGNGK_LAGHFAAHOBL_OFFSET UNITYSDK_OFFSET(0x202C7860)
#define CMIKEILGNGK_EQUALS_OFFSET UNITYSDK_OFFSET(0x202C7870)
#define CMIKEILGNGK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x202C78D0)
#define CMIKEILGNGK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x202C7AD0)
#define CMIKEILGNGK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x202C7BF0)
#define CMIKEILGNGK_WRITETO_OFFSET UNITYSDK_OFFSET(0x202C7C50)
#define CMIKEILGNGK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x202C7DA0)
#define CMIKEILGNGK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x202C7ED0)
#define CMIKEILGNGK_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x202C7F20)

namespace offsets {
struct CMIKEILGNGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26723u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_AHNEBPEHFLP = 0x18u;
    static constexpr ::std::size_t kField_DNKADAFBILN = 0x20u;
    static constexpr ::std::size_t kField_PBPJNDEHDNK = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x5660u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x202C7740u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x202C7750u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x202C8130u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x202C76D0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x202C7730u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x202C7790u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EMMJPJAMEFL = 0x202C7810u;
    static constexpr ::std::uintptr_t kRva_JLCKFMGKJPB = 0x202C7820u;
    static constexpr ::std::uintptr_t kRva_CMFGFDOOFFI = 0x202C7830u;
    static constexpr ::std::uintptr_t kRva_MEIGHCDGBDI = 0x202C7840u;
    static constexpr ::std::uintptr_t kRva_IHDPOPKDFKO = 0x202C7850u;
    static constexpr ::std::uintptr_t kRva_LAGHFAAHOBL = 0x202C7860u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x202C7870u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x202C78D0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x202C7AD0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x202C7BF0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x202C7C50u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x202C7DA0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x202C7ED0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x202C7F20u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMIKEILGNGK_TypeDefinitionIndex = 26723u;
#pragma pack(push, 1)
class CMIKEILGNGK : public ::Il2CppObject {
public:
    using u_u_c = ::CMIKEILGNGK__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Double AHNEBPEHFLP; // 0x18
    ::System::UInt32 DNKADAFBILN; // 0x20
    ::System::UInt32 PBPJNDEHDNK; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CMIKEILGNGK_TypeDefinitionIndex, 0x5660u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x202C7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIKEILGNGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIKEILGNGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CMIKEILGNGK*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x202C7750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CMIKEILGNGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIKEILGNGK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMIKEILGNGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIKEILGNGK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x202C8130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIKEILGNGK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIKEILGNGK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x202C76D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIKEILGNGK_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIKEILGNGK_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x202C7730u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIKEILGNGK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIKEILGNGK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::CMIKEILGNGK* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x202C7790u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CMIKEILGNGK* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIKEILGNGK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CMIKEILGNGK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIKEILGNGK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CMIKEILGNGK* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CMIKEILGNGK*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EMMJPJAMEFL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EMMJPJAMEFL { static constexpr ::std::uintptr_t rva = 0x202C7810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMMJPJAMEFL"; using Fn = Fn_EMMJPJAMEFL; };
    ::System::UInt32 EMMJPJAMEFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIKEILGNGK_EMMJPJAMEFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIKEILGNGK_EMMJPJAMEFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLCKFMGKJPB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JLCKFMGKJPB { static constexpr ::std::uintptr_t rva = 0x202C7820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLCKFMGKJPB"; using Fn = Fn_JLCKFMGKJPB; };
    ::System::Void JLCKFMGKJPB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIKEILGNGK_JLCKFMGKJPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIKEILGNGK_JLCKFMGKJPB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMFGFDOOFFI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CMFGFDOOFFI { static constexpr ::std::uintptr_t rva = 0x202C7830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMFGFDOOFFI"; using Fn = Fn_CMFGFDOOFFI; };
    ::System::UInt32 CMFGFDOOFFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIKEILGNGK_CMFGFDOOFFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIKEILGNGK_CMFGFDOOFFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MEIGHCDGBDI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MEIGHCDGBDI { static constexpr ::std::uintptr_t rva = 0x202C7840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEIGHCDGBDI"; using Fn = Fn_MEIGHCDGBDI; };
    ::System::Void MEIGHCDGBDI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIKEILGNGK_MEIGHCDGBDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIKEILGNGK_MEIGHCDGBDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHDPOPKDFKO = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_IHDPOPKDFKO { static constexpr ::std::uintptr_t rva = 0x202C7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHDPOPKDFKO"; using Fn = Fn_IHDPOPKDFKO; };
    ::System::Double IHDPOPKDFKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIKEILGNGK_IHDPOPKDFKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIKEILGNGK_IHDPOPKDFKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LAGHFAAHOBL = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_LAGHFAAHOBL { static constexpr ::std::uintptr_t rva = 0x202C7860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAGHFAAHOBL"; using Fn = Fn_LAGHFAAHOBL; };
    ::System::Void LAGHFAAHOBL(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIKEILGNGK_LAGHFAAHOBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIKEILGNGK_LAGHFAAHOBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x202C7870u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIKEILGNGK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIKEILGNGK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::CMIKEILGNGK*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x202C78D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::CMIKEILGNGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIKEILGNGK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CMIKEILGNGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIKEILGNGK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::CMIKEILGNGK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x202C7AD0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIKEILGNGK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIKEILGNGK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x202C7BF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIKEILGNGK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIKEILGNGK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x202C7C50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIKEILGNGK_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIKEILGNGK_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x202C7DA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIKEILGNGK_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIKEILGNGK_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::CMIKEILGNGK*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x202C7ED0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::CMIKEILGNGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIKEILGNGK_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMIKEILGNGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIKEILGNGK_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::CMIKEILGNGK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x202C7F20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMIKEILGNGK_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMIKEILGNGK_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMIKEILGNGK) == 0x28, "CMIKEILGNGK size mismatch");
static_assert(offsetof(CMIKEILGNGK, DHHIJOGAOFI) == 0x10, "CMIKEILGNGK.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(CMIKEILGNGK, AHNEBPEHFLP) == 0x18, "CMIKEILGNGK.AHNEBPEHFLP offset mismatch");
static_assert(offsetof(CMIKEILGNGK, DNKADAFBILN) == 0x20, "CMIKEILGNGK.DNKADAFBILN offset mismatch");
static_assert(offsetof(CMIKEILGNGK, PBPJNDEHDNK) == 0x24, "CMIKEILGNGK.PBPJNDEHDNK offset mismatch");
UNITYSDK_DIAG_POP
