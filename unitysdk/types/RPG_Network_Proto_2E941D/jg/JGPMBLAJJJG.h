#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGPMBLAJJJG_CTOR_OFFSET UNITYSDK_OFFSET(0x20929E00)
#define JGPMBLAJJJG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20929E50)
#define JGPMBLAJJJG_CCTOR_OFFSET UNITYSDK_OFFSET(0x2092A740)
#define JGPMBLAJJJG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20929D90)
#define JGPMBLAJJJG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20929DF0)
#define JGPMBLAJJJG_CLONE_OFFSET UNITYSDK_OFFSET(0x20929EE0)
#define JGPMBLAJJJG_EDJCCOIACJJ_OFFSET UNITYSDK_OFFSET(0x20929F30)
#define JGPMBLAJJJG_NNBHOEMFHIF_OFFSET UNITYSDK_OFFSET(0x20929F40)
#define JGPMBLAJJJG_FOPLDCBOMFM_OFFSET UNITYSDK_OFFSET(0x20929F50)
#define JGPMBLAJJJG_EQUALS_OFFSET UNITYSDK_OFFSET(0x20929F60)
#define JGPMBLAJJJG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2092A090)
#define JGPMBLAJJJG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2092A180)
#define JGPMBLAJJJG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2092A280)
#define JGPMBLAJJJG_WRITETO_OFFSET UNITYSDK_OFFSET(0x2092A2E0)
#define JGPMBLAJJJG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2092A3F0)
#define JGPMBLAJJJG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2092A520)
#define JGPMBLAJJJG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2092A570)

namespace offsets {
struct JGPMBLAJJJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26298u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_CGEMHGGDLAN = 0x18u;
    static constexpr ::std::size_t kField_GFMHFBDKDOE = 0x20u;
    static constexpr ::std::uint32_t kStatic_HMMCAICDHDB = 0x49970u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x49978u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20929E00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20929E50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2092A740u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20929D90u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20929DF0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20929EE0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EDJCCOIACJJ = 0x20929F30u;
    static constexpr ::std::uintptr_t kRva_NNBHOEMFHIF = 0x20929F40u;
    static constexpr ::std::uintptr_t kRva_FOPLDCBOMFM = 0x20929F50u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20929F60u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2092A090u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2092A180u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2092A280u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2092A2E0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2092A3F0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2092A520u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2092A570u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGPMBLAJJJG_TypeDefinitionIndex = 26298u;
#pragma pack(push, 1)
class JGPMBLAJJJG : public ::Il2CppObject {
public:
    using u_u_c = ::JGPMBLAJJJG__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* CGEMHGGDLAN; // 0x18
    ::System::UInt32 GFMHFBDKDOE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_HMMCAICDHDB() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JGPMBLAJJJG_TypeDefinitionIndex, 0x49970u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JGPMBLAJJJG_TypeDefinitionIndex, 0x49978u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20929E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPMBLAJJJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPMBLAJJJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JGPMBLAJJJG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20929E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JGPMBLAJJJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPMBLAJJJG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGPMBLAJJJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPMBLAJJJG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2092A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPMBLAJJJG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPMBLAJJJG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20929D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPMBLAJJJG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPMBLAJJJG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20929DF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPMBLAJJJG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPMBLAJJJG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JGPMBLAJJJG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20929EE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JGPMBLAJJJG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPMBLAJJJG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JGPMBLAJJJG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPMBLAJJJG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JGPMBLAJJJG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JGPMBLAJJJG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EDJCCOIACJJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EDJCCOIACJJ { static constexpr ::std::uintptr_t rva = 0x20929F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDJCCOIACJJ"; using Fn = Fn_EDJCCOIACJJ; };
    ::Il2CppObject* EDJCCOIACJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPMBLAJJJG_EDJCCOIACJJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPMBLAJJJG_EDJCCOIACJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NNBHOEMFHIF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NNBHOEMFHIF { static constexpr ::std::uintptr_t rva = 0x20929F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNBHOEMFHIF"; using Fn = Fn_NNBHOEMFHIF; };
    ::System::UInt32 NNBHOEMFHIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPMBLAJJJG_NNBHOEMFHIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPMBLAJJJG_NNBHOEMFHIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FOPLDCBOMFM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FOPLDCBOMFM { static constexpr ::std::uintptr_t rva = 0x20929F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOPLDCBOMFM"; using Fn = Fn_FOPLDCBOMFM; };
    ::System::Void FOPLDCBOMFM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPMBLAJJJG_FOPLDCBOMFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPMBLAJJJG_FOPLDCBOMFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20929F60u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPMBLAJJJG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPMBLAJJJG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JGPMBLAJJJG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2092A090u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JGPMBLAJJJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPMBLAJJJG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JGPMBLAJJJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPMBLAJJJG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JGPMBLAJJJG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2092A180u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPMBLAJJJG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPMBLAJJJG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2092A280u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPMBLAJJJG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPMBLAJJJG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2092A2E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPMBLAJJJG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPMBLAJJJG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2092A3F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPMBLAJJJG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPMBLAJJJG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JGPMBLAJJJG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2092A520u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JGPMBLAJJJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPMBLAJJJG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGPMBLAJJJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPMBLAJJJG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JGPMBLAJJJG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2092A570u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPMBLAJJJG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPMBLAJJJG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGPMBLAJJJG) == 0x28, "JGPMBLAJJJG size mismatch");
static_assert(offsetof(JGPMBLAJJJG, DHHIJOGAOFI) == 0x10, "JGPMBLAJJJG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JGPMBLAJJJG, CGEMHGGDLAN) == 0x18, "JGPMBLAJJJG.CGEMHGGDLAN offset mismatch");
static_assert(offsetof(JGPMBLAJJJG, GFMHFBDKDOE) == 0x20, "JGPMBLAJJJG.GFMHFBDKDOE offset mismatch");
UNITYSDK_DIAG_POP
