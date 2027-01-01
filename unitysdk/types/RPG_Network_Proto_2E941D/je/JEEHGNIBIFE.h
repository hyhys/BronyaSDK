#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEEHGNIBIFE_CTOR_OFFSET UNITYSDK_OFFSET(0x208FFC40)
#define JEEHGNIBIFE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x208FFC50)
#define JEEHGNIBIFE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20900300)
#define JEEHGNIBIFE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x208FFC00)
#define JEEHGNIBIFE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x208FFC30)
#define JEEHGNIBIFE_CLONE_OFFSET UNITYSDK_OFFSET(0x208FFC80)
#define JEEHGNIBIFE_INLFGGJOJJJ_OFFSET UNITYSDK_OFFSET(0x208FFCD0)
#define JEEHGNIBIFE_DNJJKOANJNF_OFFSET UNITYSDK_OFFSET(0x208FFCE0)
#define JEEHGNIBIFE_OCACDPCLIBF_OFFSET UNITYSDK_OFFSET(0x208FFCF0)
#define JEEHGNIBIFE_FCAIJANDDDP_OFFSET UNITYSDK_OFFSET(0x208FFD00)
#define JEEHGNIBIFE_EQUALS_OFFSET UNITYSDK_OFFSET(0x208FFD10)
#define JEEHGNIBIFE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x208FFDF0)
#define JEEHGNIBIFE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x208FFEC0)
#define JEEHGNIBIFE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x208FFEF0)
#define JEEHGNIBIFE_WRITETO_OFFSET UNITYSDK_OFFSET(0x208FFF50)
#define JEEHGNIBIFE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20900030)
#define JEEHGNIBIFE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20900140)
#define JEEHGNIBIFE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20900180)

namespace offsets {
struct JEEHGNIBIFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27389u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_EPAAJOIOGKG = 0x18u;
    static constexpr ::std::size_t kField_AFFBGDFNCBG = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x461A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x208FFC40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x208FFC50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20900300u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x208FFC00u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x208FFC30u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x208FFC80u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_INLFGGJOJJJ = 0x208FFCD0u;
    static constexpr ::std::uintptr_t kRva_DNJJKOANJNF = 0x208FFCE0u;
    static constexpr ::std::uintptr_t kRva_OCACDPCLIBF = 0x208FFCF0u;
    static constexpr ::std::uintptr_t kRva_FCAIJANDDDP = 0x208FFD00u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x208FFD10u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x208FFDF0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x208FFEC0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x208FFEF0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x208FFF50u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20900030u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20900140u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20900180u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEEHGNIBIFE_TypeDefinitionIndex = 27389u;
#pragma pack(push, 1)
class JEEHGNIBIFE : public ::Il2CppObject {
public:
    using u_u_c = ::JEEHGNIBIFE__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 EPAAJOIOGKG; // 0x18
    ::System::UInt32 AFFBGDFNCBG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JEEHGNIBIFE_TypeDefinitionIndex, 0x461A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x208FFC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEEHGNIBIFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEEHGNIBIFE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JEEHGNIBIFE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x208FFC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JEEHGNIBIFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEEHGNIBIFE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEEHGNIBIFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEEHGNIBIFE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20900300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEEHGNIBIFE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEEHGNIBIFE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x208FFC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEEHGNIBIFE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEEHGNIBIFE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x208FFC30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEEHGNIBIFE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEEHGNIBIFE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JEEHGNIBIFE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x208FFC80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JEEHGNIBIFE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEEHGNIBIFE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JEEHGNIBIFE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEEHGNIBIFE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JEEHGNIBIFE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JEEHGNIBIFE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_INLFGGJOJJJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_INLFGGJOJJJ { static constexpr ::std::uintptr_t rva = 0x208FFCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INLFGGJOJJJ"; using Fn = Fn_INLFGGJOJJJ; };
    ::System::UInt32 INLFGGJOJJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEEHGNIBIFE_INLFGGJOJJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEEHGNIBIFE_INLFGGJOJJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DNJJKOANJNF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DNJJKOANJNF { static constexpr ::std::uintptr_t rva = 0x208FFCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNJJKOANJNF"; using Fn = Fn_DNJJKOANJNF; };
    ::System::Void DNJJKOANJNF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEEHGNIBIFE_DNJJKOANJNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEEHGNIBIFE_DNJJKOANJNF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCACDPCLIBF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OCACDPCLIBF { static constexpr ::std::uintptr_t rva = 0x208FFCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCACDPCLIBF"; using Fn = Fn_OCACDPCLIBF; };
    ::System::UInt32 OCACDPCLIBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEEHGNIBIFE_OCACDPCLIBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEEHGNIBIFE_OCACDPCLIBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCAIJANDDDP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FCAIJANDDDP { static constexpr ::std::uintptr_t rva = 0x208FFD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCAIJANDDDP"; using Fn = Fn_FCAIJANDDDP; };
    ::System::Void FCAIJANDDDP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEEHGNIBIFE_FCAIJANDDDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEEHGNIBIFE_FCAIJANDDDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x208FFD10u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEEHGNIBIFE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEEHGNIBIFE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JEEHGNIBIFE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x208FFDF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JEEHGNIBIFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEEHGNIBIFE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JEEHGNIBIFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEEHGNIBIFE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JEEHGNIBIFE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x208FFEC0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEEHGNIBIFE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEEHGNIBIFE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x208FFEF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEEHGNIBIFE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEEHGNIBIFE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x208FFF50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEEHGNIBIFE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEEHGNIBIFE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20900030u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEEHGNIBIFE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEEHGNIBIFE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JEEHGNIBIFE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20900140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JEEHGNIBIFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEEHGNIBIFE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEEHGNIBIFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEEHGNIBIFE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JEEHGNIBIFE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20900180u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEEHGNIBIFE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEEHGNIBIFE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEEHGNIBIFE) == 0x20, "JEEHGNIBIFE size mismatch");
static_assert(offsetof(JEEHGNIBIFE, DHHIJOGAOFI) == 0x10, "JEEHGNIBIFE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JEEHGNIBIFE, EPAAJOIOGKG) == 0x18, "JEEHGNIBIFE.EPAAJOIOGKG offset mismatch");
static_assert(offsetof(JEEHGNIBIFE, AFFBGDFNCBG) == 0x1C, "JEEHGNIBIFE.AFFBGDFNCBG offset mismatch");
UNITYSDK_DIAG_POP
