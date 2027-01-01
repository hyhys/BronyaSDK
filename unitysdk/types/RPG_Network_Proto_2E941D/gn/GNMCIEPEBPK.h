#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNMCIEPEBPK_CTOR_OFFSET UNITYSDK_OFFSET(0x206C7040)
#define GNMCIEPEBPK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x206C70B0)
#define GNMCIEPEBPK_CCTOR_OFFSET UNITYSDK_OFFSET(0x206C7D70)
#define GNMCIEPEBPK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x206C6FD0)
#define GNMCIEPEBPK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x206C7030)
#define GNMCIEPEBPK_CLONE_OFFSET UNITYSDK_OFFSET(0x206C7210)
#define GNMCIEPEBPK_MKMAMKNLJGM_OFFSET UNITYSDK_OFFSET(0x206C7260)
#define GNMCIEPEBPK_EMOIAMBEBOM_OFFSET UNITYSDK_OFFSET(0x206C7270)
#define GNMCIEPEBPK_FCMIJGACIDK_OFFSET UNITYSDK_OFFSET(0x206C7280)
#define GNMCIEPEBPK_LCFNAKKKFBM_OFFSET UNITYSDK_OFFSET(0x206C7290)
#define GNMCIEPEBPK_EQUALS_OFFSET UNITYSDK_OFFSET(0x206C72A0)
#define GNMCIEPEBPK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x206C7300)
#define GNMCIEPEBPK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x206C7500)
#define GNMCIEPEBPK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x206C7690)
#define GNMCIEPEBPK_WRITETO_OFFSET UNITYSDK_OFFSET(0x206C76F0)
#define GNMCIEPEBPK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x206C7830)
#define GNMCIEPEBPK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x206C7960)
#define GNMCIEPEBPK_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x206C7AD0)

namespace offsets {
struct GNMCIEPEBPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33534u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_DOPNNCFPBCL = 0x18u;
    static constexpr ::std::size_t kField_DALKEINMPBH = 0x20u;
    static constexpr ::std::size_t kField_NOMDEJJPCMH = 0x28u;
    static constexpr ::std::uint32_t kStatic_KHPCDHPFCHE = 0x5DA0u;
    static constexpr ::std::uint32_t kStatic_HKPMEDGIAEM = 0x5DA8u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x5DB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x206C7040u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x206C70B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x206C7D70u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x206C6FD0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x206C7030u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x206C7210u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MKMAMKNLJGM = 0x206C7260u;
    static constexpr ::std::uintptr_t kRva_EMOIAMBEBOM = 0x206C7270u;
    static constexpr ::std::uintptr_t kRva_FCMIJGACIDK = 0x206C7280u;
    static constexpr ::std::uintptr_t kRva_LCFNAKKKFBM = 0x206C7290u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x206C72A0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x206C7300u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x206C7500u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x206C7690u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x206C76F0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x206C7830u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x206C7960u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x206C7AD0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNMCIEPEBPK_TypeDefinitionIndex = 33534u;
#pragma pack(push, 1)
class GNMCIEPEBPK : public ::Il2CppObject {
public:
    using u_u_c = ::GNMCIEPEBPK__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* DOPNNCFPBCL; // 0x18
    ::Il2CppObject* DALKEINMPBH; // 0x20
    ::NCFKHDIKCNI* NOMDEJJPCMH; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_KHPCDHPFCHE() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GNMCIEPEBPK_TypeDefinitionIndex, 0x5DA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_HKPMEDGIAEM() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GNMCIEPEBPK_TypeDefinitionIndex, 0x5DA8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GNMCIEPEBPK_TypeDefinitionIndex, 0x5DB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x206C7040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMCIEPEBPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMCIEPEBPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GNMCIEPEBPK*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x206C70B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GNMCIEPEBPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMCIEPEBPK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNMCIEPEBPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMCIEPEBPK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x206C7D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMCIEPEBPK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMCIEPEBPK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x206C6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMCIEPEBPK_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMCIEPEBPK_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x206C7030u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMCIEPEBPK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMCIEPEBPK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GNMCIEPEBPK* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x206C7210u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GNMCIEPEBPK* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMCIEPEBPK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNMCIEPEBPK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMCIEPEBPK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GNMCIEPEBPK* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GNMCIEPEBPK*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MKMAMKNLJGM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MKMAMKNLJGM { static constexpr ::std::uintptr_t rva = 0x206C7260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKMAMKNLJGM"; using Fn = Fn_MKMAMKNLJGM; };
    ::Il2CppObject* MKMAMKNLJGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMCIEPEBPK_MKMAMKNLJGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMCIEPEBPK_MKMAMKNLJGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EMOIAMBEBOM = ::NCFKHDIKCNI* (*)(void*, const ::MethodInfo*);
    struct Hook_EMOIAMBEBOM { static constexpr ::std::uintptr_t rva = 0x206C7270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMOIAMBEBOM"; using Fn = Fn_EMOIAMBEBOM; };
    ::NCFKHDIKCNI* EMOIAMBEBOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMCIEPEBPK_EMOIAMBEBOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NCFKHDIKCNI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMCIEPEBPK_EMOIAMBEBOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCMIJGACIDK = ::System::Void (*)(void*, ::NCFKHDIKCNI*, const ::MethodInfo*);
    struct Hook_FCMIJGACIDK { static constexpr ::std::uintptr_t rva = 0x206C7280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMIJGACIDK"; using Fn = Fn_FCMIJGACIDK; };
    ::System::Void FCMIJGACIDK(::NCFKHDIKCNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMCIEPEBPK_FCMIJGACIDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NCFKHDIKCNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMCIEPEBPK_FCMIJGACIDK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCFNAKKKFBM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LCFNAKKKFBM { static constexpr ::std::uintptr_t rva = 0x206C7290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCFNAKKKFBM"; using Fn = Fn_LCFNAKKKFBM; };
    ::Il2CppObject* LCFNAKKKFBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMCIEPEBPK_LCFNAKKKFBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMCIEPEBPK_LCFNAKKKFBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x206C72A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMCIEPEBPK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMCIEPEBPK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GNMCIEPEBPK*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x206C7300u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GNMCIEPEBPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMCIEPEBPK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GNMCIEPEBPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMCIEPEBPK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GNMCIEPEBPK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x206C7500u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMCIEPEBPK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMCIEPEBPK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x206C7690u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMCIEPEBPK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMCIEPEBPK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x206C76F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMCIEPEBPK_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMCIEPEBPK_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x206C7830u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMCIEPEBPK_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMCIEPEBPK_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GNMCIEPEBPK*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x206C7960u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GNMCIEPEBPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMCIEPEBPK_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNMCIEPEBPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMCIEPEBPK_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GNMCIEPEBPK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x206C7AD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMCIEPEBPK_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMCIEPEBPK_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNMCIEPEBPK) == 0x30, "GNMCIEPEBPK size mismatch");
static_assert(offsetof(GNMCIEPEBPK, DHHIJOGAOFI) == 0x10, "GNMCIEPEBPK.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GNMCIEPEBPK, DOPNNCFPBCL) == 0x18, "GNMCIEPEBPK.DOPNNCFPBCL offset mismatch");
static_assert(offsetof(GNMCIEPEBPK, DALKEINMPBH) == 0x20, "GNMCIEPEBPK.DALKEINMPBH offset mismatch");
static_assert(offsetof(GNMCIEPEBPK, NOMDEJJPCMH) == 0x28, "GNMCIEPEBPK.NOMDEJJPCMH offset mismatch");
UNITYSDK_DIAG_POP
