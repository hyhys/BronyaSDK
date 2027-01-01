#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPJKBFKAKJH_CTOR_OFFSET UNITYSDK_OFFSET(0x207CCC50)
#define HPJKBFKAKJH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x207CCC60)
#define HPJKBFKAKJH_CCTOR_OFFSET UNITYSDK_OFFSET(0x207CD360)
#define HPJKBFKAKJH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x207CCBE0)
#define HPJKBFKAKJH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207CCC40)
#define HPJKBFKAKJH_CLONE_OFFSET UNITYSDK_OFFSET(0x207CCC90)
#define HPJKBFKAKJH_GAEJCNLBMOG_OFFSET UNITYSDK_OFFSET(0x207CCD00)
#define HPJKBFKAKJH_NHNGGGEBOAC_OFFSET UNITYSDK_OFFSET(0x207CCD10)
#define HPJKBFKAKJH_IKDPGIGDDDC_OFFSET UNITYSDK_OFFSET(0x207CCD20)
#define HPJKBFKAKJH_KLCGEBLIANF_OFFSET UNITYSDK_OFFSET(0x207CCD30)
#define HPJKBFKAKJH_EQUALS_OFFSET UNITYSDK_OFFSET(0x207CCD40)
#define HPJKBFKAKJH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x207CCE50)
#define HPJKBFKAKJH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207CCF20)
#define HPJKBFKAKJH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x207CCF50)
#define HPJKBFKAKJH_WRITETO_OFFSET UNITYSDK_OFFSET(0x207CCFB0)
#define HPJKBFKAKJH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x207CD090)
#define HPJKBFKAKJH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x207CD1A0)
#define HPJKBFKAKJH_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x207CD1E0)

namespace offsets {
struct HPJKBFKAKJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30893u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_HIOHMLINHPC = 0x18u;
    static constexpr ::std::size_t kField_BJCGANEHKEO = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x281F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x207CCC50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x207CCC60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x207CD360u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x207CCBE0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x207CCC40u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x207CCC90u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_GAEJCNLBMOG = 0x207CCD00u;
    static constexpr ::std::uintptr_t kRva_NHNGGGEBOAC = 0x207CCD10u;
    static constexpr ::std::uintptr_t kRva_IKDPGIGDDDC = 0x207CCD20u;
    static constexpr ::std::uintptr_t kRva_KLCGEBLIANF = 0x207CCD30u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x207CCD40u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x207CCE50u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x207CCF20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x207CCF50u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x207CCFB0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x207CD090u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x207CD1A0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x207CD1E0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPJKBFKAKJH_TypeDefinitionIndex = 30893u;
#pragma pack(push, 1)
class HPJKBFKAKJH : public ::Il2CppObject {
public:
    using u_u_c = ::HPJKBFKAKJH__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 HIOHMLINHPC; // 0x18
    ::System::UInt32 BJCGANEHKEO; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HPJKBFKAKJH_TypeDefinitionIndex, 0x281F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x207CCC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPJKBFKAKJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPJKBFKAKJH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HPJKBFKAKJH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x207CCC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HPJKBFKAKJH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPJKBFKAKJH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPJKBFKAKJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPJKBFKAKJH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x207CD360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPJKBFKAKJH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPJKBFKAKJH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x207CCBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPJKBFKAKJH_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPJKBFKAKJH_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x207CCC40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPJKBFKAKJH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPJKBFKAKJH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HPJKBFKAKJH* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x207CCC90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HPJKBFKAKJH* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPJKBFKAKJH_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPJKBFKAKJH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPJKBFKAKJH_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HPJKBFKAKJH* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HPJKBFKAKJH*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GAEJCNLBMOG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GAEJCNLBMOG { static constexpr ::std::uintptr_t rva = 0x207CCD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAEJCNLBMOG"; using Fn = Fn_GAEJCNLBMOG; };
    ::System::UInt32 GAEJCNLBMOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPJKBFKAKJH_GAEJCNLBMOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPJKBFKAKJH_GAEJCNLBMOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHNGGGEBOAC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NHNGGGEBOAC { static constexpr ::std::uintptr_t rva = 0x207CCD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHNGGGEBOAC"; using Fn = Fn_NHNGGGEBOAC; };
    ::System::Void NHNGGGEBOAC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPJKBFKAKJH_NHNGGGEBOAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPJKBFKAKJH_NHNGGGEBOAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKDPGIGDDDC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IKDPGIGDDDC { static constexpr ::std::uintptr_t rva = 0x207CCD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKDPGIGDDDC"; using Fn = Fn_IKDPGIGDDDC; };
    ::System::UInt32 IKDPGIGDDDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPJKBFKAKJH_IKDPGIGDDDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPJKBFKAKJH_IKDPGIGDDDC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KLCGEBLIANF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KLCGEBLIANF { static constexpr ::std::uintptr_t rva = 0x207CCD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLCGEBLIANF"; using Fn = Fn_KLCGEBLIANF; };
    ::System::Void KLCGEBLIANF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPJKBFKAKJH_KLCGEBLIANF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPJKBFKAKJH_KLCGEBLIANF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x207CCD40u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPJKBFKAKJH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPJKBFKAKJH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HPJKBFKAKJH*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x207CCE50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HPJKBFKAKJH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPJKBFKAKJH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HPJKBFKAKJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPJKBFKAKJH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HPJKBFKAKJH* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x207CCF20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPJKBFKAKJH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPJKBFKAKJH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x207CCF50u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPJKBFKAKJH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPJKBFKAKJH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x207CCFB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPJKBFKAKJH_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPJKBFKAKJH_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x207CD090u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPJKBFKAKJH_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPJKBFKAKJH_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HPJKBFKAKJH*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x207CD1A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HPJKBFKAKJH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPJKBFKAKJH_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPJKBFKAKJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPJKBFKAKJH_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HPJKBFKAKJH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x207CD1E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPJKBFKAKJH_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPJKBFKAKJH_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPJKBFKAKJH) == 0x20, "HPJKBFKAKJH size mismatch");
static_assert(offsetof(HPJKBFKAKJH, DHHIJOGAOFI) == 0x10, "HPJKBFKAKJH.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HPJKBFKAKJH, HIOHMLINHPC) == 0x18, "HPJKBFKAKJH.HIOHMLINHPC offset mismatch");
static_assert(offsetof(HPJKBFKAKJH, BJCGANEHKEO) == 0x1C, "HPJKBFKAKJH.BJCGANEHKEO offset mismatch");
UNITYSDK_DIAG_POP
