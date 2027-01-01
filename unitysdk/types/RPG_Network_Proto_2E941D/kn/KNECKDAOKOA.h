#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNECKDAOKOA_CTOR_OFFSET UNITYSDK_OFFSET(0x20AB81C0)
#define KNECKDAOKOA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20AB8210)
#define KNECKDAOKOA_CCTOR_OFFSET UNITYSDK_OFFSET(0x20AB9120)
#define KNECKDAOKOA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20AB8150)
#define KNECKDAOKOA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20AB81B0)
#define KNECKDAOKOA_CLONE_OFFSET UNITYSDK_OFFSET(0x20AB8380)
#define KNECKDAOKOA_MNNAAHJGIDE_OFFSET UNITYSDK_OFFSET(0x20AB83D0)
#define KNECKDAOKOA_DKFFLPJIKPC_OFFSET UNITYSDK_OFFSET(0x20AB83E0)
#define KNECKDAOKOA_MKMAMKNLJGM_OFFSET UNITYSDK_OFFSET(0x20AB83F0)
#define KNECKDAOKOA_EMOIAMBEBOM_OFFSET UNITYSDK_OFFSET(0x20AB8400)
#define KNECKDAOKOA_FCMIJGACIDK_OFFSET UNITYSDK_OFFSET(0x20AB8410)
#define KNECKDAOKOA_EQUALS_OFFSET UNITYSDK_OFFSET(0x20AB8420)
#define KNECKDAOKOA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20AB8480)
#define KNECKDAOKOA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20AB86F0)
#define KNECKDAOKOA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20AB8970)
#define KNECKDAOKOA_WRITETO_OFFSET UNITYSDK_OFFSET(0x20AB89D0)
#define KNECKDAOKOA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20AB8B40)
#define KNECKDAOKOA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20AB8C70)
#define KNECKDAOKOA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20AB8E70)

namespace offsets {
struct KNECKDAOKOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33426u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_NOMDEJJPCMH = 0x18u;
    static constexpr ::std::size_t kField_DALKEINMPBH = 0x20u;
    static constexpr ::std::size_t kField_OIDDMGKMANP = 0x28u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3EC0u;
    static constexpr ::std::uint32_t kStatic_KHPCDHPFCHE = 0x3EC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20AB81C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20AB8210u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20AB9120u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20AB8150u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20AB81B0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20AB8380u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MNNAAHJGIDE = 0x20AB83D0u;
    static constexpr ::std::uintptr_t kRva_DKFFLPJIKPC = 0x20AB83E0u;
    static constexpr ::std::uintptr_t kRva_MKMAMKNLJGM = 0x20AB83F0u;
    static constexpr ::std::uintptr_t kRva_EMOIAMBEBOM = 0x20AB8400u;
    static constexpr ::std::uintptr_t kRva_FCMIJGACIDK = 0x20AB8410u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20AB8420u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20AB8480u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20AB86F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20AB8970u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20AB89D0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20AB8B40u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20AB8C70u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20AB8E70u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNECKDAOKOA_TypeDefinitionIndex = 33426u;
#pragma pack(push, 1)
class KNECKDAOKOA : public ::Il2CppObject {
public:
    using u_u_c = ::KNECKDAOKOA__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::NCFKHDIKCNI* NOMDEJJPCMH; // 0x18
    ::Il2CppObject* DALKEINMPBH; // 0x20
    ::NCFKHDIKCNI* OIDDMGKMANP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KNECKDAOKOA_TypeDefinitionIndex, 0x3EC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_KHPCDHPFCHE() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KNECKDAOKOA_TypeDefinitionIndex, 0x3EC8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20AB81C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNECKDAOKOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNECKDAOKOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KNECKDAOKOA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20AB8210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KNECKDAOKOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNECKDAOKOA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNECKDAOKOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNECKDAOKOA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20AB9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNECKDAOKOA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNECKDAOKOA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20AB8150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNECKDAOKOA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNECKDAOKOA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20AB81B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNECKDAOKOA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNECKDAOKOA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::KNECKDAOKOA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20AB8380u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::KNECKDAOKOA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNECKDAOKOA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNECKDAOKOA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNECKDAOKOA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KNECKDAOKOA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::KNECKDAOKOA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MNNAAHJGIDE = ::NCFKHDIKCNI* (*)(void*, const ::MethodInfo*);
    struct Hook_MNNAAHJGIDE { static constexpr ::std::uintptr_t rva = 0x20AB83D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNNAAHJGIDE"; using Fn = Fn_MNNAAHJGIDE; };
    ::NCFKHDIKCNI* MNNAAHJGIDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNECKDAOKOA_MNNAAHJGIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NCFKHDIKCNI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNECKDAOKOA_MNNAAHJGIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DKFFLPJIKPC = ::System::Void (*)(void*, ::NCFKHDIKCNI*, const ::MethodInfo*);
    struct Hook_DKFFLPJIKPC { static constexpr ::std::uintptr_t rva = 0x20AB83E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKFFLPJIKPC"; using Fn = Fn_DKFFLPJIKPC; };
    ::System::Void DKFFLPJIKPC(::NCFKHDIKCNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNECKDAOKOA_DKFFLPJIKPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NCFKHDIKCNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNECKDAOKOA_DKFFLPJIKPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKMAMKNLJGM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MKMAMKNLJGM { static constexpr ::std::uintptr_t rva = 0x20AB83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKMAMKNLJGM"; using Fn = Fn_MKMAMKNLJGM; };
    ::Il2CppObject* MKMAMKNLJGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNECKDAOKOA_MKMAMKNLJGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNECKDAOKOA_MKMAMKNLJGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EMOIAMBEBOM = ::NCFKHDIKCNI* (*)(void*, const ::MethodInfo*);
    struct Hook_EMOIAMBEBOM { static constexpr ::std::uintptr_t rva = 0x20AB8400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMOIAMBEBOM"; using Fn = Fn_EMOIAMBEBOM; };
    ::NCFKHDIKCNI* EMOIAMBEBOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNECKDAOKOA_EMOIAMBEBOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NCFKHDIKCNI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNECKDAOKOA_EMOIAMBEBOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCMIJGACIDK = ::System::Void (*)(void*, ::NCFKHDIKCNI*, const ::MethodInfo*);
    struct Hook_FCMIJGACIDK { static constexpr ::std::uintptr_t rva = 0x20AB8410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMIJGACIDK"; using Fn = Fn_FCMIJGACIDK; };
    ::System::Void FCMIJGACIDK(::NCFKHDIKCNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNECKDAOKOA_FCMIJGACIDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NCFKHDIKCNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNECKDAOKOA_FCMIJGACIDK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20AB8420u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNECKDAOKOA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNECKDAOKOA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::KNECKDAOKOA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20AB8480u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::KNECKDAOKOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNECKDAOKOA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KNECKDAOKOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNECKDAOKOA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::KNECKDAOKOA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20AB86F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNECKDAOKOA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNECKDAOKOA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20AB8970u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNECKDAOKOA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNECKDAOKOA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20AB89D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNECKDAOKOA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNECKDAOKOA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20AB8B40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNECKDAOKOA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNECKDAOKOA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::KNECKDAOKOA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20AB8C70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::KNECKDAOKOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNECKDAOKOA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNECKDAOKOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNECKDAOKOA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::KNECKDAOKOA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20AB8E70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNECKDAOKOA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNECKDAOKOA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNECKDAOKOA) == 0x30, "KNECKDAOKOA size mismatch");
static_assert(offsetof(KNECKDAOKOA, DHHIJOGAOFI) == 0x10, "KNECKDAOKOA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(KNECKDAOKOA, NOMDEJJPCMH) == 0x18, "KNECKDAOKOA.NOMDEJJPCMH offset mismatch");
static_assert(offsetof(KNECKDAOKOA, DALKEINMPBH) == 0x20, "KNECKDAOKOA.DALKEINMPBH offset mismatch");
static_assert(offsetof(KNECKDAOKOA, OIDDMGKMANP) == 0x28, "KNECKDAOKOA.OIDDMGKMANP offset mismatch");
UNITYSDK_DIAG_POP
