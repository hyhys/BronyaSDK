#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEOBLDJAOPE_CTOR_OFFSET UNITYSDK_OFFSET(0x2072AD10)
#define HEOBLDJAOPE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2072AD20)
#define HEOBLDJAOPE_CCTOR_OFFSET UNITYSDK_OFFSET(0x2072B3D0)
#define HEOBLDJAOPE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2072ACD0)
#define HEOBLDJAOPE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2072AD00)
#define HEOBLDJAOPE_CLONE_OFFSET UNITYSDK_OFFSET(0x2072AD50)
#define HEOBLDJAOPE_EEDGPGOCEEC_OFFSET UNITYSDK_OFFSET(0x2072ADA0)
#define HEOBLDJAOPE_AJDAINGCOFG_OFFSET UNITYSDK_OFFSET(0x2072ADB0)
#define HEOBLDJAOPE_FCOMDMHJFNP_OFFSET UNITYSDK_OFFSET(0x2072ADC0)
#define HEOBLDJAOPE_DAOGHCGLNJP_OFFSET UNITYSDK_OFFSET(0x2072ADD0)
#define HEOBLDJAOPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x2072ADE0)
#define HEOBLDJAOPE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2072AEC0)
#define HEOBLDJAOPE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2072AF90)
#define HEOBLDJAOPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2072AFC0)
#define HEOBLDJAOPE_WRITETO_OFFSET UNITYSDK_OFFSET(0x2072B020)
#define HEOBLDJAOPE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2072B100)
#define HEOBLDJAOPE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2072B210)
#define HEOBLDJAOPE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2072B250)

namespace offsets {
struct HEOBLDJAOPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34929u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_KFFHCBIANHA = 0x18u;
    static constexpr ::std::size_t kField_IGIDCGFPCEJ = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x13130u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2072AD10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2072AD20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2072B3D0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2072ACD0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2072AD00u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2072AD50u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EEDGPGOCEEC = 0x2072ADA0u;
    static constexpr ::std::uintptr_t kRva_AJDAINGCOFG = 0x2072ADB0u;
    static constexpr ::std::uintptr_t kRva_FCOMDMHJFNP = 0x2072ADC0u;
    static constexpr ::std::uintptr_t kRva_DAOGHCGLNJP = 0x2072ADD0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2072ADE0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2072AEC0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2072AF90u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2072AFC0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2072B020u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2072B100u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2072B210u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2072B250u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEOBLDJAOPE_TypeDefinitionIndex = 34929u;
#pragma pack(push, 1)
class HEOBLDJAOPE : public ::Il2CppObject {
public:
    using u_u_c = ::HEOBLDJAOPE__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 KFFHCBIANHA; // 0x18
    ::System::UInt32 IGIDCGFPCEJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HEOBLDJAOPE_TypeDefinitionIndex, 0x13130u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2072AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOBLDJAOPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOBLDJAOPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HEOBLDJAOPE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2072AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HEOBLDJAOPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOBLDJAOPE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEOBLDJAOPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOBLDJAOPE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2072B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOBLDJAOPE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOBLDJAOPE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2072ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOBLDJAOPE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOBLDJAOPE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2072AD00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOBLDJAOPE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOBLDJAOPE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HEOBLDJAOPE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2072AD50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HEOBLDJAOPE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOBLDJAOPE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEOBLDJAOPE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOBLDJAOPE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HEOBLDJAOPE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HEOBLDJAOPE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EEDGPGOCEEC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EEDGPGOCEEC { static constexpr ::std::uintptr_t rva = 0x2072ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEDGPGOCEEC"; using Fn = Fn_EEDGPGOCEEC; };
    ::System::UInt32 EEDGPGOCEEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOBLDJAOPE_EEDGPGOCEEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOBLDJAOPE_EEDGPGOCEEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJDAINGCOFG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AJDAINGCOFG { static constexpr ::std::uintptr_t rva = 0x2072ADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJDAINGCOFG"; using Fn = Fn_AJDAINGCOFG; };
    ::System::Void AJDAINGCOFG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOBLDJAOPE_AJDAINGCOFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOBLDJAOPE_AJDAINGCOFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCOMDMHJFNP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FCOMDMHJFNP { static constexpr ::std::uintptr_t rva = 0x2072ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCOMDMHJFNP"; using Fn = Fn_FCOMDMHJFNP; };
    ::System::UInt32 FCOMDMHJFNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOBLDJAOPE_FCOMDMHJFNP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOBLDJAOPE_FCOMDMHJFNP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DAOGHCGLNJP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DAOGHCGLNJP { static constexpr ::std::uintptr_t rva = 0x2072ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAOGHCGLNJP"; using Fn = Fn_DAOGHCGLNJP; };
    ::System::Void DAOGHCGLNJP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOBLDJAOPE_DAOGHCGLNJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOBLDJAOPE_DAOGHCGLNJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2072ADE0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOBLDJAOPE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOBLDJAOPE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HEOBLDJAOPE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2072AEC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HEOBLDJAOPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOBLDJAOPE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HEOBLDJAOPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOBLDJAOPE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HEOBLDJAOPE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2072AF90u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOBLDJAOPE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOBLDJAOPE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2072AFC0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOBLDJAOPE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOBLDJAOPE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2072B020u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOBLDJAOPE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOBLDJAOPE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2072B100u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOBLDJAOPE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOBLDJAOPE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HEOBLDJAOPE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2072B210u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HEOBLDJAOPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOBLDJAOPE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEOBLDJAOPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOBLDJAOPE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HEOBLDJAOPE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2072B250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOBLDJAOPE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOBLDJAOPE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEOBLDJAOPE) == 0x20, "HEOBLDJAOPE size mismatch");
static_assert(offsetof(HEOBLDJAOPE, DHHIJOGAOFI) == 0x10, "HEOBLDJAOPE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HEOBLDJAOPE, KFFHCBIANHA) == 0x18, "HEOBLDJAOPE.KFFHCBIANHA offset mismatch");
static_assert(offsetof(HEOBLDJAOPE, IGIDCGFPCEJ) == 0x1C, "HEOBLDJAOPE.IGIDCGFPCEJ offset mismatch");
UNITYSDK_DIAG_POP
