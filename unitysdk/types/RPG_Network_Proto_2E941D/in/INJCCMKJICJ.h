#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INJCCMKJICJ_CTOR_OFFSET UNITYSDK_OFFSET(0x208A4C20)
#define INJCCMKJICJ_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x208A4C30)
#define INJCCMKJICJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x208A52E0)
#define INJCCMKJICJ_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x208A4BE0)
#define INJCCMKJICJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x208A4C10)
#define INJCCMKJICJ_CLONE_OFFSET UNITYSDK_OFFSET(0x208A4C60)
#define INJCCMKJICJ_KMKGEILFLBE_OFFSET UNITYSDK_OFFSET(0x208A4CB0)
#define INJCCMKJICJ_KINOJNIIJCB_OFFSET UNITYSDK_OFFSET(0x208A4CC0)
#define INJCCMKJICJ_EMPCONOHHGH_OFFSET UNITYSDK_OFFSET(0x208A4CD0)
#define INJCCMKJICJ_BBIDGLKIHDE_OFFSET UNITYSDK_OFFSET(0x208A4CE0)
#define INJCCMKJICJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x208A4CF0)
#define INJCCMKJICJ_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x208A4DD0)
#define INJCCMKJICJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x208A4EA0)
#define INJCCMKJICJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x208A4ED0)
#define INJCCMKJICJ_WRITETO_OFFSET UNITYSDK_OFFSET(0x208A4F30)
#define INJCCMKJICJ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x208A5010)
#define INJCCMKJICJ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x208A5120)
#define INJCCMKJICJ_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x208A5160)

namespace offsets {
struct INJCCMKJICJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28822u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_MIODIFDMAGM = 0x18u;
    static constexpr ::std::size_t kField_MNHOLKOFOHJ = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3D2F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x208A4C20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x208A4C30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x208A52E0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x208A4BE0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x208A4C10u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x208A4C60u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KMKGEILFLBE = 0x208A4CB0u;
    static constexpr ::std::uintptr_t kRva_KINOJNIIJCB = 0x208A4CC0u;
    static constexpr ::std::uintptr_t kRva_EMPCONOHHGH = 0x208A4CD0u;
    static constexpr ::std::uintptr_t kRva_BBIDGLKIHDE = 0x208A4CE0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x208A4CF0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x208A4DD0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x208A4EA0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x208A4ED0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x208A4F30u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x208A5010u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x208A5120u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x208A5160u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INJCCMKJICJ_TypeDefinitionIndex = 28822u;
#pragma pack(push, 1)
class INJCCMKJICJ : public ::Il2CppObject {
public:
    using u_u_c = ::INJCCMKJICJ__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 MIODIFDMAGM; // 0x18
    ::System::UInt32 MNHOLKOFOHJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(INJCCMKJICJ_TypeDefinitionIndex, 0x3D2F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x208A4C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJCCMKJICJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJCCMKJICJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::INJCCMKJICJ*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x208A4C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::INJCCMKJICJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJCCMKJICJ_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INJCCMKJICJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJCCMKJICJ_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x208A52E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJCCMKJICJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJCCMKJICJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x208A4BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJCCMKJICJ_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJCCMKJICJ_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x208A4C10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJCCMKJICJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJCCMKJICJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::INJCCMKJICJ* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x208A4C60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::INJCCMKJICJ* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJCCMKJICJ_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INJCCMKJICJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJCCMKJICJ_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::INJCCMKJICJ* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::INJCCMKJICJ*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KMKGEILFLBE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KMKGEILFLBE { static constexpr ::std::uintptr_t rva = 0x208A4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMKGEILFLBE"; using Fn = Fn_KMKGEILFLBE; };
    ::System::UInt32 KMKGEILFLBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJCCMKJICJ_KMKGEILFLBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJCCMKJICJ_KMKGEILFLBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KINOJNIIJCB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KINOJNIIJCB { static constexpr ::std::uintptr_t rva = 0x208A4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KINOJNIIJCB"; using Fn = Fn_KINOJNIIJCB; };
    ::System::Void KINOJNIIJCB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJCCMKJICJ_KINOJNIIJCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJCCMKJICJ_KINOJNIIJCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMPCONOHHGH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EMPCONOHHGH { static constexpr ::std::uintptr_t rva = 0x208A4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMPCONOHHGH"; using Fn = Fn_EMPCONOHHGH; };
    ::System::UInt32 EMPCONOHHGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJCCMKJICJ_EMPCONOHHGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJCCMKJICJ_EMPCONOHHGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BBIDGLKIHDE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BBIDGLKIHDE { static constexpr ::std::uintptr_t rva = 0x208A4CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBIDGLKIHDE"; using Fn = Fn_BBIDGLKIHDE; };
    ::System::Void BBIDGLKIHDE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJCCMKJICJ_BBIDGLKIHDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJCCMKJICJ_BBIDGLKIHDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x208A4CF0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJCCMKJICJ_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJCCMKJICJ_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::INJCCMKJICJ*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x208A4DD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::INJCCMKJICJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJCCMKJICJ_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::INJCCMKJICJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJCCMKJICJ_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::INJCCMKJICJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x208A4EA0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJCCMKJICJ_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJCCMKJICJ_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x208A4ED0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJCCMKJICJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJCCMKJICJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x208A4F30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJCCMKJICJ_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJCCMKJICJ_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x208A5010u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJCCMKJICJ_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJCCMKJICJ_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::INJCCMKJICJ*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x208A5120u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::INJCCMKJICJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJCCMKJICJ_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INJCCMKJICJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJCCMKJICJ_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::INJCCMKJICJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x208A5160u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJCCMKJICJ_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJCCMKJICJ_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INJCCMKJICJ) == 0x20, "INJCCMKJICJ size mismatch");
static_assert(offsetof(INJCCMKJICJ, DHHIJOGAOFI) == 0x10, "INJCCMKJICJ.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(INJCCMKJICJ, MIODIFDMAGM) == 0x18, "INJCCMKJICJ.MIODIFDMAGM offset mismatch");
static_assert(offsetof(INJCCMKJICJ, MNHOLKOFOHJ) == 0x1C, "INJCCMKJICJ.MNHOLKOFOHJ offset mismatch");
UNITYSDK_DIAG_POP
