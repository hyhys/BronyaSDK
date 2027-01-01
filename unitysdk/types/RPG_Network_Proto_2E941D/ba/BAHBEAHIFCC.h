#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BAHBEAHIFCC_CTOR_OFFSET UNITYSDK_OFFSET(0x2093D340)
#define BAHBEAHIFCC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2093D350)
#define BAHBEAHIFCC_CCTOR_OFFSET UNITYSDK_OFFSET(0x2093DB50)
#define BAHBEAHIFCC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2093D300)
#define BAHBEAHIFCC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2093D330)
#define BAHBEAHIFCC_CLONE_OFFSET UNITYSDK_OFFSET(0x2093D390)
#define BAHBEAHIFCC_LPNGGIMGEMI_OFFSET UNITYSDK_OFFSET(0x2093D3F0)
#define BAHBEAHIFCC_NIGNBJPJHBD_OFFSET UNITYSDK_OFFSET(0x2093D400)
#define BAHBEAHIFCC_OJIDMNELKNF_OFFSET UNITYSDK_OFFSET(0x2093D410)
#define BAHBEAHIFCC_HJFPHKFDGPA_OFFSET UNITYSDK_OFFSET(0x2093D420)
#define BAHBEAHIFCC_EQUALS_OFFSET UNITYSDK_OFFSET(0x2093D470)
#define BAHBEAHIFCC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2093D570)
#define BAHBEAHIFCC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2093D670)
#define BAHBEAHIFCC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2093D720)
#define BAHBEAHIFCC_WRITETO_OFFSET UNITYSDK_OFFSET(0x2093D780)
#define BAHBEAHIFCC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2093D870)
#define BAHBEAHIFCC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2093D950)
#define BAHBEAHIFCC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2093D9A0)

namespace offsets {
struct BAHBEAHIFCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27359u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFMDJEOKDLF = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_IADNJCMLAGB = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x36B30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2093D340u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2093D350u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2093DB50u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2093D300u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2093D330u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2093D390u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_LPNGGIMGEMI = 0x2093D3F0u;
    static constexpr ::std::uintptr_t kRva_NIGNBJPJHBD = 0x2093D400u;
    static constexpr ::std::uintptr_t kRva_OJIDMNELKNF = 0x2093D410u;
    static constexpr ::std::uintptr_t kRva_HJFPHKFDGPA = 0x2093D420u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2093D470u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2093D570u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2093D670u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2093D720u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2093D780u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2093D870u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2093D950u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2093D9A0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAHBEAHIFCC_TypeDefinitionIndex = 27359u;
#pragma pack(push, 1)
class BAHBEAHIFCC : public ::Il2CppObject {
public:
    using u_u_c = ::BAHBEAHIFCC__u_u_c;
    ::System::String* NFMDJEOKDLF; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 IADNJCMLAGB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BAHBEAHIFCC_TypeDefinitionIndex, 0x36B30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2093D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHBEAHIFCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHBEAHIFCC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BAHBEAHIFCC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2093D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BAHBEAHIFCC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHBEAHIFCC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAHBEAHIFCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHBEAHIFCC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2093DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHBEAHIFCC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHBEAHIFCC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2093D300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHBEAHIFCC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHBEAHIFCC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2093D330u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHBEAHIFCC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHBEAHIFCC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BAHBEAHIFCC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2093D390u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BAHBEAHIFCC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHBEAHIFCC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BAHBEAHIFCC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHBEAHIFCC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BAHBEAHIFCC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BAHBEAHIFCC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LPNGGIMGEMI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LPNGGIMGEMI { static constexpr ::std::uintptr_t rva = 0x2093D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPNGGIMGEMI"; using Fn = Fn_LPNGGIMGEMI; };
    ::System::UInt32 LPNGGIMGEMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHBEAHIFCC_LPNGGIMGEMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHBEAHIFCC_LPNGGIMGEMI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NIGNBJPJHBD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NIGNBJPJHBD { static constexpr ::std::uintptr_t rva = 0x2093D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIGNBJPJHBD"; using Fn = Fn_NIGNBJPJHBD; };
    ::System::Void NIGNBJPJHBD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHBEAHIFCC_NIGNBJPJHBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHBEAHIFCC_NIGNBJPJHBD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJIDMNELKNF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_OJIDMNELKNF { static constexpr ::std::uintptr_t rva = 0x2093D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJIDMNELKNF"; using Fn = Fn_OJIDMNELKNF; };
    ::System::String* OJIDMNELKNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHBEAHIFCC_OJIDMNELKNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHBEAHIFCC_OJIDMNELKNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJFPHKFDGPA = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HJFPHKFDGPA { static constexpr ::std::uintptr_t rva = 0x2093D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJFPHKFDGPA"; using Fn = Fn_HJFPHKFDGPA; };
    ::System::Void HJFPHKFDGPA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHBEAHIFCC_HJFPHKFDGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHBEAHIFCC_HJFPHKFDGPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2093D470u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHBEAHIFCC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHBEAHIFCC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BAHBEAHIFCC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2093D570u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BAHBEAHIFCC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHBEAHIFCC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BAHBEAHIFCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHBEAHIFCC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BAHBEAHIFCC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2093D670u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHBEAHIFCC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHBEAHIFCC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2093D720u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHBEAHIFCC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHBEAHIFCC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2093D780u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHBEAHIFCC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHBEAHIFCC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2093D870u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHBEAHIFCC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHBEAHIFCC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BAHBEAHIFCC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2093D950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BAHBEAHIFCC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHBEAHIFCC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAHBEAHIFCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHBEAHIFCC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BAHBEAHIFCC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2093D9A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHBEAHIFCC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHBEAHIFCC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAHBEAHIFCC) == 0x28, "BAHBEAHIFCC size mismatch");
static_assert(offsetof(BAHBEAHIFCC, NFMDJEOKDLF) == 0x10, "BAHBEAHIFCC.NFMDJEOKDLF offset mismatch");
static_assert(offsetof(BAHBEAHIFCC, DHHIJOGAOFI) == 0x18, "BAHBEAHIFCC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BAHBEAHIFCC, IADNJCMLAGB) == 0x20, "BAHBEAHIFCC.IADNJCMLAGB offset mismatch");
UNITYSDK_DIAG_POP
