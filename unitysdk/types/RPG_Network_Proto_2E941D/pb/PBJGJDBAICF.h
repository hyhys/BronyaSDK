#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PBJGJDBAICF_CTOR_OFFSET UNITYSDK_OFFSET(0x20089740)
#define PBJGJDBAICF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20089750)
#define PBJGJDBAICF_CCTOR_OFFSET UNITYSDK_OFFSET(0x20089E50)
#define PBJGJDBAICF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x200896D0)
#define PBJGJDBAICF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20089730)
#define PBJGJDBAICF_CLONE_OFFSET UNITYSDK_OFFSET(0x20089780)
#define PBJGJDBAICF_INGHOCFKLMM_OFFSET UNITYSDK_OFFSET(0x200897F0)
#define PBJGJDBAICF_GJINBGPBEKO_OFFSET UNITYSDK_OFFSET(0x20089800)
#define PBJGJDBAICF_DJBPCBPLJBK_OFFSET UNITYSDK_OFFSET(0x20089810)
#define PBJGJDBAICF_NIEBPCAOAHG_OFFSET UNITYSDK_OFFSET(0x20089820)
#define PBJGJDBAICF_EQUALS_OFFSET UNITYSDK_OFFSET(0x20089830)
#define PBJGJDBAICF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20089940)
#define PBJGJDBAICF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20089A10)
#define PBJGJDBAICF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20089A40)
#define PBJGJDBAICF_WRITETO_OFFSET UNITYSDK_OFFSET(0x20089AA0)
#define PBJGJDBAICF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20089B80)
#define PBJGJDBAICF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20089C90)
#define PBJGJDBAICF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20089CD0)

namespace offsets {
struct PBJGJDBAICF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28040u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_JKEOJBIKIKE = 0x18u;
    static constexpr ::std::size_t kField_IDDJKMCKIHO = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xF910u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20089740u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20089750u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20089E50u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x200896D0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20089730u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20089780u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_INGHOCFKLMM = 0x200897F0u;
    static constexpr ::std::uintptr_t kRva_GJINBGPBEKO = 0x20089800u;
    static constexpr ::std::uintptr_t kRva_DJBPCBPLJBK = 0x20089810u;
    static constexpr ::std::uintptr_t kRva_NIEBPCAOAHG = 0x20089820u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20089830u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20089940u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20089A10u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20089A40u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20089AA0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20089B80u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20089C90u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20089CD0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBJGJDBAICF_TypeDefinitionIndex = 28040u;
#pragma pack(push, 1)
class PBJGJDBAICF : public ::Il2CppObject {
public:
    using u_u_c = ::PBJGJDBAICF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 JKEOJBIKIKE; // 0x18
    ::System::UInt32 IDDJKMCKIHO; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PBJGJDBAICF_TypeDefinitionIndex, 0xF910u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20089740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBJGJDBAICF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBJGJDBAICF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PBJGJDBAICF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20089750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PBJGJDBAICF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBJGJDBAICF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBJGJDBAICF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBJGJDBAICF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20089E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBJGJDBAICF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBJGJDBAICF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x200896D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBJGJDBAICF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBJGJDBAICF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20089730u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBJGJDBAICF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBJGJDBAICF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PBJGJDBAICF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20089780u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PBJGJDBAICF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBJGJDBAICF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PBJGJDBAICF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBJGJDBAICF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PBJGJDBAICF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PBJGJDBAICF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_INGHOCFKLMM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_INGHOCFKLMM { static constexpr ::std::uintptr_t rva = 0x200897F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INGHOCFKLMM"; using Fn = Fn_INGHOCFKLMM; };
    ::System::UInt32 INGHOCFKLMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBJGJDBAICF_INGHOCFKLMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBJGJDBAICF_INGHOCFKLMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GJINBGPBEKO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GJINBGPBEKO { static constexpr ::std::uintptr_t rva = 0x20089800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJINBGPBEKO"; using Fn = Fn_GJINBGPBEKO; };
    ::System::Void GJINBGPBEKO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBJGJDBAICF_GJINBGPBEKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBJGJDBAICF_GJINBGPBEKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJBPCBPLJBK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DJBPCBPLJBK { static constexpr ::std::uintptr_t rva = 0x20089810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJBPCBPLJBK"; using Fn = Fn_DJBPCBPLJBK; };
    ::System::UInt32 DJBPCBPLJBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBJGJDBAICF_DJBPCBPLJBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBJGJDBAICF_DJBPCBPLJBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NIEBPCAOAHG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NIEBPCAOAHG { static constexpr ::std::uintptr_t rva = 0x20089820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIEBPCAOAHG"; using Fn = Fn_NIEBPCAOAHG; };
    ::System::Void NIEBPCAOAHG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBJGJDBAICF_NIEBPCAOAHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBJGJDBAICF_NIEBPCAOAHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20089830u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBJGJDBAICF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBJGJDBAICF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PBJGJDBAICF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20089940u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PBJGJDBAICF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBJGJDBAICF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PBJGJDBAICF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBJGJDBAICF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PBJGJDBAICF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20089A10u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBJGJDBAICF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBJGJDBAICF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20089A40u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBJGJDBAICF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBJGJDBAICF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20089AA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBJGJDBAICF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBJGJDBAICF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20089B80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBJGJDBAICF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBJGJDBAICF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PBJGJDBAICF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20089C90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PBJGJDBAICF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBJGJDBAICF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBJGJDBAICF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBJGJDBAICF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PBJGJDBAICF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20089CD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBJGJDBAICF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBJGJDBAICF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBJGJDBAICF) == 0x20, "PBJGJDBAICF size mismatch");
static_assert(offsetof(PBJGJDBAICF, DHHIJOGAOFI) == 0x10, "PBJGJDBAICF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PBJGJDBAICF, JKEOJBIKIKE) == 0x18, "PBJGJDBAICF.JKEOJBIKIKE offset mismatch");
static_assert(offsetof(PBJGJDBAICF, IDDJKMCKIHO) == 0x1C, "PBJGJDBAICF.IDDJKMCKIHO offset mismatch");
UNITYSDK_DIAG_POP
