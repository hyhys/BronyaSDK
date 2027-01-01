#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/lp/LPPKGHJGOCC.h"

#define FHLEBDMFCHL_CTOR_OFFSET UNITYSDK_OFFSET(0x205650E0)
#define FHLEBDMFCHL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x205650F0)
#define FHLEBDMFCHL_CCTOR_OFFSET UNITYSDK_OFFSET(0x20565840)
#define FHLEBDMFCHL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20565070)
#define FHLEBDMFCHL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205650D0)
#define FHLEBDMFCHL_CLONE_OFFSET UNITYSDK_OFFSET(0x20565120)
#define FHLEBDMFCHL_AJOPEKGIJFO_OFFSET UNITYSDK_OFFSET(0x20565190)
#define FHLEBDMFCHL_BKMJJABNDMA_OFFSET UNITYSDK_OFFSET(0x205651A0)
#define FHLEBDMFCHL_PKFKJCPLLOM_OFFSET UNITYSDK_OFFSET(0x205651B0)
#define FHLEBDMFCHL_JJDKOEONGHO_OFFSET UNITYSDK_OFFSET(0x205651C0)
#define FHLEBDMFCHL_EQUALS_OFFSET UNITYSDK_OFFSET(0x205651D0)
#define FHLEBDMFCHL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x205652E0)
#define FHLEBDMFCHL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x205653B0)
#define FHLEBDMFCHL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205653E0)
#define FHLEBDMFCHL_WRITETO_OFFSET UNITYSDK_OFFSET(0x20565440)
#define FHLEBDMFCHL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20565530)
#define FHLEBDMFCHL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20565680)
#define FHLEBDMFCHL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x205656C0)

namespace offsets {
struct FHLEBDMFCHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31687u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LAPNIOGIGPL = 0x18u;
    static constexpr ::std::size_t kField_ADOPAOCMEOG = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x505C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x205650E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x205650F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20565840u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20565070u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x205650D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20565120u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_AJOPEKGIJFO = 0x20565190u;
    static constexpr ::std::uintptr_t kRva_BKMJJABNDMA = 0x205651A0u;
    static constexpr ::std::uintptr_t kRva_PKFKJCPLLOM = 0x205651B0u;
    static constexpr ::std::uintptr_t kRva_JJDKOEONGHO = 0x205651C0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x205651D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x205652E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x205653B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x205653E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20565440u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20565530u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20565680u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x205656C0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHLEBDMFCHL_TypeDefinitionIndex = 31687u;
#pragma pack(push, 1)
class FHLEBDMFCHL : public ::Il2CppObject {
public:
    using u_u_c = ::FHLEBDMFCHL__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 LAPNIOGIGPL; // 0x18
    ::LPPKGHJGOCC ADOPAOCMEOG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FHLEBDMFCHL_TypeDefinitionIndex, 0x505C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x205650E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHLEBDMFCHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHLEBDMFCHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FHLEBDMFCHL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x205650F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FHLEBDMFCHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHLEBDMFCHL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHLEBDMFCHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHLEBDMFCHL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20565840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHLEBDMFCHL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHLEBDMFCHL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20565070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHLEBDMFCHL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHLEBDMFCHL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x205650D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHLEBDMFCHL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHLEBDMFCHL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FHLEBDMFCHL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20565120u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FHLEBDMFCHL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHLEBDMFCHL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FHLEBDMFCHL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHLEBDMFCHL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FHLEBDMFCHL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FHLEBDMFCHL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AJOPEKGIJFO = ::LPPKGHJGOCC (*)(void*, const ::MethodInfo*);
    struct Hook_AJOPEKGIJFO { static constexpr ::std::uintptr_t rva = 0x20565190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJOPEKGIJFO"; using Fn = Fn_AJOPEKGIJFO; };
    ::LPPKGHJGOCC AJOPEKGIJFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHLEBDMFCHL_AJOPEKGIJFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LPPKGHJGOCC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHLEBDMFCHL_AJOPEKGIJFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKMJJABNDMA = ::System::Void (*)(void*, ::LPPKGHJGOCC, const ::MethodInfo*);
    struct Hook_BKMJJABNDMA { static constexpr ::std::uintptr_t rva = 0x205651A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKMJJABNDMA"; using Fn = Fn_BKMJJABNDMA; };
    ::System::Void BKMJJABNDMA(::LPPKGHJGOCC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHLEBDMFCHL_BKMJJABNDMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPPKGHJGOCC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHLEBDMFCHL_BKMJJABNDMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKFKJCPLLOM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PKFKJCPLLOM { static constexpr ::std::uintptr_t rva = 0x205651B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKFKJCPLLOM"; using Fn = Fn_PKFKJCPLLOM; };
    ::System::UInt32 PKFKJCPLLOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHLEBDMFCHL_PKFKJCPLLOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHLEBDMFCHL_PKFKJCPLLOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJDKOEONGHO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JJDKOEONGHO { static constexpr ::std::uintptr_t rva = 0x205651C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJDKOEONGHO"; using Fn = Fn_JJDKOEONGHO; };
    ::System::Void JJDKOEONGHO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHLEBDMFCHL_JJDKOEONGHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHLEBDMFCHL_JJDKOEONGHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x205651D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHLEBDMFCHL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHLEBDMFCHL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FHLEBDMFCHL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x205652E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FHLEBDMFCHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHLEBDMFCHL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FHLEBDMFCHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHLEBDMFCHL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FHLEBDMFCHL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x205653B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHLEBDMFCHL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHLEBDMFCHL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x205653E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHLEBDMFCHL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHLEBDMFCHL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20565440u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHLEBDMFCHL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHLEBDMFCHL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20565530u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHLEBDMFCHL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHLEBDMFCHL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FHLEBDMFCHL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20565680u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FHLEBDMFCHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHLEBDMFCHL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHLEBDMFCHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHLEBDMFCHL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FHLEBDMFCHL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x205656C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHLEBDMFCHL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHLEBDMFCHL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHLEBDMFCHL) == 0x20, "FHLEBDMFCHL size mismatch");
static_assert(offsetof(FHLEBDMFCHL, DHHIJOGAOFI) == 0x10, "FHLEBDMFCHL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FHLEBDMFCHL, LAPNIOGIGPL) == 0x18, "FHLEBDMFCHL.LAPNIOGIGPL offset mismatch");
static_assert(offsetof(FHLEBDMFCHL, ADOPAOCMEOG) == 0x1C, "FHLEBDMFCHL.ADOPAOCMEOG offset mismatch");
UNITYSDK_DIAG_POP
