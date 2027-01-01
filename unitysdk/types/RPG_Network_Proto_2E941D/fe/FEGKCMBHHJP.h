#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FEGKCMBHHJP_CTOR_OFFSET UNITYSDK_OFFSET(0x2051CD90)
#define FEGKCMBHHJP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2051CDA0)
#define FEGKCMBHHJP_CCTOR_OFFSET UNITYSDK_OFFSET(0x2051D450)
#define FEGKCMBHHJP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2051CD50)
#define FEGKCMBHHJP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2051CD80)
#define FEGKCMBHHJP_CLONE_OFFSET UNITYSDK_OFFSET(0x2051CDD0)
#define FEGKCMBHHJP_CMFGFDOOFFI_OFFSET UNITYSDK_OFFSET(0x2051CE20)
#define FEGKCMBHHJP_MEIGHCDGBDI_OFFSET UNITYSDK_OFFSET(0x2051CE30)
#define FEGKCMBHHJP_CGOPALJDIFG_OFFSET UNITYSDK_OFFSET(0x2051CE40)
#define FEGKCMBHHJP_GJMDBPPKKPK_OFFSET UNITYSDK_OFFSET(0x2051CE50)
#define FEGKCMBHHJP_EQUALS_OFFSET UNITYSDK_OFFSET(0x2051CE60)
#define FEGKCMBHHJP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2051CF40)
#define FEGKCMBHHJP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2051D010)
#define FEGKCMBHHJP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2051D040)
#define FEGKCMBHHJP_WRITETO_OFFSET UNITYSDK_OFFSET(0x2051D0A0)
#define FEGKCMBHHJP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2051D180)
#define FEGKCMBHHJP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2051D290)
#define FEGKCMBHHJP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2051D2D0)

namespace offsets {
struct FEGKCMBHHJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35111u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_DNKADAFBILN = 0x18u;
    static constexpr ::std::size_t kField_LJBJLDFCLOB = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x4ADF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2051CD90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2051CDA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2051D450u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2051CD50u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2051CD80u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2051CDD0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CMFGFDOOFFI = 0x2051CE20u;
    static constexpr ::std::uintptr_t kRva_MEIGHCDGBDI = 0x2051CE30u;
    static constexpr ::std::uintptr_t kRva_CGOPALJDIFG = 0x2051CE40u;
    static constexpr ::std::uintptr_t kRva_GJMDBPPKKPK = 0x2051CE50u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2051CE60u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2051CF40u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2051D010u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2051D040u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2051D0A0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2051D180u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2051D290u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2051D2D0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEGKCMBHHJP_TypeDefinitionIndex = 35111u;
#pragma pack(push, 1)
class FEGKCMBHHJP : public ::Il2CppObject {
public:
    using u_u_c = ::FEGKCMBHHJP__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 DNKADAFBILN; // 0x18
    ::System::UInt32 LJBJLDFCLOB; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FEGKCMBHHJP_TypeDefinitionIndex, 0x4ADF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2051CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEGKCMBHHJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEGKCMBHHJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FEGKCMBHHJP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2051CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FEGKCMBHHJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEGKCMBHHJP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FEGKCMBHHJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEGKCMBHHJP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2051D450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEGKCMBHHJP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEGKCMBHHJP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2051CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEGKCMBHHJP_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEGKCMBHHJP_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2051CD80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEGKCMBHHJP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEGKCMBHHJP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FEGKCMBHHJP* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2051CDD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FEGKCMBHHJP* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEGKCMBHHJP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FEGKCMBHHJP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEGKCMBHHJP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FEGKCMBHHJP* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FEGKCMBHHJP*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CMFGFDOOFFI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CMFGFDOOFFI { static constexpr ::std::uintptr_t rva = 0x2051CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMFGFDOOFFI"; using Fn = Fn_CMFGFDOOFFI; };
    ::System::UInt32 CMFGFDOOFFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEGKCMBHHJP_CMFGFDOOFFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEGKCMBHHJP_CMFGFDOOFFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MEIGHCDGBDI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MEIGHCDGBDI { static constexpr ::std::uintptr_t rva = 0x2051CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEIGHCDGBDI"; using Fn = Fn_MEIGHCDGBDI; };
    ::System::Void MEIGHCDGBDI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEGKCMBHHJP_MEIGHCDGBDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEGKCMBHHJP_MEIGHCDGBDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGOPALJDIFG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CGOPALJDIFG { static constexpr ::std::uintptr_t rva = 0x2051CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGOPALJDIFG"; using Fn = Fn_CGOPALJDIFG; };
    ::System::UInt32 CGOPALJDIFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEGKCMBHHJP_CGOPALJDIFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEGKCMBHHJP_CGOPALJDIFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GJMDBPPKKPK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GJMDBPPKKPK { static constexpr ::std::uintptr_t rva = 0x2051CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJMDBPPKKPK"; using Fn = Fn_GJMDBPPKKPK; };
    ::System::Void GJMDBPPKKPK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEGKCMBHHJP_GJMDBPPKKPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEGKCMBHHJP_GJMDBPPKKPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2051CE60u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEGKCMBHHJP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEGKCMBHHJP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FEGKCMBHHJP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2051CF40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FEGKCMBHHJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEGKCMBHHJP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FEGKCMBHHJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEGKCMBHHJP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FEGKCMBHHJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2051D010u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEGKCMBHHJP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEGKCMBHHJP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2051D040u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEGKCMBHHJP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEGKCMBHHJP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2051D0A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEGKCMBHHJP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEGKCMBHHJP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2051D180u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEGKCMBHHJP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEGKCMBHHJP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FEGKCMBHHJP*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2051D290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FEGKCMBHHJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEGKCMBHHJP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FEGKCMBHHJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEGKCMBHHJP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FEGKCMBHHJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2051D2D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEGKCMBHHJP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEGKCMBHHJP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEGKCMBHHJP) == 0x20, "FEGKCMBHHJP size mismatch");
static_assert(offsetof(FEGKCMBHHJP, DHHIJOGAOFI) == 0x10, "FEGKCMBHHJP.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FEGKCMBHHJP, DNKADAFBILN) == 0x18, "FEGKCMBHHJP.DNKADAFBILN offset mismatch");
static_assert(offsetof(FEGKCMBHHJP, LJBJLDFCLOB) == 0x1C, "FEGKCMBHHJP.LJBJLDFCLOB offset mismatch");
UNITYSDK_DIAG_POP
