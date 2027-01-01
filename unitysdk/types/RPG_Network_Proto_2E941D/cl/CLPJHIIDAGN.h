#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLPJHIIDAGN_CTOR_OFFSET UNITYSDK_OFFSET(0x202C3800)
#define CLPJHIIDAGN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x202C3810)
#define CLPJHIIDAGN_CCTOR_OFFSET UNITYSDK_OFFSET(0x202C41D0)
#define CLPJHIIDAGN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x202C37C0)
#define CLPJHIIDAGN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x202C37F0)
#define CLPJHIIDAGN_CLONE_OFFSET UNITYSDK_OFFSET(0x202C38B0)
#define CLPJHIIDAGN_FOHAMLHKGIG_OFFSET UNITYSDK_OFFSET(0x202C3960)
#define CLPJHIIDAGN_COIOMDBIGMO_OFFSET UNITYSDK_OFFSET(0x202C3970)
#define CLPJHIIDAGN_OCACDPCLIBF_OFFSET UNITYSDK_OFFSET(0x202C3980)
#define CLPJHIIDAGN_FCAIJANDDDP_OFFSET UNITYSDK_OFFSET(0x202C3990)
#define CLPJHIIDAGN_EQUALS_OFFSET UNITYSDK_OFFSET(0x202C39A0)
#define CLPJHIIDAGN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x202C3B20)
#define CLPJHIIDAGN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x202C3CA0)
#define CLPJHIIDAGN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x202C3D20)
#define CLPJHIIDAGN_WRITETO_OFFSET UNITYSDK_OFFSET(0x202C3D80)
#define CLPJHIIDAGN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x202C3E60)
#define CLPJHIIDAGN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x202C3F30)
#define CLPJHIIDAGN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x202C4020)

namespace offsets {
struct CLPJHIIDAGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34417u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBOHOHMGAAN = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_AFFBGDFNCBG = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x4CD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x202C3800u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x202C3810u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x202C41D0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x202C37C0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x202C37F0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x202C38B0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_FOHAMLHKGIG = 0x202C3960u;
    static constexpr ::std::uintptr_t kRva_COIOMDBIGMO = 0x202C3970u;
    static constexpr ::std::uintptr_t kRva_OCACDPCLIBF = 0x202C3980u;
    static constexpr ::std::uintptr_t kRva_FCAIJANDDDP = 0x202C3990u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x202C39A0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x202C3B20u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x202C3CA0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x202C3D20u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x202C3D80u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x202C3E60u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x202C3F30u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x202C4020u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLPJHIIDAGN_TypeDefinitionIndex = 34417u;
#pragma pack(push, 1)
class CLPJHIIDAGN : public ::Il2CppObject {
public:
    using u_u_c = ::CLPJHIIDAGN__u_u_c;
    ::PAIJCBOKIFO* GBOHOHMGAAN; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 AFFBGDFNCBG; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CLPJHIIDAGN_TypeDefinitionIndex, 0x4CD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x202C3800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPJHIIDAGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPJHIIDAGN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CLPJHIIDAGN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x202C3810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CLPJHIIDAGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPJHIIDAGN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CLPJHIIDAGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPJHIIDAGN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x202C41D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPJHIIDAGN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPJHIIDAGN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x202C37C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPJHIIDAGN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPJHIIDAGN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x202C37F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPJHIIDAGN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPJHIIDAGN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::CLPJHIIDAGN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x202C38B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CLPJHIIDAGN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPJHIIDAGN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLPJHIIDAGN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPJHIIDAGN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLPJHIIDAGN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CLPJHIIDAGN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FOHAMLHKGIG = ::PAIJCBOKIFO* (*)(void*, const ::MethodInfo*);
    struct Hook_FOHAMLHKGIG { static constexpr ::std::uintptr_t rva = 0x202C3960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOHAMLHKGIG"; using Fn = Fn_FOHAMLHKGIG; };
    ::PAIJCBOKIFO* FOHAMLHKGIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPJHIIDAGN_FOHAMLHKGIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PAIJCBOKIFO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPJHIIDAGN_FOHAMLHKGIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COIOMDBIGMO = ::System::Void (*)(void*, ::PAIJCBOKIFO*, const ::MethodInfo*);
    struct Hook_COIOMDBIGMO { static constexpr ::std::uintptr_t rva = 0x202C3970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COIOMDBIGMO"; using Fn = Fn_COIOMDBIGMO; };
    ::System::Void COIOMDBIGMO(::PAIJCBOKIFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPJHIIDAGN_COIOMDBIGMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAIJCBOKIFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPJHIIDAGN_COIOMDBIGMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCACDPCLIBF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OCACDPCLIBF { static constexpr ::std::uintptr_t rva = 0x202C3980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCACDPCLIBF"; using Fn = Fn_OCACDPCLIBF; };
    ::System::UInt32 OCACDPCLIBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPJHIIDAGN_OCACDPCLIBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPJHIIDAGN_OCACDPCLIBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCAIJANDDDP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FCAIJANDDDP { static constexpr ::std::uintptr_t rva = 0x202C3990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCAIJANDDDP"; using Fn = Fn_FCAIJANDDDP; };
    ::System::Void FCAIJANDDDP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPJHIIDAGN_FCAIJANDDDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPJHIIDAGN_FCAIJANDDDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x202C39A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPJHIIDAGN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPJHIIDAGN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::CLPJHIIDAGN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x202C3B20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::CLPJHIIDAGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPJHIIDAGN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CLPJHIIDAGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPJHIIDAGN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::CLPJHIIDAGN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x202C3CA0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPJHIIDAGN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPJHIIDAGN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x202C3D20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPJHIIDAGN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPJHIIDAGN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x202C3D80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPJHIIDAGN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPJHIIDAGN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x202C3E60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPJHIIDAGN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPJHIIDAGN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::CLPJHIIDAGN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x202C3F30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::CLPJHIIDAGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPJHIIDAGN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CLPJHIIDAGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPJHIIDAGN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::CLPJHIIDAGN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x202C4020u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPJHIIDAGN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPJHIIDAGN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLPJHIIDAGN) == 0x28, "CLPJHIIDAGN size mismatch");
static_assert(offsetof(CLPJHIIDAGN, GBOHOHMGAAN) == 0x10, "CLPJHIIDAGN.GBOHOHMGAAN offset mismatch");
static_assert(offsetof(CLPJHIIDAGN, DHHIJOGAOFI) == 0x18, "CLPJHIIDAGN.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(CLPJHIIDAGN, AFFBGDFNCBG) == 0x20, "CLPJHIIDAGN.AFFBGDFNCBG offset mismatch");
UNITYSDK_DIAG_POP
