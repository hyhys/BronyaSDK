#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/od/ODPJEOGDIKF.h"

#define DMOIAEPEJHK_CTOR_OFFSET UNITYSDK_OFFSET(0x2039CBD0)
#define DMOIAEPEJHK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2039CBE0)
#define DMOIAEPEJHK_CCTOR_OFFSET UNITYSDK_OFFSET(0x2039D2E0)
#define DMOIAEPEJHK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2039CB90)
#define DMOIAEPEJHK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2039CBC0)
#define DMOIAEPEJHK_CLONE_OFFSET UNITYSDK_OFFSET(0x2039CC10)
#define DMOIAEPEJHK_EMIJDCPPBAI_OFFSET UNITYSDK_OFFSET(0x2039CC60)
#define DMOIAEPEJHK_KMBPPELOJNM_OFFSET UNITYSDK_OFFSET(0x2039CC70)
#define DMOIAEPEJHK_OEEDGFFEMKE_OFFSET UNITYSDK_OFFSET(0x2039CC80)
#define DMOIAEPEJHK_ABGGICDBEKG_OFFSET UNITYSDK_OFFSET(0x2039CC90)
#define DMOIAEPEJHK_EQUALS_OFFSET UNITYSDK_OFFSET(0x2039CCA0)
#define DMOIAEPEJHK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2039CD80)
#define DMOIAEPEJHK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2039CE50)
#define DMOIAEPEJHK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2039CE80)
#define DMOIAEPEJHK_WRITETO_OFFSET UNITYSDK_OFFSET(0x2039CEE0)
#define DMOIAEPEJHK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2039CFD0)
#define DMOIAEPEJHK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2039D120)
#define DMOIAEPEJHK_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2039D160)

namespace offsets {
struct DMOIAEPEJHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32123u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_EJAIFMMHLFK = 0x18u;
    static constexpr ::std::size_t kField_GOLNPJJCKGP = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x229C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2039CBD0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2039CBE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2039D2E0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2039CB90u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2039CBC0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2039CC10u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EMIJDCPPBAI = 0x2039CC60u;
    static constexpr ::std::uintptr_t kRva_KMBPPELOJNM = 0x2039CC70u;
    static constexpr ::std::uintptr_t kRva_OEEDGFFEMKE = 0x2039CC80u;
    static constexpr ::std::uintptr_t kRva_ABGGICDBEKG = 0x2039CC90u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2039CCA0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2039CD80u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2039CE50u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2039CE80u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2039CEE0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2039CFD0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2039D120u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2039D160u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMOIAEPEJHK_TypeDefinitionIndex = 32123u;
#pragma pack(push, 1)
class DMOIAEPEJHK : public ::Il2CppObject {
public:
    using u_u_c = ::DMOIAEPEJHK__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::ODPJEOGDIKF EJAIFMMHLFK; // 0x18
    ::System::UInt32 GOLNPJJCKGP; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DMOIAEPEJHK_TypeDefinitionIndex, 0x229C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2039CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOIAEPEJHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOIAEPEJHK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DMOIAEPEJHK*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2039CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DMOIAEPEJHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOIAEPEJHK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMOIAEPEJHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOIAEPEJHK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2039D2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOIAEPEJHK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOIAEPEJHK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2039CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOIAEPEJHK_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOIAEPEJHK_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2039CBC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOIAEPEJHK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOIAEPEJHK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DMOIAEPEJHK* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2039CC10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DMOIAEPEJHK* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOIAEPEJHK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DMOIAEPEJHK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOIAEPEJHK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DMOIAEPEJHK* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DMOIAEPEJHK*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EMIJDCPPBAI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EMIJDCPPBAI { static constexpr ::std::uintptr_t rva = 0x2039CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMIJDCPPBAI"; using Fn = Fn_EMIJDCPPBAI; };
    ::System::UInt32 EMIJDCPPBAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOIAEPEJHK_EMIJDCPPBAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOIAEPEJHK_EMIJDCPPBAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMBPPELOJNM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KMBPPELOJNM { static constexpr ::std::uintptr_t rva = 0x2039CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMBPPELOJNM"; using Fn = Fn_KMBPPELOJNM; };
    ::System::Void KMBPPELOJNM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOIAEPEJHK_KMBPPELOJNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOIAEPEJHK_KMBPPELOJNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEEDGFFEMKE = ::ODPJEOGDIKF (*)(void*, const ::MethodInfo*);
    struct Hook_OEEDGFFEMKE { static constexpr ::std::uintptr_t rva = 0x2039CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEEDGFFEMKE"; using Fn = Fn_OEEDGFFEMKE; };
    ::ODPJEOGDIKF OEEDGFFEMKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOIAEPEJHK_OEEDGFFEMKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ODPJEOGDIKF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOIAEPEJHK_OEEDGFFEMKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ABGGICDBEKG = ::System::Void (*)(void*, ::ODPJEOGDIKF, const ::MethodInfo*);
    struct Hook_ABGGICDBEKG { static constexpr ::std::uintptr_t rva = 0x2039CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABGGICDBEKG"; using Fn = Fn_ABGGICDBEKG; };
    ::System::Void ABGGICDBEKG(::ODPJEOGDIKF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOIAEPEJHK_ABGGICDBEKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODPJEOGDIKF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOIAEPEJHK_ABGGICDBEKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2039CCA0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOIAEPEJHK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOIAEPEJHK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DMOIAEPEJHK*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2039CD80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DMOIAEPEJHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOIAEPEJHK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DMOIAEPEJHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOIAEPEJHK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DMOIAEPEJHK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2039CE50u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOIAEPEJHK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOIAEPEJHK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2039CE80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOIAEPEJHK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOIAEPEJHK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2039CEE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOIAEPEJHK_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOIAEPEJHK_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2039CFD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOIAEPEJHK_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOIAEPEJHK_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DMOIAEPEJHK*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2039D120u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DMOIAEPEJHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOIAEPEJHK_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMOIAEPEJHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOIAEPEJHK_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DMOIAEPEJHK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2039D160u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOIAEPEJHK_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOIAEPEJHK_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMOIAEPEJHK) == 0x20, "DMOIAEPEJHK size mismatch");
static_assert(offsetof(DMOIAEPEJHK, DHHIJOGAOFI) == 0x10, "DMOIAEPEJHK.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DMOIAEPEJHK, EJAIFMMHLFK) == 0x18, "DMOIAEPEJHK.EJAIFMMHLFK offset mismatch");
static_assert(offsetof(DMOIAEPEJHK, GOLNPJJCKGP) == 0x1C, "DMOIAEPEJHK.GOLNPJJCKGP offset mismatch");
UNITYSDK_DIAG_POP
