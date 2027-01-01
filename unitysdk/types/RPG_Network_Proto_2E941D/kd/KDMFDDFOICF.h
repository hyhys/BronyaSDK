#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDMFDDFOICF_CTOR_OFFSET UNITYSDK_OFFSET(0x209F53B0)
#define KDMFDDFOICF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x209F53C0)
#define KDMFDDFOICF_CCTOR_OFFSET UNITYSDK_OFFSET(0x209F5A50)
#define KDMFDDFOICF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x209F5370)
#define KDMFDDFOICF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x209F53A0)
#define KDMFDDFOICF_CLONE_OFFSET UNITYSDK_OFFSET(0x209F5400)
#define KDMFDDFOICF_CEPMGNPPEIJ_OFFSET UNITYSDK_OFFSET(0x209F5450)
#define KDMFDDFOICF_OGLNANPNINP_OFFSET UNITYSDK_OFFSET(0x209F5460)
#define KDMFDDFOICF_FIKLGPLLNFI_OFFSET UNITYSDK_OFFSET(0x209F5470)
#define KDMFDDFOICF_JLBFCOCKFNM_OFFSET UNITYSDK_OFFSET(0x209F5480)
#define KDMFDDFOICF_EQUALS_OFFSET UNITYSDK_OFFSET(0x209F5490)
#define KDMFDDFOICF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x209F5570)
#define KDMFDDFOICF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x209F5650)
#define KDMFDDFOICF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x209F5680)
#define KDMFDDFOICF_WRITETO_OFFSET UNITYSDK_OFFSET(0x209F56E0)
#define KDMFDDFOICF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x209F57F0)
#define KDMFDDFOICF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x209F5890)
#define KDMFDDFOICF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x209F58D0)

namespace offsets {
struct KDMFDDFOICF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28161u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_MGHJOOLPLKO = 0x18u;
    static constexpr ::std::size_t kField_GIJAABDJGDA = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x603B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x209F53B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x209F53C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x209F5A50u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x209F5370u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x209F53A0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x209F5400u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CEPMGNPPEIJ = 0x209F5450u;
    static constexpr ::std::uintptr_t kRva_OGLNANPNINP = 0x209F5460u;
    static constexpr ::std::uintptr_t kRva_FIKLGPLLNFI = 0x209F5470u;
    static constexpr ::std::uintptr_t kRva_JLBFCOCKFNM = 0x209F5480u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x209F5490u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x209F5570u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x209F5650u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x209F5680u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x209F56E0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x209F57F0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x209F5890u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x209F58D0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDMFDDFOICF_TypeDefinitionIndex = 28161u;
#pragma pack(push, 1)
class KDMFDDFOICF : public ::Il2CppObject {
public:
    using u_u_c = ::KDMFDDFOICF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Boolean MGHJOOLPLKO; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 GIJAABDJGDA; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KDMFDDFOICF_TypeDefinitionIndex, 0x603B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x209F53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMFDDFOICF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMFDDFOICF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KDMFDDFOICF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x209F53C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KDMFDDFOICF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMFDDFOICF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDMFDDFOICF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMFDDFOICF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x209F5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMFDDFOICF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMFDDFOICF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x209F5370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMFDDFOICF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMFDDFOICF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x209F53A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMFDDFOICF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMFDDFOICF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::KDMFDDFOICF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x209F5400u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::KDMFDDFOICF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMFDDFOICF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDMFDDFOICF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMFDDFOICF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KDMFDDFOICF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::KDMFDDFOICF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CEPMGNPPEIJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CEPMGNPPEIJ { static constexpr ::std::uintptr_t rva = 0x209F5450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEPMGNPPEIJ"; using Fn = Fn_CEPMGNPPEIJ; };
    ::System::Boolean CEPMGNPPEIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMFDDFOICF_CEPMGNPPEIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMFDDFOICF_CEPMGNPPEIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OGLNANPNINP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OGLNANPNINP { static constexpr ::std::uintptr_t rva = 0x209F5460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGLNANPNINP"; using Fn = Fn_OGLNANPNINP; };
    ::System::Void OGLNANPNINP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMFDDFOICF_OGLNANPNINP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMFDDFOICF_OGLNANPNINP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIKLGPLLNFI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FIKLGPLLNFI { static constexpr ::std::uintptr_t rva = 0x209F5470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIKLGPLLNFI"; using Fn = Fn_FIKLGPLLNFI; };
    ::System::UInt32 FIKLGPLLNFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMFDDFOICF_FIKLGPLLNFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMFDDFOICF_FIKLGPLLNFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLBFCOCKFNM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JLBFCOCKFNM { static constexpr ::std::uintptr_t rva = 0x209F5480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLBFCOCKFNM"; using Fn = Fn_JLBFCOCKFNM; };
    ::System::Void JLBFCOCKFNM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMFDDFOICF_JLBFCOCKFNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMFDDFOICF_JLBFCOCKFNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x209F5490u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMFDDFOICF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMFDDFOICF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::KDMFDDFOICF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x209F5570u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::KDMFDDFOICF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMFDDFOICF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KDMFDDFOICF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMFDDFOICF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::KDMFDDFOICF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x209F5650u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMFDDFOICF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMFDDFOICF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x209F5680u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMFDDFOICF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMFDDFOICF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x209F56E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMFDDFOICF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMFDDFOICF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x209F57F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMFDDFOICF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMFDDFOICF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::KDMFDDFOICF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x209F5890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::KDMFDDFOICF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMFDDFOICF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDMFDDFOICF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMFDDFOICF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::KDMFDDFOICF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x209F58D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMFDDFOICF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMFDDFOICF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDMFDDFOICF) == 0x20, "KDMFDDFOICF size mismatch");
static_assert(offsetof(KDMFDDFOICF, DHHIJOGAOFI) == 0x10, "KDMFDDFOICF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(KDMFDDFOICF, MGHJOOLPLKO) == 0x18, "KDMFDDFOICF.MGHJOOLPLKO offset mismatch");
static_assert(offsetof(KDMFDDFOICF, GIJAABDJGDA) == 0x1C, "KDMFDDFOICF.GIJAABDJGDA offset mismatch");
UNITYSDK_DIAG_POP
