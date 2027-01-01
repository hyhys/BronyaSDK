#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCLHMJHIDOB_CTOR_OFFSET UNITYSDK_OFFSET(0x209E99D0)
#define KCLHMJHIDOB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x209E99E0)
#define KCLHMJHIDOB_CCTOR_OFFSET UNITYSDK_OFFSET(0x209EA0E0)
#define KCLHMJHIDOB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x209E9960)
#define KCLHMJHIDOB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x209E99C0)
#define KCLHMJHIDOB_CLONE_OFFSET UNITYSDK_OFFSET(0x209E9A10)
#define KCLHMJHIDOB_FFNNBDLOKLH_OFFSET UNITYSDK_OFFSET(0x209E9A80)
#define KCLHMJHIDOB_ONNJNAPGLEG_OFFSET UNITYSDK_OFFSET(0x209E9A90)
#define KCLHMJHIDOB_NNBAOEHFDJM_OFFSET UNITYSDK_OFFSET(0x209E9AA0)
#define KCLHMJHIDOB_JGDJGILDNJF_OFFSET UNITYSDK_OFFSET(0x209E9AB0)
#define KCLHMJHIDOB_EQUALS_OFFSET UNITYSDK_OFFSET(0x209E9AC0)
#define KCLHMJHIDOB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x209E9BD0)
#define KCLHMJHIDOB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x209E9CA0)
#define KCLHMJHIDOB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x209E9CD0)
#define KCLHMJHIDOB_WRITETO_OFFSET UNITYSDK_OFFSET(0x209E9D30)
#define KCLHMJHIDOB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x209E9E10)
#define KCLHMJHIDOB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x209E9F20)
#define KCLHMJHIDOB_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x209E9F60)

namespace offsets {
struct KCLHMJHIDOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29637u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_MJLPADMLMIC = 0x18u;
    static constexpr ::std::size_t kField_MEPOEBNNJMI = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x5F3B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x209E99D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x209E99E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x209EA0E0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x209E9960u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x209E99C0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x209E9A10u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_FFNNBDLOKLH = 0x209E9A80u;
    static constexpr ::std::uintptr_t kRva_ONNJNAPGLEG = 0x209E9A90u;
    static constexpr ::std::uintptr_t kRva_NNBAOEHFDJM = 0x209E9AA0u;
    static constexpr ::std::uintptr_t kRva_JGDJGILDNJF = 0x209E9AB0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x209E9AC0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x209E9BD0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x209E9CA0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x209E9CD0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x209E9D30u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x209E9E10u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x209E9F20u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x209E9F60u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCLHMJHIDOB_TypeDefinitionIndex = 29637u;
#pragma pack(push, 1)
class KCLHMJHIDOB : public ::Il2CppObject {
public:
    using u_u_c = ::KCLHMJHIDOB__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 MJLPADMLMIC; // 0x18
    ::System::UInt32 MEPOEBNNJMI; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KCLHMJHIDOB_TypeDefinitionIndex, 0x5F3B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x209E99D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLHMJHIDOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLHMJHIDOB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KCLHMJHIDOB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x209E99E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KCLHMJHIDOB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLHMJHIDOB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCLHMJHIDOB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLHMJHIDOB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x209EA0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLHMJHIDOB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLHMJHIDOB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x209E9960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLHMJHIDOB_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLHMJHIDOB_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x209E99C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLHMJHIDOB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLHMJHIDOB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::KCLHMJHIDOB* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x209E9A10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::KCLHMJHIDOB* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLHMJHIDOB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCLHMJHIDOB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLHMJHIDOB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KCLHMJHIDOB* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::KCLHMJHIDOB*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FFNNBDLOKLH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FFNNBDLOKLH { static constexpr ::std::uintptr_t rva = 0x209E9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFNNBDLOKLH"; using Fn = Fn_FFNNBDLOKLH; };
    ::System::UInt32 FFNNBDLOKLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLHMJHIDOB_FFNNBDLOKLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLHMJHIDOB_FFNNBDLOKLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ONNJNAPGLEG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ONNJNAPGLEG { static constexpr ::std::uintptr_t rva = 0x209E9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONNJNAPGLEG"; using Fn = Fn_ONNJNAPGLEG; };
    ::System::Void ONNJNAPGLEG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLHMJHIDOB_ONNJNAPGLEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLHMJHIDOB_ONNJNAPGLEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNBAOEHFDJM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NNBAOEHFDJM { static constexpr ::std::uintptr_t rva = 0x209E9AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNBAOEHFDJM"; using Fn = Fn_NNBAOEHFDJM; };
    ::System::UInt32 NNBAOEHFDJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLHMJHIDOB_NNBAOEHFDJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLHMJHIDOB_NNBAOEHFDJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JGDJGILDNJF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JGDJGILDNJF { static constexpr ::std::uintptr_t rva = 0x209E9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGDJGILDNJF"; using Fn = Fn_JGDJGILDNJF; };
    ::System::Void JGDJGILDNJF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLHMJHIDOB_JGDJGILDNJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLHMJHIDOB_JGDJGILDNJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x209E9AC0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLHMJHIDOB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLHMJHIDOB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::KCLHMJHIDOB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x209E9BD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::KCLHMJHIDOB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLHMJHIDOB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KCLHMJHIDOB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLHMJHIDOB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::KCLHMJHIDOB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x209E9CA0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLHMJHIDOB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLHMJHIDOB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x209E9CD0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLHMJHIDOB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLHMJHIDOB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x209E9D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLHMJHIDOB_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLHMJHIDOB_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x209E9E10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLHMJHIDOB_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLHMJHIDOB_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::KCLHMJHIDOB*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x209E9F20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::KCLHMJHIDOB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLHMJHIDOB_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCLHMJHIDOB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLHMJHIDOB_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::KCLHMJHIDOB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x209E9F60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLHMJHIDOB_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLHMJHIDOB_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCLHMJHIDOB) == 0x20, "KCLHMJHIDOB size mismatch");
static_assert(offsetof(KCLHMJHIDOB, DHHIJOGAOFI) == 0x10, "KCLHMJHIDOB.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(KCLHMJHIDOB, MJLPADMLMIC) == 0x18, "KCLHMJHIDOB.MJLPADMLMIC offset mismatch");
static_assert(offsetof(KCLHMJHIDOB, MEPOEBNNJMI) == 0x1C, "KCLHMJHIDOB.MEPOEBNNJMI offset mismatch");
UNITYSDK_DIAG_POP
