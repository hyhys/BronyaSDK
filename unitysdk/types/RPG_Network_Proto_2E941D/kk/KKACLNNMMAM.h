#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKACLNNMMAM_CTOR_OFFSET UNITYSDK_OFFSET(0x20A6A880)
#define KKACLNNMMAM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20A6A910)
#define KKACLNNMMAM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A6B140)
#define KKACLNNMMAM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20A6A840)
#define KKACLNNMMAM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20A6A870)
#define KKACLNNMMAM_CLONE_OFFSET UNITYSDK_OFFSET(0x20A6AA00)
#define KKACLNNMMAM_OJNOGEFJDDI_OFFSET UNITYSDK_OFFSET(0x20A6AA30)
#define KKACLNNMMAM_BGGEFJFNMDE_OFFSET UNITYSDK_OFFSET(0x20A6AA40)
#define KKACLNNMMAM_MKGGFJLECGJ_OFFSET UNITYSDK_OFFSET(0x20A6AA50)
#define KKACLNNMMAM_ACJGKDAPBMC_OFFSET UNITYSDK_OFFSET(0x20A6AA60)
#define KKACLNNMMAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x20A6AA70)
#define KKACLNNMMAM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20A6AAA0)
#define KKACLNNMMAM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20A6ABC0)
#define KKACLNNMMAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20A6AD80)
#define KKACLNNMMAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x20A6ADE0)
#define KKACLNNMMAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20A6AF10)
#define KKACLNNMMAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20A6AFB0)
#define KKACLNNMMAM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20A6B020)

namespace offsets {
struct KKACLNNMMAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36346u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLLKKPOPNEC = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_OKHDDMHPKEI = 0x20u;
    static constexpr ::std::size_t kField_KNDCKLFAMIG = 0x28u;
    static constexpr ::std::uint32_t kStatic_BBBDHEACGFL = 0x6AE90u;
    static constexpr ::std::uint32_t kStatic_DMGIHELNMKN = 0x6AE98u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x6AEA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20A6A880u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20A6A910u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20A6B140u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20A6A840u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20A6A870u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20A6AA00u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OJNOGEFJDDI = 0x20A6AA30u;
    static constexpr ::std::uintptr_t kRva_BGGEFJFNMDE = 0x20A6AA40u;
    static constexpr ::std::uintptr_t kRva_MKGGFJLECGJ = 0x20A6AA50u;
    static constexpr ::std::uintptr_t kRva_ACJGKDAPBMC = 0x20A6AA60u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20A6AA70u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20A6AAA0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20A6ABC0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20A6AD80u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20A6ADE0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20A6AF10u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20A6AFB0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20A6B020u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKACLNNMMAM_TypeDefinitionIndex = 36346u;
#pragma pack(push, 1)
class KKACLNNMMAM : public ::Il2CppObject {
public:
    using u_u_c = ::KKACLNNMMAM__u_u_c;
    ::Il2CppObject* JLLKKPOPNEC; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::Il2CppObject* OKHDDMHPKEI; // 0x20
    ::System::Boolean KNDCKLFAMIG; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_BBBDHEACGFL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KKACLNNMMAM_TypeDefinitionIndex, 0x6AE90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_DMGIHELNMKN() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KKACLNNMMAM_TypeDefinitionIndex, 0x6AE98u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KKACLNNMMAM_TypeDefinitionIndex, 0x6AEA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20A6A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKACLNNMMAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKACLNNMMAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KKACLNNMMAM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20A6A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KKACLNNMMAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKACLNNMMAM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KKACLNNMMAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKACLNNMMAM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20A6B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKACLNNMMAM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKACLNNMMAM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20A6A840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKACLNNMMAM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKACLNNMMAM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20A6A870u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKACLNNMMAM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKACLNNMMAM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::KKACLNNMMAM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20A6AA00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::KKACLNNMMAM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKACLNNMMAM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KKACLNNMMAM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKACLNNMMAM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KKACLNNMMAM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::KKACLNNMMAM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OJNOGEFJDDI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OJNOGEFJDDI { static constexpr ::std::uintptr_t rva = 0x20A6AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNOGEFJDDI"; using Fn = Fn_OJNOGEFJDDI; };
    ::System::Boolean OJNOGEFJDDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKACLNNMMAM_OJNOGEFJDDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKACLNNMMAM_OJNOGEFJDDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BGGEFJFNMDE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BGGEFJFNMDE { static constexpr ::std::uintptr_t rva = 0x20A6AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGGEFJFNMDE"; using Fn = Fn_BGGEFJFNMDE; };
    ::System::Void BGGEFJFNMDE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKACLNNMMAM_BGGEFJFNMDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKACLNNMMAM_BGGEFJFNMDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKGGFJLECGJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MKGGFJLECGJ { static constexpr ::std::uintptr_t rva = 0x20A6AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKGGFJLECGJ"; using Fn = Fn_MKGGFJLECGJ; };
    ::Il2CppObject* MKGGFJLECGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKACLNNMMAM_MKGGFJLECGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKACLNNMMAM_MKGGFJLECGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ACJGKDAPBMC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ACJGKDAPBMC { static constexpr ::std::uintptr_t rva = 0x20A6AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACJGKDAPBMC"; using Fn = Fn_ACJGKDAPBMC; };
    ::Il2CppObject* ACJGKDAPBMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKACLNNMMAM_ACJGKDAPBMC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKACLNNMMAM_ACJGKDAPBMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20A6AA70u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKACLNNMMAM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKACLNNMMAM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::KKACLNNMMAM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20A6AAA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::KKACLNNMMAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKACLNNMMAM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KKACLNNMMAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKACLNNMMAM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::KKACLNNMMAM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20A6ABC0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKACLNNMMAM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKACLNNMMAM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20A6AD80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKACLNNMMAM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKACLNNMMAM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20A6ADE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKACLNNMMAM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKACLNNMMAM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20A6AF10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKACLNNMMAM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKACLNNMMAM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::KKACLNNMMAM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20A6AFB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::KKACLNNMMAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKACLNNMMAM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KKACLNNMMAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKACLNNMMAM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::KKACLNNMMAM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20A6B020u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKACLNNMMAM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKACLNNMMAM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKACLNNMMAM) == 0x30, "KKACLNNMMAM size mismatch");
static_assert(offsetof(KKACLNNMMAM, JLLKKPOPNEC) == 0x10, "KKACLNNMMAM.JLLKKPOPNEC offset mismatch");
static_assert(offsetof(KKACLNNMMAM, DHHIJOGAOFI) == 0x18, "KKACLNNMMAM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(KKACLNNMMAM, OKHDDMHPKEI) == 0x20, "KKACLNNMMAM.OKHDDMHPKEI offset mismatch");
static_assert(offsetof(KKACLNNMMAM, KNDCKLFAMIG) == 0x28, "KKACLNNMMAM.KNDCKLFAMIG offset mismatch");
UNITYSDK_DIAG_POP
