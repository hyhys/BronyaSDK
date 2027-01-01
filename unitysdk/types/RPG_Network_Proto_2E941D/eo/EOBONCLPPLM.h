#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOBONCLPPLM_CTOR_OFFSET UNITYSDK_OFFSET(0x204AC7A0)
#define EOBONCLPPLM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x204AC7E0)
#define EOBONCLPPLM_CCTOR_OFFSET UNITYSDK_OFFSET(0x204AD280)
#define EOBONCLPPLM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x204AC760)
#define EOBONCLPPLM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x204AC790)
#define EOBONCLPPLM_CLONE_OFFSET UNITYSDK_OFFSET(0x204AC8A0)
#define EOBONCLPPLM_DOBEKFBKHDE_OFFSET UNITYSDK_OFFSET(0x204AC8D0)
#define EOBONCLPPLM_JIFPIGBJFEH_OFFSET UNITYSDK_OFFSET(0x204AC8E0)
#define EOBONCLPPLM_MIILIPJBOKO_OFFSET UNITYSDK_OFFSET(0x204AC8F0)
#define EOBONCLPPLM_EQUALS_OFFSET UNITYSDK_OFFSET(0x204AC900)
#define EOBONCLPPLM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x204ACAF0)
#define EOBONCLPPLM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x204ACCC0)
#define EOBONCLPPLM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x204ACD40)
#define EOBONCLPPLM_WRITETO_OFFSET UNITYSDK_OFFSET(0x204ACDA0)
#define EOBONCLPPLM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x204ACEB0)
#define EOBONCLPPLM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x204ACF90)
#define EOBONCLPPLM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x204AD090)

namespace offsets {
struct EOBONCLPPLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32040u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNJNMPKLFAI = 0x10u;
    static constexpr ::std::size_t kField_GGODOJAJJOH = 0x18u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3ED30u;
    static constexpr ::std::uint32_t kStatic_ABKPFMHNFFH = 0x3ED38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x204AC7A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x204AC7E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x204AD280u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x204AC760u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x204AC790u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x204AC8A0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_DOBEKFBKHDE = 0x204AC8D0u;
    static constexpr ::std::uintptr_t kRva_JIFPIGBJFEH = 0x204AC8E0u;
    static constexpr ::std::uintptr_t kRva_MIILIPJBOKO = 0x204AC8F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x204AC900u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x204ACAF0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x204ACCC0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x204ACD40u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x204ACDA0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x204ACEB0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x204ACF90u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x204AD090u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOBONCLPPLM_TypeDefinitionIndex = 32040u;
#pragma pack(push, 1)
class EOBONCLPPLM : public ::Il2CppObject {
public:
    using u_u_c = ::EOBONCLPPLM__u_u_c;
    ::PKPICFPDHEO* MNJNMPKLFAI; // 0x10
    ::Il2CppObject* GGODOJAJJOH; // 0x18
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EOBONCLPPLM_TypeDefinitionIndex, 0x3ED30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_ABKPFMHNFFH() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EOBONCLPPLM_TypeDefinitionIndex, 0x3ED38u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x204AC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBONCLPPLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBONCLPPLM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EOBONCLPPLM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x204AC7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EOBONCLPPLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBONCLPPLM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOBONCLPPLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBONCLPPLM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x204AD280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBONCLPPLM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBONCLPPLM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x204AC760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBONCLPPLM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBONCLPPLM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x204AC790u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBONCLPPLM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBONCLPPLM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::EOBONCLPPLM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x204AC8A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::EOBONCLPPLM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBONCLPPLM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOBONCLPPLM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBONCLPPLM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EOBONCLPPLM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::EOBONCLPPLM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DOBEKFBKHDE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DOBEKFBKHDE { static constexpr ::std::uintptr_t rva = 0x204AC8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOBEKFBKHDE"; using Fn = Fn_DOBEKFBKHDE; };
    ::Il2CppObject* DOBEKFBKHDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBONCLPPLM_DOBEKFBKHDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBONCLPPLM_DOBEKFBKHDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JIFPIGBJFEH = ::PKPICFPDHEO* (*)(void*, const ::MethodInfo*);
    struct Hook_JIFPIGBJFEH { static constexpr ::std::uintptr_t rva = 0x204AC8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIFPIGBJFEH"; using Fn = Fn_JIFPIGBJFEH; };
    ::PKPICFPDHEO* JIFPIGBJFEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBONCLPPLM_JIFPIGBJFEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKPICFPDHEO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBONCLPPLM_JIFPIGBJFEH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MIILIPJBOKO = ::System::Void (*)(void*, ::PKPICFPDHEO*, const ::MethodInfo*);
    struct Hook_MIILIPJBOKO { static constexpr ::std::uintptr_t rva = 0x204AC8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIILIPJBOKO"; using Fn = Fn_MIILIPJBOKO; };
    ::System::Void MIILIPJBOKO(::PKPICFPDHEO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBONCLPPLM_MIILIPJBOKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKPICFPDHEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBONCLPPLM_MIILIPJBOKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x204AC900u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBONCLPPLM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBONCLPPLM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::EOBONCLPPLM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x204ACAF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::EOBONCLPPLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBONCLPPLM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EOBONCLPPLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBONCLPPLM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::EOBONCLPPLM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x204ACCC0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBONCLPPLM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBONCLPPLM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x204ACD40u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBONCLPPLM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBONCLPPLM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x204ACDA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBONCLPPLM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBONCLPPLM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x204ACEB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBONCLPPLM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBONCLPPLM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::EOBONCLPPLM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x204ACF90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::EOBONCLPPLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBONCLPPLM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOBONCLPPLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBONCLPPLM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::EOBONCLPPLM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x204AD090u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOBONCLPPLM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOBONCLPPLM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOBONCLPPLM) == 0x28, "EOBONCLPPLM size mismatch");
static_assert(offsetof(EOBONCLPPLM, MNJNMPKLFAI) == 0x10, "EOBONCLPPLM.MNJNMPKLFAI offset mismatch");
static_assert(offsetof(EOBONCLPPLM, GGODOJAJJOH) == 0x18, "EOBONCLPPLM.GGODOJAJJOH offset mismatch");
static_assert(offsetof(EOBONCLPPLM, DHHIJOGAOFI) == 0x20, "EOBONCLPPLM.DHHIJOGAOFI offset mismatch");
UNITYSDK_DIAG_POP
