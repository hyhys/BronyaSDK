#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/fk/FKNKNLGMACL.h"

#define FLECMDNBJMM_CTOR_OFFSET UNITYSDK_OFFSET(0x20590AC0)
#define FLECMDNBJMM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20590AD0)
#define FLECMDNBJMM_CCTOR_OFFSET UNITYSDK_OFFSET(0x205911D0)
#define FLECMDNBJMM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20590A80)
#define FLECMDNBJMM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20590AB0)
#define FLECMDNBJMM_CLONE_OFFSET UNITYSDK_OFFSET(0x20590B00)
#define FLECMDNBJMM_OGIOEDIJGLH_OFFSET UNITYSDK_OFFSET(0x20590B50)
#define FLECMDNBJMM_IGIFHDNDHMH_OFFSET UNITYSDK_OFFSET(0x20590B60)
#define FLECMDNBJMM_FDDPCJMODGD_OFFSET UNITYSDK_OFFSET(0x20590B70)
#define FLECMDNBJMM_NPHCBOINFMD_OFFSET UNITYSDK_OFFSET(0x20590B80)
#define FLECMDNBJMM_EQUALS_OFFSET UNITYSDK_OFFSET(0x20590B90)
#define FLECMDNBJMM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20590C70)
#define FLECMDNBJMM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20590D40)
#define FLECMDNBJMM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20590D70)
#define FLECMDNBJMM_WRITETO_OFFSET UNITYSDK_OFFSET(0x20590DD0)
#define FLECMDNBJMM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20590EC0)
#define FLECMDNBJMM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20591010)
#define FLECMDNBJMM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20591050)

namespace offsets {
struct FLECMDNBJMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27363u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_JIMIHJLDNHA = 0x18u;
    static constexpr ::std::size_t kField_CNKEBBBFBDC = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x57300u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20590AC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20590AD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x205911D0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20590A80u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20590AB0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20590B00u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OGIOEDIJGLH = 0x20590B50u;
    static constexpr ::std::uintptr_t kRva_IGIFHDNDHMH = 0x20590B60u;
    static constexpr ::std::uintptr_t kRva_FDDPCJMODGD = 0x20590B70u;
    static constexpr ::std::uintptr_t kRva_NPHCBOINFMD = 0x20590B80u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20590B90u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20590C70u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20590D40u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20590D70u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20590DD0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20590EC0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20591010u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20591050u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLECMDNBJMM_TypeDefinitionIndex = 27363u;
#pragma pack(push, 1)
class FLECMDNBJMM : public ::Il2CppObject {
public:
    using u_u_c = ::FLECMDNBJMM__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 JIMIHJLDNHA; // 0x18
    ::FKNKNLGMACL CNKEBBBFBDC; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FLECMDNBJMM_TypeDefinitionIndex, 0x57300u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20590AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLECMDNBJMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLECMDNBJMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FLECMDNBJMM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20590AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FLECMDNBJMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLECMDNBJMM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLECMDNBJMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLECMDNBJMM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x205911D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLECMDNBJMM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLECMDNBJMM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20590A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLECMDNBJMM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLECMDNBJMM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20590AB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLECMDNBJMM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLECMDNBJMM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FLECMDNBJMM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20590B00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FLECMDNBJMM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLECMDNBJMM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FLECMDNBJMM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLECMDNBJMM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FLECMDNBJMM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FLECMDNBJMM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OGIOEDIJGLH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OGIOEDIJGLH { static constexpr ::std::uintptr_t rva = 0x20590B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGIOEDIJGLH"; using Fn = Fn_OGIOEDIJGLH; };
    ::System::UInt32 OGIOEDIJGLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLECMDNBJMM_OGIOEDIJGLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLECMDNBJMM_OGIOEDIJGLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IGIFHDNDHMH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IGIFHDNDHMH { static constexpr ::std::uintptr_t rva = 0x20590B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGIFHDNDHMH"; using Fn = Fn_IGIFHDNDHMH; };
    ::System::Void IGIFHDNDHMH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLECMDNBJMM_IGIFHDNDHMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLECMDNBJMM_IGIFHDNDHMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDDPCJMODGD = ::FKNKNLGMACL (*)(void*, const ::MethodInfo*);
    struct Hook_FDDPCJMODGD { static constexpr ::std::uintptr_t rva = 0x20590B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDDPCJMODGD"; using Fn = Fn_FDDPCJMODGD; };
    ::FKNKNLGMACL FDDPCJMODGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLECMDNBJMM_FDDPCJMODGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FKNKNLGMACL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLECMDNBJMM_FDDPCJMODGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPHCBOINFMD = ::System::Void (*)(void*, ::FKNKNLGMACL, const ::MethodInfo*);
    struct Hook_NPHCBOINFMD { static constexpr ::std::uintptr_t rva = 0x20590B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPHCBOINFMD"; using Fn = Fn_NPHCBOINFMD; };
    ::System::Void NPHCBOINFMD(::FKNKNLGMACL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLECMDNBJMM_NPHCBOINFMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKNKNLGMACL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLECMDNBJMM_NPHCBOINFMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20590B90u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLECMDNBJMM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLECMDNBJMM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FLECMDNBJMM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20590C70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FLECMDNBJMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLECMDNBJMM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FLECMDNBJMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLECMDNBJMM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FLECMDNBJMM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20590D40u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLECMDNBJMM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLECMDNBJMM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20590D70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLECMDNBJMM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLECMDNBJMM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20590DD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLECMDNBJMM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLECMDNBJMM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20590EC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLECMDNBJMM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLECMDNBJMM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FLECMDNBJMM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20591010u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FLECMDNBJMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLECMDNBJMM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLECMDNBJMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLECMDNBJMM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FLECMDNBJMM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20591050u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLECMDNBJMM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLECMDNBJMM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLECMDNBJMM) == 0x20, "FLECMDNBJMM size mismatch");
static_assert(offsetof(FLECMDNBJMM, DHHIJOGAOFI) == 0x10, "FLECMDNBJMM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FLECMDNBJMM, JIMIHJLDNHA) == 0x18, "FLECMDNBJMM.JIMIHJLDNHA offset mismatch");
static_assert(offsetof(FLECMDNBJMM, CNKEBBBFBDC) == 0x1C, "FLECMDNBJMM.CNKEBBBFBDC offset mismatch");
UNITYSDK_DIAG_POP
