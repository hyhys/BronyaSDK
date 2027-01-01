#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/nm/NMLPMPKAPHE.h"

#define DAGNHGIBCPG_CTOR_OFFSET UNITYSDK_OFFSET(0x202F8770)
#define DAGNHGIBCPG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x202F8780)
#define DAGNHGIBCPG_CCTOR_OFFSET UNITYSDK_OFFSET(0x202F8E80)
#define DAGNHGIBCPG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x202F8730)
#define DAGNHGIBCPG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x202F8760)
#define DAGNHGIBCPG_CLONE_OFFSET UNITYSDK_OFFSET(0x202F87B0)
#define DAGNHGIBCPG_PKFKJCPLLOM_OFFSET UNITYSDK_OFFSET(0x202F8800)
#define DAGNHGIBCPG_JJDKOEONGHO_OFFSET UNITYSDK_OFFSET(0x202F8810)
#define DAGNHGIBCPG_JBENBABCOGB_OFFSET UNITYSDK_OFFSET(0x202F8820)
#define DAGNHGIBCPG_GAIKIHDIOBM_OFFSET UNITYSDK_OFFSET(0x202F8830)
#define DAGNHGIBCPG_EQUALS_OFFSET UNITYSDK_OFFSET(0x202F8840)
#define DAGNHGIBCPG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x202F8920)
#define DAGNHGIBCPG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x202F89F0)
#define DAGNHGIBCPG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x202F8A20)
#define DAGNHGIBCPG_WRITETO_OFFSET UNITYSDK_OFFSET(0x202F8A80)
#define DAGNHGIBCPG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x202F8B70)
#define DAGNHGIBCPG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x202F8CC0)
#define DAGNHGIBCPG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x202F8D00)

namespace offsets {
struct DAGNHGIBCPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29146u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_AFHHMCKLLAJ = 0x18u;
    static constexpr ::std::size_t kField_LAPNIOGIGPL = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xC700u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x202F8770u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x202F8780u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x202F8E80u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x202F8730u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x202F8760u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x202F87B0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PKFKJCPLLOM = 0x202F8800u;
    static constexpr ::std::uintptr_t kRva_JJDKOEONGHO = 0x202F8810u;
    static constexpr ::std::uintptr_t kRva_JBENBABCOGB = 0x202F8820u;
    static constexpr ::std::uintptr_t kRva_GAIKIHDIOBM = 0x202F8830u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x202F8840u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x202F8920u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x202F89F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x202F8A20u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x202F8A80u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x202F8B70u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x202F8CC0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x202F8D00u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAGNHGIBCPG_TypeDefinitionIndex = 29146u;
#pragma pack(push, 1)
class DAGNHGIBCPG : public ::Il2CppObject {
public:
    using u_u_c = ::DAGNHGIBCPG__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::NMLPMPKAPHE AFHHMCKLLAJ; // 0x18
    ::System::UInt32 LAPNIOGIGPL; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DAGNHGIBCPG_TypeDefinitionIndex, 0xC700u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x202F8770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAGNHGIBCPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAGNHGIBCPG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DAGNHGIBCPG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x202F8780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DAGNHGIBCPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAGNHGIBCPG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DAGNHGIBCPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAGNHGIBCPG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x202F8E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAGNHGIBCPG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAGNHGIBCPG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x202F8730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAGNHGIBCPG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAGNHGIBCPG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x202F8760u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAGNHGIBCPG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAGNHGIBCPG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DAGNHGIBCPG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x202F87B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DAGNHGIBCPG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAGNHGIBCPG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DAGNHGIBCPG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAGNHGIBCPG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DAGNHGIBCPG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DAGNHGIBCPG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PKFKJCPLLOM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PKFKJCPLLOM { static constexpr ::std::uintptr_t rva = 0x202F8800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKFKJCPLLOM"; using Fn = Fn_PKFKJCPLLOM; };
    ::System::UInt32 PKFKJCPLLOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAGNHGIBCPG_PKFKJCPLLOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAGNHGIBCPG_PKFKJCPLLOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJDKOEONGHO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JJDKOEONGHO { static constexpr ::std::uintptr_t rva = 0x202F8810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJDKOEONGHO"; using Fn = Fn_JJDKOEONGHO; };
    ::System::Void JJDKOEONGHO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAGNHGIBCPG_JJDKOEONGHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAGNHGIBCPG_JJDKOEONGHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBENBABCOGB = ::NMLPMPKAPHE (*)(void*, const ::MethodInfo*);
    struct Hook_JBENBABCOGB { static constexpr ::std::uintptr_t rva = 0x202F8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBENBABCOGB"; using Fn = Fn_JBENBABCOGB; };
    ::NMLPMPKAPHE JBENBABCOGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAGNHGIBCPG_JBENBABCOGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NMLPMPKAPHE (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAGNHGIBCPG_JBENBABCOGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GAIKIHDIOBM = ::System::Void (*)(void*, ::NMLPMPKAPHE, const ::MethodInfo*);
    struct Hook_GAIKIHDIOBM { static constexpr ::std::uintptr_t rva = 0x202F8830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAIKIHDIOBM"; using Fn = Fn_GAIKIHDIOBM; };
    ::System::Void GAIKIHDIOBM(::NMLPMPKAPHE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAGNHGIBCPG_GAIKIHDIOBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NMLPMPKAPHE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAGNHGIBCPG_GAIKIHDIOBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x202F8840u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAGNHGIBCPG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAGNHGIBCPG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DAGNHGIBCPG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x202F8920u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DAGNHGIBCPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAGNHGIBCPG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DAGNHGIBCPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAGNHGIBCPG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DAGNHGIBCPG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x202F89F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAGNHGIBCPG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAGNHGIBCPG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x202F8A20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAGNHGIBCPG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAGNHGIBCPG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x202F8A80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAGNHGIBCPG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAGNHGIBCPG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x202F8B70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAGNHGIBCPG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAGNHGIBCPG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DAGNHGIBCPG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x202F8CC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DAGNHGIBCPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAGNHGIBCPG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DAGNHGIBCPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAGNHGIBCPG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DAGNHGIBCPG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x202F8D00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAGNHGIBCPG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAGNHGIBCPG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAGNHGIBCPG) == 0x20, "DAGNHGIBCPG size mismatch");
static_assert(offsetof(DAGNHGIBCPG, DHHIJOGAOFI) == 0x10, "DAGNHGIBCPG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DAGNHGIBCPG, AFHHMCKLLAJ) == 0x18, "DAGNHGIBCPG.AFHHMCKLLAJ offset mismatch");
static_assert(offsetof(DAGNHGIBCPG, LAPNIOGIGPL) == 0x1C, "DAGNHGIBCPG.LAPNIOGIGPL offset mismatch");
UNITYSDK_DIAG_POP
