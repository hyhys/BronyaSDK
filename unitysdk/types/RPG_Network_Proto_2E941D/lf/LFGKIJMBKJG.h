#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LFGKIJMBKJG_CTOR_OFFSET UNITYSDK_OFFSET(0x20B39900)
#define LFGKIJMBKJG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20B39910)
#define LFGKIJMBKJG_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B39FA0)
#define LFGKIJMBKJG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20B398C0)
#define LFGKIJMBKJG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20B398F0)
#define LFGKIJMBKJG_CLONE_OFFSET UNITYSDK_OFFSET(0x20B39950)
#define LFGKIJMBKJG_JFPFGJGFCGE_OFFSET UNITYSDK_OFFSET(0x20B399A0)
#define LFGKIJMBKJG_FLABFFODLAN_OFFSET UNITYSDK_OFFSET(0x20B399B0)
#define LFGKIJMBKJG_HPGLDOOFONJ_OFFSET UNITYSDK_OFFSET(0x20B399C0)
#define LFGKIJMBKJG_PAJHAHFHLEI_OFFSET UNITYSDK_OFFSET(0x20B399D0)
#define LFGKIJMBKJG_EQUALS_OFFSET UNITYSDK_OFFSET(0x20B399E0)
#define LFGKIJMBKJG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20B39AC0)
#define LFGKIJMBKJG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20B39BA0)
#define LFGKIJMBKJG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20B39BD0)
#define LFGKIJMBKJG_WRITETO_OFFSET UNITYSDK_OFFSET(0x20B39C30)
#define LFGKIJMBKJG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20B39D40)
#define LFGKIJMBKJG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20B39DE0)
#define LFGKIJMBKJG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20B39E20)

namespace offsets {
struct LFGKIJMBKJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32000u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_JNDBHPPKILC = 0x18u;
    static constexpr ::std::size_t kField_IOJPFPKAAOP = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x19BD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20B39900u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20B39910u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20B39FA0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20B398C0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20B398F0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20B39950u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JFPFGJGFCGE = 0x20B399A0u;
    static constexpr ::std::uintptr_t kRva_FLABFFODLAN = 0x20B399B0u;
    static constexpr ::std::uintptr_t kRva_HPGLDOOFONJ = 0x20B399C0u;
    static constexpr ::std::uintptr_t kRva_PAJHAHFHLEI = 0x20B399D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20B399E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20B39AC0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20B39BA0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20B39BD0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20B39C30u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20B39D40u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20B39DE0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20B39E20u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFGKIJMBKJG_TypeDefinitionIndex = 32000u;
#pragma pack(push, 1)
class LFGKIJMBKJG : public ::Il2CppObject {
public:
    using u_u_c = ::LFGKIJMBKJG__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Boolean JNDBHPPKILC; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 IOJPFPKAAOP; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LFGKIJMBKJG_TypeDefinitionIndex, 0x19BD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20B39900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFGKIJMBKJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFGKIJMBKJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LFGKIJMBKJG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20B39910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LFGKIJMBKJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFGKIJMBKJG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LFGKIJMBKJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFGKIJMBKJG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20B39FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFGKIJMBKJG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFGKIJMBKJG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20B398C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFGKIJMBKJG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFGKIJMBKJG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20B398F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFGKIJMBKJG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFGKIJMBKJG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::LFGKIJMBKJG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20B39950u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::LFGKIJMBKJG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFGKIJMBKJG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LFGKIJMBKJG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFGKIJMBKJG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LFGKIJMBKJG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::LFGKIJMBKJG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JFPFGJGFCGE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JFPFGJGFCGE { static constexpr ::std::uintptr_t rva = 0x20B399A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFPFGJGFCGE"; using Fn = Fn_JFPFGJGFCGE; };
    ::System::Boolean JFPFGJGFCGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFGKIJMBKJG_JFPFGJGFCGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFGKIJMBKJG_JFPFGJGFCGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FLABFFODLAN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FLABFFODLAN { static constexpr ::std::uintptr_t rva = 0x20B399B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLABFFODLAN"; using Fn = Fn_FLABFFODLAN; };
    ::System::Void FLABFFODLAN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFGKIJMBKJG_FLABFFODLAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFGKIJMBKJG_FLABFFODLAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPGLDOOFONJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HPGLDOOFONJ { static constexpr ::std::uintptr_t rva = 0x20B399C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPGLDOOFONJ"; using Fn = Fn_HPGLDOOFONJ; };
    ::System::UInt32 HPGLDOOFONJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFGKIJMBKJG_HPGLDOOFONJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFGKIJMBKJG_HPGLDOOFONJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAJHAHFHLEI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PAJHAHFHLEI { static constexpr ::std::uintptr_t rva = 0x20B399D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAJHAHFHLEI"; using Fn = Fn_PAJHAHFHLEI; };
    ::System::Void PAJHAHFHLEI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFGKIJMBKJG_PAJHAHFHLEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFGKIJMBKJG_PAJHAHFHLEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20B399E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFGKIJMBKJG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFGKIJMBKJG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LFGKIJMBKJG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20B39AC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LFGKIJMBKJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFGKIJMBKJG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LFGKIJMBKJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFGKIJMBKJG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LFGKIJMBKJG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20B39BA0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFGKIJMBKJG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFGKIJMBKJG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20B39BD0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFGKIJMBKJG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFGKIJMBKJG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20B39C30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFGKIJMBKJG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFGKIJMBKJG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20B39D40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFGKIJMBKJG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFGKIJMBKJG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::LFGKIJMBKJG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20B39DE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::LFGKIJMBKJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFGKIJMBKJG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LFGKIJMBKJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFGKIJMBKJG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::LFGKIJMBKJG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20B39E20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFGKIJMBKJG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFGKIJMBKJG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFGKIJMBKJG) == 0x20, "LFGKIJMBKJG size mismatch");
static_assert(offsetof(LFGKIJMBKJG, DHHIJOGAOFI) == 0x10, "LFGKIJMBKJG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(LFGKIJMBKJG, JNDBHPPKILC) == 0x18, "LFGKIJMBKJG.JNDBHPPKILC offset mismatch");
static_assert(offsetof(LFGKIJMBKJG, IOJPFPKAAOP) == 0x1C, "LFGKIJMBKJG.IOJPFPKAAOP offset mismatch");
UNITYSDK_DIAG_POP
