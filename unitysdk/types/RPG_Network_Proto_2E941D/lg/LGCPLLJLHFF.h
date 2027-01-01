#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGCPLLJLHFF_CTOR_OFFSET UNITYSDK_OFFSET(0x20B490C0)
#define LGCPLLJLHFF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20B49100)
#define LGCPLLJLHFF_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B49A40)
#define LGCPLLJLHFF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20B49050)
#define LGCPLLJLHFF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20B490B0)
#define LGCPLLJLHFF_CLONE_OFFSET UNITYSDK_OFFSET(0x20B49190)
#define LGCPLLJLHFF_JHEFPOGNBND_OFFSET UNITYSDK_OFFSET(0x20B491E0)
#define LGCPLLJLHFF_EMOIAMBEBOM_OFFSET UNITYSDK_OFFSET(0x20B491F0)
#define LGCPLLJLHFF_FCMIJGACIDK_OFFSET UNITYSDK_OFFSET(0x20B49200)
#define LGCPLLJLHFF_EQUALS_OFFSET UNITYSDK_OFFSET(0x20B49210)
#define LGCPLLJLHFF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20B493A0)
#define LGCPLLJLHFF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20B494C0)
#define LGCPLLJLHFF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20B49530)
#define LGCPLLJLHFF_WRITETO_OFFSET UNITYSDK_OFFSET(0x20B49590)
#define LGCPLLJLHFF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20B496A0)
#define LGCPLLJLHFF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20B497D0)
#define LGCPLLJLHFF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20B49870)

namespace offsets {
struct LGCPLLJLHFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35405u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_JLFDMJMJDND = 0x18u;
    static constexpr ::std::size_t kField_NOMDEJJPCMH = 0x20u;
    static constexpr ::std::uint32_t kStatic_JKBHDLODNOE = 0x1B4B0u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1B4B8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20B490C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20B49100u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20B49A40u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20B49050u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20B490B0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20B49190u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JHEFPOGNBND = 0x20B491E0u;
    static constexpr ::std::uintptr_t kRva_EMOIAMBEBOM = 0x20B491F0u;
    static constexpr ::std::uintptr_t kRva_FCMIJGACIDK = 0x20B49200u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20B49210u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20B493A0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20B494C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20B49530u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20B49590u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20B496A0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20B497D0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20B49870u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGCPLLJLHFF_TypeDefinitionIndex = 35405u;
#pragma pack(push, 1)
class LGCPLLJLHFF : public ::Il2CppObject {
public:
    using u_u_c = ::LGCPLLJLHFF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* JLFDMJMJDND; // 0x18
    ::System::UInt32 NOMDEJJPCMH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_JKBHDLODNOE() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LGCPLLJLHFF_TypeDefinitionIndex, 0x1B4B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LGCPLLJLHFF_TypeDefinitionIndex, 0x1B4B8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20B490C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCPLLJLHFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCPLLJLHFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LGCPLLJLHFF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20B49100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LGCPLLJLHFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCPLLJLHFF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LGCPLLJLHFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCPLLJLHFF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20B49A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCPLLJLHFF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCPLLJLHFF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20B49050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCPLLJLHFF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCPLLJLHFF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20B490B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCPLLJLHFF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCPLLJLHFF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::LGCPLLJLHFF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20B49190u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::LGCPLLJLHFF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCPLLJLHFF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LGCPLLJLHFF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCPLLJLHFF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LGCPLLJLHFF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::LGCPLLJLHFF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JHEFPOGNBND = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JHEFPOGNBND { static constexpr ::std::uintptr_t rva = 0x20B491E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHEFPOGNBND"; using Fn = Fn_JHEFPOGNBND; };
    ::Il2CppObject* JHEFPOGNBND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCPLLJLHFF_JHEFPOGNBND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCPLLJLHFF_JHEFPOGNBND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EMOIAMBEBOM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EMOIAMBEBOM { static constexpr ::std::uintptr_t rva = 0x20B491F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMOIAMBEBOM"; using Fn = Fn_EMOIAMBEBOM; };
    ::System::UInt32 EMOIAMBEBOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCPLLJLHFF_EMOIAMBEBOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCPLLJLHFF_EMOIAMBEBOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCMIJGACIDK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FCMIJGACIDK { static constexpr ::std::uintptr_t rva = 0x20B49200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMIJGACIDK"; using Fn = Fn_FCMIJGACIDK; };
    ::System::Void FCMIJGACIDK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCPLLJLHFF_FCMIJGACIDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCPLLJLHFF_FCMIJGACIDK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20B49210u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCPLLJLHFF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCPLLJLHFF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LGCPLLJLHFF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20B493A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LGCPLLJLHFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCPLLJLHFF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LGCPLLJLHFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCPLLJLHFF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LGCPLLJLHFF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20B494C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCPLLJLHFF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCPLLJLHFF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20B49530u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCPLLJLHFF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCPLLJLHFF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20B49590u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCPLLJLHFF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCPLLJLHFF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20B496A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCPLLJLHFF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCPLLJLHFF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::LGCPLLJLHFF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20B497D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::LGCPLLJLHFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCPLLJLHFF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LGCPLLJLHFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCPLLJLHFF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::LGCPLLJLHFF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20B49870u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCPLLJLHFF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCPLLJLHFF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGCPLLJLHFF) == 0x28, "LGCPLLJLHFF size mismatch");
static_assert(offsetof(LGCPLLJLHFF, DHHIJOGAOFI) == 0x10, "LGCPLLJLHFF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(LGCPLLJLHFF, JLFDMJMJDND) == 0x18, "LGCPLLJLHFF.JLFDMJMJDND offset mismatch");
static_assert(offsetof(LGCPLLJLHFF, NOMDEJJPCMH) == 0x20, "LGCPLLJLHFF.NOMDEJJPCMH offset mismatch");
UNITYSDK_DIAG_POP
