#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/oe/OEDABANAJEK.h"

#define DCKICCFJELB_CTOR_OFFSET UNITYSDK_OFFSET(0x2031A740)
#define DCKICCFJELB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2031A750)
#define DCKICCFJELB_CCTOR_OFFSET UNITYSDK_OFFSET(0x2031AE50)
#define DCKICCFJELB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2031A700)
#define DCKICCFJELB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2031A730)
#define DCKICCFJELB_CLONE_OFFSET UNITYSDK_OFFSET(0x2031A780)
#define DCKICCFJELB_LBFJLDGLNBI_OFFSET UNITYSDK_OFFSET(0x2031A7D0)
#define DCKICCFJELB_ANIKNPPGIDE_OFFSET UNITYSDK_OFFSET(0x2031A7E0)
#define DCKICCFJELB_GFFDLABMLHN_OFFSET UNITYSDK_OFFSET(0x2031A7F0)
#define DCKICCFJELB_GFFECPKLADN_OFFSET UNITYSDK_OFFSET(0x2031A800)
#define DCKICCFJELB_EQUALS_OFFSET UNITYSDK_OFFSET(0x2031A810)
#define DCKICCFJELB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2031A8F0)
#define DCKICCFJELB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2031A9C0)
#define DCKICCFJELB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2031A9F0)
#define DCKICCFJELB_WRITETO_OFFSET UNITYSDK_OFFSET(0x2031AA50)
#define DCKICCFJELB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2031AB40)
#define DCKICCFJELB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2031AC90)
#define DCKICCFJELB_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2031ACD0)

namespace offsets {
struct DCKICCFJELB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31689u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_KLKLECBGCAD = 0x18u;
    static constexpr ::std::size_t kField_DCJCOPFDHIN = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x11210u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2031A740u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2031A750u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2031AE50u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2031A700u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2031A730u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2031A780u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_LBFJLDGLNBI = 0x2031A7D0u;
    static constexpr ::std::uintptr_t kRva_ANIKNPPGIDE = 0x2031A7E0u;
    static constexpr ::std::uintptr_t kRva_GFFDLABMLHN = 0x2031A7F0u;
    static constexpr ::std::uintptr_t kRva_GFFECPKLADN = 0x2031A800u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2031A810u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2031A8F0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2031A9C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2031A9F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2031AA50u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2031AB40u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2031AC90u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2031ACD0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCKICCFJELB_TypeDefinitionIndex = 31689u;
#pragma pack(push, 1)
class DCKICCFJELB : public ::Il2CppObject {
public:
    using u_u_c = ::DCKICCFJELB__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::OEDABANAJEK KLKLECBGCAD; // 0x18
    ::System::UInt32 DCJCOPFDHIN; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DCKICCFJELB_TypeDefinitionIndex, 0x11210u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2031A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKICCFJELB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKICCFJELB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DCKICCFJELB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2031A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DCKICCFJELB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKICCFJELB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCKICCFJELB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKICCFJELB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2031AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKICCFJELB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKICCFJELB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2031A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKICCFJELB_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKICCFJELB_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2031A730u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKICCFJELB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKICCFJELB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DCKICCFJELB* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2031A780u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DCKICCFJELB* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKICCFJELB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DCKICCFJELB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKICCFJELB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DCKICCFJELB* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DCKICCFJELB*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LBFJLDGLNBI = ::OEDABANAJEK (*)(void*, const ::MethodInfo*);
    struct Hook_LBFJLDGLNBI { static constexpr ::std::uintptr_t rva = 0x2031A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBFJLDGLNBI"; using Fn = Fn_LBFJLDGLNBI; };
    ::OEDABANAJEK LBFJLDGLNBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKICCFJELB_LBFJLDGLNBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OEDABANAJEK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKICCFJELB_LBFJLDGLNBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANIKNPPGIDE = ::System::Void (*)(void*, ::OEDABANAJEK, const ::MethodInfo*);
    struct Hook_ANIKNPPGIDE { static constexpr ::std::uintptr_t rva = 0x2031A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANIKNPPGIDE"; using Fn = Fn_ANIKNPPGIDE; };
    ::System::Void ANIKNPPGIDE(::OEDABANAJEK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKICCFJELB_ANIKNPPGIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEDABANAJEK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKICCFJELB_ANIKNPPGIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFFDLABMLHN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GFFDLABMLHN { static constexpr ::std::uintptr_t rva = 0x2031A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFFDLABMLHN"; using Fn = Fn_GFFDLABMLHN; };
    ::System::UInt32 GFFDLABMLHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKICCFJELB_GFFDLABMLHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKICCFJELB_GFFDLABMLHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GFFECPKLADN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GFFECPKLADN { static constexpr ::std::uintptr_t rva = 0x2031A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFFECPKLADN"; using Fn = Fn_GFFECPKLADN; };
    ::System::Void GFFECPKLADN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKICCFJELB_GFFECPKLADN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKICCFJELB_GFFECPKLADN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2031A810u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKICCFJELB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKICCFJELB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DCKICCFJELB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2031A8F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DCKICCFJELB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKICCFJELB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DCKICCFJELB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKICCFJELB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DCKICCFJELB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2031A9C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKICCFJELB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKICCFJELB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2031A9F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKICCFJELB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKICCFJELB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2031AA50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKICCFJELB_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKICCFJELB_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2031AB40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKICCFJELB_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKICCFJELB_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DCKICCFJELB*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2031AC90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DCKICCFJELB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKICCFJELB_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCKICCFJELB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKICCFJELB_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DCKICCFJELB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2031ACD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKICCFJELB_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKICCFJELB_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCKICCFJELB) == 0x20, "DCKICCFJELB size mismatch");
static_assert(offsetof(DCKICCFJELB, DHHIJOGAOFI) == 0x10, "DCKICCFJELB.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DCKICCFJELB, KLKLECBGCAD) == 0x18, "DCKICCFJELB.KLKLECBGCAD offset mismatch");
static_assert(offsetof(DCKICCFJELB, DCJCOPFDHIN) == 0x1C, "DCKICCFJELB.DCJCOPFDHIN offset mismatch");
UNITYSDK_DIAG_POP
