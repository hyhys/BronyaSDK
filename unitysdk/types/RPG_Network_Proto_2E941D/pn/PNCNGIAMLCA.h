#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNCNGIAMLCA_CTOR_OFFSET UNITYSDK_OFFSET(0x2012D120)
#define PNCNGIAMLCA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2012D1A0)
#define PNCNGIAMLCA_CCTOR_OFFSET UNITYSDK_OFFSET(0x2012DAD0)
#define PNCNGIAMLCA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2012D0E0)
#define PNCNGIAMLCA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2012D110)
#define PNCNGIAMLCA_CLONE_OFFSET UNITYSDK_OFFSET(0x2012D2A0)
#define PNCNGIAMLCA_JALJFGMDLOJ_OFFSET UNITYSDK_OFFSET(0x2012D2D0)
#define PNCNGIAMLCA_DKGIDIJJKKH_OFFSET UNITYSDK_OFFSET(0x2012D2E0)
#define PNCNGIAMLCA_BANCLADFGNI_OFFSET UNITYSDK_OFFSET(0x2012D2F0)
#define PNCNGIAMLCA_BMEDBCFMGAB_OFFSET UNITYSDK_OFFSET(0x2012D300)
#define PNCNGIAMLCA_EQUALS_OFFSET UNITYSDK_OFFSET(0x2012D310)
#define PNCNGIAMLCA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2012D340)
#define PNCNGIAMLCA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2012D490)
#define PNCNGIAMLCA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2012D5D0)
#define PNCNGIAMLCA_WRITETO_OFFSET UNITYSDK_OFFSET(0x2012D630)
#define PNCNGIAMLCA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2012D7A0)
#define PNCNGIAMLCA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2012D900)
#define PNCNGIAMLCA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2012D9C0)

namespace offsets {
struct PNCNGIAMLCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28900u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANMEKHCCDAA = 0x10u;
    static constexpr ::std::size_t kField_IOJLMOKPCGL = 0x18u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x20u;
    static constexpr ::std::size_t kField_MOKJAJGEAHM = 0x28u;
    static constexpr ::std::uint32_t kStatic_CNDLIJHLHFD = 0x266D0u;
    static constexpr ::std::uint32_t kStatic_DIOPCFCBHJJ = 0x266D8u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x266E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2012D120u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2012D1A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2012DAD0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2012D0E0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2012D110u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2012D2A0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JALJFGMDLOJ = 0x2012D2D0u;
    static constexpr ::std::uintptr_t kRva_DKGIDIJJKKH = 0x2012D2E0u;
    static constexpr ::std::uintptr_t kRva_BANCLADFGNI = 0x2012D2F0u;
    static constexpr ::std::uintptr_t kRva_BMEDBCFMGAB = 0x2012D300u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2012D310u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2012D340u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2012D490u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2012D5D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2012D630u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2012D7A0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2012D900u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2012D9C0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNCNGIAMLCA_TypeDefinitionIndex = 28900u;
#pragma pack(push, 1)
class PNCNGIAMLCA : public ::Il2CppObject {
public:
    using u_u_c = ::PNCNGIAMLCA__u_u_c;
    ::Il2CppObject* ANMEKHCCDAA; // 0x10
    ::Il2CppObject* IOJLMOKPCGL; // 0x18
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
    ::System::UInt32 MOKJAJGEAHM; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CNDLIJHLHFD() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PNCNGIAMLCA_TypeDefinitionIndex, 0x266D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_DIOPCFCBHJJ() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PNCNGIAMLCA_TypeDefinitionIndex, 0x266D8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PNCNGIAMLCA_TypeDefinitionIndex, 0x266E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2012D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNCNGIAMLCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNCNGIAMLCA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PNCNGIAMLCA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2012D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PNCNGIAMLCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNCNGIAMLCA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNCNGIAMLCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNCNGIAMLCA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2012DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNCNGIAMLCA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNCNGIAMLCA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2012D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNCNGIAMLCA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNCNGIAMLCA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2012D110u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNCNGIAMLCA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNCNGIAMLCA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PNCNGIAMLCA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2012D2A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PNCNGIAMLCA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNCNGIAMLCA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNCNGIAMLCA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNCNGIAMLCA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PNCNGIAMLCA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PNCNGIAMLCA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JALJFGMDLOJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JALJFGMDLOJ { static constexpr ::std::uintptr_t rva = 0x2012D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JALJFGMDLOJ"; using Fn = Fn_JALJFGMDLOJ; };
    ::Il2CppObject* JALJFGMDLOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNCNGIAMLCA_JALJFGMDLOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNCNGIAMLCA_JALJFGMDLOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DKGIDIJJKKH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DKGIDIJJKKH { static constexpr ::std::uintptr_t rva = 0x2012D2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKGIDIJJKKH"; using Fn = Fn_DKGIDIJJKKH; };
    ::Il2CppObject* DKGIDIJJKKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNCNGIAMLCA_DKGIDIJJKKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNCNGIAMLCA_DKGIDIJJKKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BANCLADFGNI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BANCLADFGNI { static constexpr ::std::uintptr_t rva = 0x2012D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BANCLADFGNI"; using Fn = Fn_BANCLADFGNI; };
    ::System::UInt32 BANCLADFGNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNCNGIAMLCA_BANCLADFGNI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNCNGIAMLCA_BANCLADFGNI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BMEDBCFMGAB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BMEDBCFMGAB { static constexpr ::std::uintptr_t rva = 0x2012D300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMEDBCFMGAB"; using Fn = Fn_BMEDBCFMGAB; };
    ::System::Void BMEDBCFMGAB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNCNGIAMLCA_BMEDBCFMGAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNCNGIAMLCA_BMEDBCFMGAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2012D310u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNCNGIAMLCA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNCNGIAMLCA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PNCNGIAMLCA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2012D340u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PNCNGIAMLCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNCNGIAMLCA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PNCNGIAMLCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNCNGIAMLCA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PNCNGIAMLCA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2012D490u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNCNGIAMLCA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNCNGIAMLCA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2012D5D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNCNGIAMLCA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNCNGIAMLCA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2012D630u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNCNGIAMLCA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNCNGIAMLCA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2012D7A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNCNGIAMLCA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNCNGIAMLCA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PNCNGIAMLCA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2012D900u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PNCNGIAMLCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNCNGIAMLCA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNCNGIAMLCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNCNGIAMLCA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PNCNGIAMLCA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2012D9C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNCNGIAMLCA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNCNGIAMLCA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNCNGIAMLCA) == 0x30, "PNCNGIAMLCA size mismatch");
static_assert(offsetof(PNCNGIAMLCA, ANMEKHCCDAA) == 0x10, "PNCNGIAMLCA.ANMEKHCCDAA offset mismatch");
static_assert(offsetof(PNCNGIAMLCA, IOJLMOKPCGL) == 0x18, "PNCNGIAMLCA.IOJLMOKPCGL offset mismatch");
static_assert(offsetof(PNCNGIAMLCA, DHHIJOGAOFI) == 0x20, "PNCNGIAMLCA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PNCNGIAMLCA, MOKJAJGEAHM) == 0x28, "PNCNGIAMLCA.MOKJAJGEAHM offset mismatch");
UNITYSDK_DIAG_POP
