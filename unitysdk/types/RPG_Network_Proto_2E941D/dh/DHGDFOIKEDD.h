#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHGDFOIKEDD_CTOR_OFFSET UNITYSDK_OFFSET(0x2035CC70)
#define DHGDFOIKEDD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2035CC80)
#define DHGDFOIKEDD_CCTOR_OFFSET UNITYSDK_OFFSET(0x2035D310)
#define DHGDFOIKEDD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2035CC30)
#define DHGDFOIKEDD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2035CC60)
#define DHGDFOIKEDD_CLONE_OFFSET UNITYSDK_OFFSET(0x2035CCC0)
#define DHGDFOIKEDD_PNKNFPCPAAI_OFFSET UNITYSDK_OFFSET(0x2035CD10)
#define DHGDFOIKEDD_BAMLOLEEIML_OFFSET UNITYSDK_OFFSET(0x2035CD20)
#define DHGDFOIKEDD_FCOOBBKGIKM_OFFSET UNITYSDK_OFFSET(0x2035CD30)
#define DHGDFOIKEDD_JJKHOPEOLAB_OFFSET UNITYSDK_OFFSET(0x2035CD40)
#define DHGDFOIKEDD_EQUALS_OFFSET UNITYSDK_OFFSET(0x2035CD50)
#define DHGDFOIKEDD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2035CE30)
#define DHGDFOIKEDD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2035CF10)
#define DHGDFOIKEDD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2035CF40)
#define DHGDFOIKEDD_WRITETO_OFFSET UNITYSDK_OFFSET(0x2035CFA0)
#define DHGDFOIKEDD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2035D0B0)
#define DHGDFOIKEDD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2035D150)
#define DHGDFOIKEDD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2035D190)

namespace offsets {
struct DHGDFOIKEDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29793u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_FKHIFCDFCKJ = 0x18u;
    static constexpr ::std::size_t kField_APEKIOBOBJH = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1B550u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2035CC70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2035CC80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2035D310u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2035CC30u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2035CC60u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2035CCC0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PNKNFPCPAAI = 0x2035CD10u;
    static constexpr ::std::uintptr_t kRva_BAMLOLEEIML = 0x2035CD20u;
    static constexpr ::std::uintptr_t kRva_FCOOBBKGIKM = 0x2035CD30u;
    static constexpr ::std::uintptr_t kRva_JJKHOPEOLAB = 0x2035CD40u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2035CD50u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2035CE30u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2035CF10u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2035CF40u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2035CFA0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2035D0B0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2035D150u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2035D190u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHGDFOIKEDD_TypeDefinitionIndex = 29793u;
#pragma pack(push, 1)
class DHGDFOIKEDD : public ::Il2CppObject {
public:
    using u_u_c = ::DHGDFOIKEDD__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 FKHIFCDFCKJ; // 0x18
    ::System::Boolean APEKIOBOBJH; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DHGDFOIKEDD_TypeDefinitionIndex, 0x1B550u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2035CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGDFOIKEDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGDFOIKEDD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DHGDFOIKEDD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2035CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DHGDFOIKEDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGDFOIKEDD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHGDFOIKEDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGDFOIKEDD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2035D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGDFOIKEDD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGDFOIKEDD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2035CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGDFOIKEDD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGDFOIKEDD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2035CC60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGDFOIKEDD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGDFOIKEDD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DHGDFOIKEDD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2035CCC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DHGDFOIKEDD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGDFOIKEDD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DHGDFOIKEDD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGDFOIKEDD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DHGDFOIKEDD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DHGDFOIKEDD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PNKNFPCPAAI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PNKNFPCPAAI { static constexpr ::std::uintptr_t rva = 0x2035CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNKNFPCPAAI"; using Fn = Fn_PNKNFPCPAAI; };
    ::System::UInt32 PNKNFPCPAAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGDFOIKEDD_PNKNFPCPAAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGDFOIKEDD_PNKNFPCPAAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BAMLOLEEIML = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BAMLOLEEIML { static constexpr ::std::uintptr_t rva = 0x2035CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAMLOLEEIML"; using Fn = Fn_BAMLOLEEIML; };
    ::System::Void BAMLOLEEIML(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGDFOIKEDD_BAMLOLEEIML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGDFOIKEDD_BAMLOLEEIML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCOOBBKGIKM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FCOOBBKGIKM { static constexpr ::std::uintptr_t rva = 0x2035CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCOOBBKGIKM"; using Fn = Fn_FCOOBBKGIKM; };
    ::System::Boolean FCOOBBKGIKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGDFOIKEDD_FCOOBBKGIKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGDFOIKEDD_FCOOBBKGIKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJKHOPEOLAB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JJKHOPEOLAB { static constexpr ::std::uintptr_t rva = 0x2035CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJKHOPEOLAB"; using Fn = Fn_JJKHOPEOLAB; };
    ::System::Void JJKHOPEOLAB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGDFOIKEDD_JJKHOPEOLAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGDFOIKEDD_JJKHOPEOLAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2035CD50u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGDFOIKEDD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGDFOIKEDD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DHGDFOIKEDD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2035CE30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DHGDFOIKEDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGDFOIKEDD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DHGDFOIKEDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGDFOIKEDD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DHGDFOIKEDD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2035CF10u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGDFOIKEDD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGDFOIKEDD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2035CF40u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGDFOIKEDD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGDFOIKEDD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2035CFA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGDFOIKEDD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGDFOIKEDD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2035D0B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGDFOIKEDD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGDFOIKEDD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DHGDFOIKEDD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2035D150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DHGDFOIKEDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGDFOIKEDD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHGDFOIKEDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGDFOIKEDD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DHGDFOIKEDD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2035D190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGDFOIKEDD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGDFOIKEDD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHGDFOIKEDD) == 0x20, "DHGDFOIKEDD size mismatch");
static_assert(offsetof(DHGDFOIKEDD, DHHIJOGAOFI) == 0x10, "DHGDFOIKEDD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DHGDFOIKEDD, FKHIFCDFCKJ) == 0x18, "DHGDFOIKEDD.FKHIFCDFCKJ offset mismatch");
static_assert(offsetof(DHGDFOIKEDD, APEKIOBOBJH) == 0x1C, "DHGDFOIKEDD.APEKIOBOBJH offset mismatch");
UNITYSDK_DIAG_POP
