#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPAOIBLFJOM_CTOR_OFFSET UNITYSDK_OFFSET(0x2006DAB0)
#define OPAOIBLFJOM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2006DAC0)
#define OPAOIBLFJOM_CCTOR_OFFSET UNITYSDK_OFFSET(0x2006E690)
#define OPAOIBLFJOM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2006DA70)
#define OPAOIBLFJOM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2006DAA0)
#define OPAOIBLFJOM_CLONE_OFFSET UNITYSDK_OFFSET(0x2006DB80)
#define OPAOIBLFJOM_HPDCCNDOIKE_OFFSET UNITYSDK_OFFSET(0x2006DC50)
#define OPAOIBLFJOM_IHHKHFKDPGO_OFFSET UNITYSDK_OFFSET(0x2006DC60)
#define OPAOIBLFJOM_JBEMODKNGCM_OFFSET UNITYSDK_OFFSET(0x2006DC70)
#define OPAOIBLFJOM_NHHLMKKFLNL_OFFSET UNITYSDK_OFFSET(0x2006DC80)
#define OPAOIBLFJOM_EQUALS_OFFSET UNITYSDK_OFFSET(0x2006DC90)
#define OPAOIBLFJOM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2006DEC0)
#define OPAOIBLFJOM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2006E0F0)
#define OPAOIBLFJOM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2006E150)
#define OPAOIBLFJOM_WRITETO_OFFSET UNITYSDK_OFFSET(0x2006E1B0)
#define OPAOIBLFJOM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2006E290)
#define OPAOIBLFJOM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2006E320)
#define OPAOIBLFJOM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2006E460)

namespace offsets {
struct OPAOIBLFJOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30144u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBNDEFGJCHJ = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_BNNPBILMCPH = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xCC50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2006DAB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2006DAC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2006E690u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2006DA70u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2006DAA0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2006DB80u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HPDCCNDOIKE = 0x2006DC50u;
    static constexpr ::std::uintptr_t kRva_IHHKHFKDPGO = 0x2006DC60u;
    static constexpr ::std::uintptr_t kRva_JBEMODKNGCM = 0x2006DC70u;
    static constexpr ::std::uintptr_t kRva_NHHLMKKFLNL = 0x2006DC80u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2006DC90u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2006DEC0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2006E0F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2006E150u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2006E1B0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2006E290u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2006E320u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2006E460u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPAOIBLFJOM_TypeDefinitionIndex = 30144u;
#pragma pack(push, 1)
class OPAOIBLFJOM : public ::Il2CppObject {
public:
    using u_u_c = ::OPAOIBLFJOM__u_u_c;
    ::PKBDAKMLDMC* DBNDEFGJCHJ; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::IPGIJFNAFLC* BNNPBILMCPH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OPAOIBLFJOM_TypeDefinitionIndex, 0xCC50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2006DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPAOIBLFJOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPAOIBLFJOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::OPAOIBLFJOM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2006DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::OPAOIBLFJOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPAOIBLFJOM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OPAOIBLFJOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPAOIBLFJOM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2006E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPAOIBLFJOM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPAOIBLFJOM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2006DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPAOIBLFJOM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPAOIBLFJOM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2006DAA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPAOIBLFJOM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPAOIBLFJOM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::OPAOIBLFJOM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2006DB80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::OPAOIBLFJOM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPAOIBLFJOM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OPAOIBLFJOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPAOIBLFJOM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OPAOIBLFJOM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::OPAOIBLFJOM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HPDCCNDOIKE = ::IPGIJFNAFLC* (*)(void*, const ::MethodInfo*);
    struct Hook_HPDCCNDOIKE { static constexpr ::std::uintptr_t rva = 0x2006DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPDCCNDOIKE"; using Fn = Fn_HPDCCNDOIKE; };
    ::IPGIJFNAFLC* HPDCCNDOIKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPAOIBLFJOM_HPDCCNDOIKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IPGIJFNAFLC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPAOIBLFJOM_HPDCCNDOIKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHHKHFKDPGO = ::System::Void (*)(void*, ::IPGIJFNAFLC*, const ::MethodInfo*);
    struct Hook_IHHKHFKDPGO { static constexpr ::std::uintptr_t rva = 0x2006DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHHKHFKDPGO"; using Fn = Fn_IHHKHFKDPGO; };
    ::System::Void IHHKHFKDPGO(::IPGIJFNAFLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPAOIBLFJOM_IHHKHFKDPGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPGIJFNAFLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPAOIBLFJOM_IHHKHFKDPGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBEMODKNGCM = ::PKBDAKMLDMC* (*)(void*, const ::MethodInfo*);
    struct Hook_JBEMODKNGCM { static constexpr ::std::uintptr_t rva = 0x2006DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBEMODKNGCM"; using Fn = Fn_JBEMODKNGCM; };
    ::PKBDAKMLDMC* JBEMODKNGCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPAOIBLFJOM_JBEMODKNGCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKBDAKMLDMC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPAOIBLFJOM_JBEMODKNGCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHHLMKKFLNL = ::System::Void (*)(void*, ::PKBDAKMLDMC*, const ::MethodInfo*);
    struct Hook_NHHLMKKFLNL { static constexpr ::std::uintptr_t rva = 0x2006DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHHLMKKFLNL"; using Fn = Fn_NHHLMKKFLNL; };
    ::System::Void NHHLMKKFLNL(::PKBDAKMLDMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPAOIBLFJOM_NHHLMKKFLNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKBDAKMLDMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPAOIBLFJOM_NHHLMKKFLNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2006DC90u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPAOIBLFJOM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPAOIBLFJOM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::OPAOIBLFJOM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2006DEC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::OPAOIBLFJOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPAOIBLFJOM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OPAOIBLFJOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPAOIBLFJOM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::OPAOIBLFJOM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2006E0F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPAOIBLFJOM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPAOIBLFJOM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2006E150u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPAOIBLFJOM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPAOIBLFJOM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2006E1B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPAOIBLFJOM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPAOIBLFJOM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2006E290u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPAOIBLFJOM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPAOIBLFJOM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::OPAOIBLFJOM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2006E320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::OPAOIBLFJOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPAOIBLFJOM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OPAOIBLFJOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPAOIBLFJOM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::OPAOIBLFJOM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2006E460u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPAOIBLFJOM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPAOIBLFJOM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPAOIBLFJOM) == 0x28, "OPAOIBLFJOM size mismatch");
static_assert(offsetof(OPAOIBLFJOM, DBNDEFGJCHJ) == 0x10, "OPAOIBLFJOM.DBNDEFGJCHJ offset mismatch");
static_assert(offsetof(OPAOIBLFJOM, DHHIJOGAOFI) == 0x18, "OPAOIBLFJOM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(OPAOIBLFJOM, BNNPBILMCPH) == 0x20, "OPAOIBLFJOM.BNNPBILMCPH offset mismatch");
UNITYSDK_DIAG_POP
