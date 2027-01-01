#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BFGACKAFICK_CTOR_OFFSET UNITYSDK_OFFSET(0x20BF8CE0)
#define BFGACKAFICK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20BF8CF0)
#define BFGACKAFICK_CCTOR_OFFSET UNITYSDK_OFFSET(0x20BF93A0)
#define BFGACKAFICK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20BF8CA0)
#define BFGACKAFICK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20BF8CD0)
#define BFGACKAFICK_CLONE_OFFSET UNITYSDK_OFFSET(0x20BF8D20)
#define BFGACKAFICK_NBCNLIAFPAF_OFFSET UNITYSDK_OFFSET(0x20BF8D70)
#define BFGACKAFICK_KOOPFFONGNN_OFFSET UNITYSDK_OFFSET(0x20BF8D80)
#define BFGACKAFICK_OPDMPOKGBCA_OFFSET UNITYSDK_OFFSET(0x20BF8D90)
#define BFGACKAFICK_IFGMGBAAKBM_OFFSET UNITYSDK_OFFSET(0x20BF8DA0)
#define BFGACKAFICK_EQUALS_OFFSET UNITYSDK_OFFSET(0x20BF8DB0)
#define BFGACKAFICK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20BF8E90)
#define BFGACKAFICK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20BF8F60)
#define BFGACKAFICK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20BF8F90)
#define BFGACKAFICK_WRITETO_OFFSET UNITYSDK_OFFSET(0x20BF8FF0)
#define BFGACKAFICK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20BF90D0)
#define BFGACKAFICK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20BF91E0)
#define BFGACKAFICK_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20BF9220)

namespace offsets {
struct BFGACKAFICK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35661u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_CHMFPHPJAIA = 0x18u;
    static constexpr ::std::size_t kField_HKDIHKPOLGA = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3E1F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20BF8CE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20BF8CF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20BF93A0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20BF8CA0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20BF8CD0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20BF8D20u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NBCNLIAFPAF = 0x20BF8D70u;
    static constexpr ::std::uintptr_t kRva_KOOPFFONGNN = 0x20BF8D80u;
    static constexpr ::std::uintptr_t kRva_OPDMPOKGBCA = 0x20BF8D90u;
    static constexpr ::std::uintptr_t kRva_IFGMGBAAKBM = 0x20BF8DA0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20BF8DB0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20BF8E90u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20BF8F60u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20BF8F90u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20BF8FF0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20BF90D0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20BF91E0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20BF9220u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFGACKAFICK_TypeDefinitionIndex = 35661u;
#pragma pack(push, 1)
class BFGACKAFICK : public ::Il2CppObject {
public:
    using u_u_c = ::BFGACKAFICK__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 CHMFPHPJAIA; // 0x18
    ::System::UInt32 HKDIHKPOLGA; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BFGACKAFICK_TypeDefinitionIndex, 0x3E1F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20BF8CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGACKAFICK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGACKAFICK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BFGACKAFICK*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20BF8CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BFGACKAFICK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGACKAFICK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFGACKAFICK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGACKAFICK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20BF93A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGACKAFICK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGACKAFICK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20BF8CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGACKAFICK_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGACKAFICK_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20BF8CD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGACKAFICK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGACKAFICK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BFGACKAFICK* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20BF8D20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BFGACKAFICK* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGACKAFICK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BFGACKAFICK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGACKAFICK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BFGACKAFICK* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BFGACKAFICK*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NBCNLIAFPAF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NBCNLIAFPAF { static constexpr ::std::uintptr_t rva = 0x20BF8D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBCNLIAFPAF"; using Fn = Fn_NBCNLIAFPAF; };
    ::System::UInt32 NBCNLIAFPAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGACKAFICK_NBCNLIAFPAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGACKAFICK_NBCNLIAFPAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KOOPFFONGNN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KOOPFFONGNN { static constexpr ::std::uintptr_t rva = 0x20BF8D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOOPFFONGNN"; using Fn = Fn_KOOPFFONGNN; };
    ::System::Void KOOPFFONGNN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGACKAFICK_KOOPFFONGNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGACKAFICK_KOOPFFONGNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPDMPOKGBCA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OPDMPOKGBCA { static constexpr ::std::uintptr_t rva = 0x20BF8D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPDMPOKGBCA"; using Fn = Fn_OPDMPOKGBCA; };
    ::System::UInt32 OPDMPOKGBCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGACKAFICK_OPDMPOKGBCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGACKAFICK_OPDMPOKGBCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFGMGBAAKBM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IFGMGBAAKBM { static constexpr ::std::uintptr_t rva = 0x20BF8DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFGMGBAAKBM"; using Fn = Fn_IFGMGBAAKBM; };
    ::System::Void IFGMGBAAKBM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGACKAFICK_IFGMGBAAKBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGACKAFICK_IFGMGBAAKBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20BF8DB0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGACKAFICK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGACKAFICK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BFGACKAFICK*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20BF8E90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BFGACKAFICK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGACKAFICK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BFGACKAFICK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGACKAFICK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BFGACKAFICK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20BF8F60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGACKAFICK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGACKAFICK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20BF8F90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGACKAFICK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGACKAFICK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20BF8FF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGACKAFICK_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGACKAFICK_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20BF90D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGACKAFICK_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGACKAFICK_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BFGACKAFICK*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20BF91E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BFGACKAFICK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGACKAFICK_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFGACKAFICK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGACKAFICK_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BFGACKAFICK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20BF9220u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGACKAFICK_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGACKAFICK_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFGACKAFICK) == 0x20, "BFGACKAFICK size mismatch");
static_assert(offsetof(BFGACKAFICK, DHHIJOGAOFI) == 0x10, "BFGACKAFICK.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BFGACKAFICK, CHMFPHPJAIA) == 0x18, "BFGACKAFICK.CHMFPHPJAIA offset mismatch");
static_assert(offsetof(BFGACKAFICK, HKDIHKPOLGA) == 0x1C, "BFGACKAFICK.HKDIHKPOLGA offset mismatch");
UNITYSDK_DIAG_POP
