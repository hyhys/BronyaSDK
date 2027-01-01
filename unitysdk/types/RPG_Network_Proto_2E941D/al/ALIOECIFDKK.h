#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/al/ALIOECIFDKK__FAHCBMIINGL.h"

#define ALIOECIFDKK_CTOR_OFFSET UNITYSDK_OFFSET(0x2068FA70)
#define ALIOECIFDKK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2068FA80)
#define ALIOECIFDKK_CCTOR_OFFSET UNITYSDK_OFFSET(0x20690450)
#define ALIOECIFDKK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2068FA30)
#define ALIOECIFDKK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2068FA60)
#define ALIOECIFDKK_CLONE_OFFSET UNITYSDK_OFFSET(0x2068FBD0)
#define ALIOECIFDKK_ONFLAHNAHKF_OFFSET UNITYSDK_OFFSET(0x2068FB50)
#define ALIOECIFDKK_IABKIBJNNCA_OFFSET UNITYSDK_OFFSET(0x2068FBB0)
#define ALIOECIFDKK_KFLDFIGDABN_OFFSET UNITYSDK_OFFSET(0x2068FC00)
#define ALIOECIFDKK_GNCMNBHMIPE_OFFSET UNITYSDK_OFFSET(0x2068FC10)
#define ALIOECIFDKK_EQUALS_OFFSET UNITYSDK_OFFSET(0x2068FC20)
#define ALIOECIFDKK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2068FC50)
#define ALIOECIFDKK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2068FE60)
#define ALIOECIFDKK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2068FEE0)
#define ALIOECIFDKK_WRITETO_OFFSET UNITYSDK_OFFSET(0x2068FF40)
#define ALIOECIFDKK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20690010)
#define ALIOECIFDKK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x206900B0)
#define ALIOECIFDKK_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20690220)

namespace offsets {
struct ALIOECIFDKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28103u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_JEFEMOPFJOP = 0x18u;
    static constexpr ::std::size_t kField_NPIBMNININN = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2EA80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2068FA70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2068FA80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20690450u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2068FA30u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2068FA60u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2068FBD0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_ONFLAHNAHKF = 0x2068FB50u;
    static constexpr ::std::uintptr_t kRva_IABKIBJNNCA = 0x2068FBB0u;
    static constexpr ::std::uintptr_t kRva_KFLDFIGDABN = 0x2068FC00u;
    static constexpr ::std::uintptr_t kRva_GNCMNBHMIPE = 0x2068FC10u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2068FC20u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2068FC50u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2068FE60u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2068FEE0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2068FF40u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20690010u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x206900B0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20690220u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALIOECIFDKK_TypeDefinitionIndex = 28103u;
#pragma pack(push, 1)
class ALIOECIFDKK : public ::Il2CppObject {
public:
    using FAHCBMIINGL = ::ALIOECIFDKK__FAHCBMIINGL;
    using u_u_c = ::ALIOECIFDKK__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* JEFEMOPFJOP; // 0x18
    ::ALIOECIFDKK__FAHCBMIINGL NPIBMNININN; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ALIOECIFDKK_TypeDefinitionIndex, 0x2EA80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2068FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALIOECIFDKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALIOECIFDKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::ALIOECIFDKK*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2068FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::ALIOECIFDKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALIOECIFDKK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALIOECIFDKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALIOECIFDKK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20690450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALIOECIFDKK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALIOECIFDKK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2068FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALIOECIFDKK_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALIOECIFDKK_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2068FA60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALIOECIFDKK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALIOECIFDKK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::ALIOECIFDKK* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2068FBD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::ALIOECIFDKK* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALIOECIFDKK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALIOECIFDKK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALIOECIFDKK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ALIOECIFDKK* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::ALIOECIFDKK*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ONFLAHNAHKF = ::EKHHPLNOPCF* (*)(void*, const ::MethodInfo*);
    struct Hook_ONFLAHNAHKF { static constexpr ::std::uintptr_t rva = 0x2068FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONFLAHNAHKF"; using Fn = Fn_ONFLAHNAHKF; };
    ::EKHHPLNOPCF* ONFLAHNAHKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALIOECIFDKK_ONFLAHNAHKF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EKHHPLNOPCF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALIOECIFDKK_ONFLAHNAHKF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IABKIBJNNCA = ::System::Void (*)(void*, ::EKHHPLNOPCF*, const ::MethodInfo*);
    struct Hook_IABKIBJNNCA { static constexpr ::std::uintptr_t rva = 0x2068FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IABKIBJNNCA"; using Fn = Fn_IABKIBJNNCA; };
    ::System::Void IABKIBJNNCA(::EKHHPLNOPCF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALIOECIFDKK_IABKIBJNNCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKHHPLNOPCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALIOECIFDKK_IABKIBJNNCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFLDFIGDABN = ::ALIOECIFDKK__FAHCBMIINGL (*)(void*, const ::MethodInfo*);
    struct Hook_KFLDFIGDABN { static constexpr ::std::uintptr_t rva = 0x2068FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFLDFIGDABN"; using Fn = Fn_KFLDFIGDABN; };
    ::ALIOECIFDKK__FAHCBMIINGL KFLDFIGDABN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALIOECIFDKK_KFLDFIGDABN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ALIOECIFDKK__FAHCBMIINGL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALIOECIFDKK_KFLDFIGDABN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GNCMNBHMIPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNCMNBHMIPE { static constexpr ::std::uintptr_t rva = 0x2068FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCMNBHMIPE"; using Fn = Fn_GNCMNBHMIPE; };
    ::System::Void GNCMNBHMIPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALIOECIFDKK_GNCMNBHMIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALIOECIFDKK_GNCMNBHMIPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2068FC20u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALIOECIFDKK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALIOECIFDKK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::ALIOECIFDKK*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2068FC50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::ALIOECIFDKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALIOECIFDKK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALIOECIFDKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALIOECIFDKK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::ALIOECIFDKK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2068FE60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALIOECIFDKK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALIOECIFDKK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2068FEE0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALIOECIFDKK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALIOECIFDKK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2068FF40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALIOECIFDKK_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALIOECIFDKK_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20690010u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALIOECIFDKK_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALIOECIFDKK_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::ALIOECIFDKK*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x206900B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::ALIOECIFDKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALIOECIFDKK_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALIOECIFDKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALIOECIFDKK_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::ALIOECIFDKK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20690220u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALIOECIFDKK_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALIOECIFDKK_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALIOECIFDKK) == 0x28, "ALIOECIFDKK size mismatch");
static_assert(offsetof(ALIOECIFDKK, DHHIJOGAOFI) == 0x10, "ALIOECIFDKK.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(ALIOECIFDKK, JEFEMOPFJOP) == 0x18, "ALIOECIFDKK.JEFEMOPFJOP offset mismatch");
static_assert(offsetof(ALIOECIFDKK, NPIBMNININN) == 0x20, "ALIOECIFDKK.NPIBMNININN offset mismatch");
UNITYSDK_DIAG_POP
