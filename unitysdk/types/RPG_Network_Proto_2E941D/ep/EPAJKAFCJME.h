#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ep/EPAJKAFCJME__PBPLHIGGPAB.h"

#define EPAJKAFCJME_CTOR_OFFSET UNITYSDK_OFFSET(0x204B6980)
#define EPAJKAFCJME_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x204B6990)
#define EPAJKAFCJME_CCTOR_OFFSET UNITYSDK_OFFSET(0x204B7250)
#define EPAJKAFCJME_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x204B6940)
#define EPAJKAFCJME_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x204B6970)
#define EPAJKAFCJME_CLONE_OFFSET UNITYSDK_OFFSET(0x204B6A90)
#define EPAJKAFCJME_JNHIJCFBJLE_OFFSET UNITYSDK_OFFSET(0x204B6A30)
#define EPAJKAFCJME_HGAGGIFCLAA_OFFSET UNITYSDK_OFFSET(0x204B6A70)
#define EPAJKAFCJME_KFLDFIGDABN_OFFSET UNITYSDK_OFFSET(0x204B6AC0)
#define EPAJKAFCJME_GNCMNBHMIPE_OFFSET UNITYSDK_OFFSET(0x204B6AD0)
#define EPAJKAFCJME_EQUALS_OFFSET UNITYSDK_OFFSET(0x204B6AE0)
#define EPAJKAFCJME_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x204B6B10)
#define EPAJKAFCJME_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x204B6CF0)
#define EPAJKAFCJME_TOSTRING_OFFSET UNITYSDK_OFFSET(0x204B6D90)
#define EPAJKAFCJME_WRITETO_OFFSET UNITYSDK_OFFSET(0x204B6DF0)
#define EPAJKAFCJME_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x204B6EA0)
#define EPAJKAFCJME_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x204B6F10)
#define EPAJKAFCJME_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x204B7040)

namespace offsets {
struct EPAJKAFCJME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35567u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_JEFEMOPFJOP = 0x18u;
    static constexpr ::std::size_t kField_NPIBMNININN = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3FBA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x204B6980u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x204B6990u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x204B7250u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x204B6940u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x204B6970u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x204B6A90u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JNHIJCFBJLE = 0x204B6A30u;
    static constexpr ::std::uintptr_t kRva_HGAGGIFCLAA = 0x204B6A70u;
    static constexpr ::std::uintptr_t kRva_KFLDFIGDABN = 0x204B6AC0u;
    static constexpr ::std::uintptr_t kRva_GNCMNBHMIPE = 0x204B6AD0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x204B6AE0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x204B6B10u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x204B6CF0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x204B6D90u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x204B6DF0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x204B6EA0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x204B6F10u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x204B7040u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPAJKAFCJME_TypeDefinitionIndex = 35567u;
#pragma pack(push, 1)
class EPAJKAFCJME : public ::Il2CppObject {
public:
    using PBPLHIGGPAB = ::EPAJKAFCJME__PBPLHIGGPAB;
    using u_u_c = ::EPAJKAFCJME__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* JEFEMOPFJOP; // 0x18
    ::EPAJKAFCJME__PBPLHIGGPAB NPIBMNININN; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EPAJKAFCJME_TypeDefinitionIndex, 0x3FBA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x204B6980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPAJKAFCJME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPAJKAFCJME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EPAJKAFCJME*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x204B6990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EPAJKAFCJME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPAJKAFCJME_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPAJKAFCJME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPAJKAFCJME_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x204B7250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPAJKAFCJME_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPAJKAFCJME_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x204B6940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPAJKAFCJME_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPAJKAFCJME_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x204B6970u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPAJKAFCJME_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPAJKAFCJME_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::EPAJKAFCJME* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x204B6A90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::EPAJKAFCJME* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPAJKAFCJME_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EPAJKAFCJME* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPAJKAFCJME_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EPAJKAFCJME* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::EPAJKAFCJME*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JNHIJCFBJLE = ::OHJPJDPMCJN* (*)(void*, const ::MethodInfo*);
    struct Hook_JNHIJCFBJLE { static constexpr ::std::uintptr_t rva = 0x204B6A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNHIJCFBJLE"; using Fn = Fn_JNHIJCFBJLE; };
    ::OHJPJDPMCJN* JNHIJCFBJLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPAJKAFCJME_JNHIJCFBJLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OHJPJDPMCJN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPAJKAFCJME_JNHIJCFBJLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HGAGGIFCLAA = ::System::Void (*)(void*, ::OHJPJDPMCJN*, const ::MethodInfo*);
    struct Hook_HGAGGIFCLAA { static constexpr ::std::uintptr_t rva = 0x204B6A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGAGGIFCLAA"; using Fn = Fn_HGAGGIFCLAA; };
    ::System::Void HGAGGIFCLAA(::OHJPJDPMCJN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPAJKAFCJME_HGAGGIFCLAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OHJPJDPMCJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPAJKAFCJME_HGAGGIFCLAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFLDFIGDABN = ::EPAJKAFCJME__PBPLHIGGPAB (*)(void*, const ::MethodInfo*);
    struct Hook_KFLDFIGDABN { static constexpr ::std::uintptr_t rva = 0x204B6AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFLDFIGDABN"; using Fn = Fn_KFLDFIGDABN; };
    ::EPAJKAFCJME__PBPLHIGGPAB KFLDFIGDABN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPAJKAFCJME_KFLDFIGDABN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EPAJKAFCJME__PBPLHIGGPAB (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPAJKAFCJME_KFLDFIGDABN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GNCMNBHMIPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNCMNBHMIPE { static constexpr ::std::uintptr_t rva = 0x204B6AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCMNBHMIPE"; using Fn = Fn_GNCMNBHMIPE; };
    ::System::Void GNCMNBHMIPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPAJKAFCJME_GNCMNBHMIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPAJKAFCJME_GNCMNBHMIPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x204B6AE0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPAJKAFCJME_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPAJKAFCJME_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::EPAJKAFCJME*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x204B6B10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::EPAJKAFCJME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPAJKAFCJME_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EPAJKAFCJME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPAJKAFCJME_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::EPAJKAFCJME* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x204B6CF0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPAJKAFCJME_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPAJKAFCJME_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x204B6D90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPAJKAFCJME_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPAJKAFCJME_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x204B6DF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPAJKAFCJME_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPAJKAFCJME_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x204B6EA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPAJKAFCJME_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPAJKAFCJME_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::EPAJKAFCJME*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x204B6F10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::EPAJKAFCJME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPAJKAFCJME_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPAJKAFCJME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPAJKAFCJME_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::EPAJKAFCJME* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x204B7040u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPAJKAFCJME_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPAJKAFCJME_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPAJKAFCJME) == 0x28, "EPAJKAFCJME size mismatch");
static_assert(offsetof(EPAJKAFCJME, DHHIJOGAOFI) == 0x10, "EPAJKAFCJME.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(EPAJKAFCJME, JEFEMOPFJOP) == 0x18, "EPAJKAFCJME.JEFEMOPFJOP offset mismatch");
static_assert(offsetof(EPAJKAFCJME, NPIBMNININN) == 0x20, "EPAJKAFCJME.NPIBMNININN offset mismatch");
UNITYSDK_DIAG_POP
