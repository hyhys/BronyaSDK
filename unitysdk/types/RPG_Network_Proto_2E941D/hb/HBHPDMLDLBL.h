#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBHPDMLDLBL_CTOR_OFFSET UNITYSDK_OFFSET(0x206F6560)
#define HBHPDMLDLBL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x206F6570)
#define HBHPDMLDLBL_CCTOR_OFFSET UNITYSDK_OFFSET(0x206F6C00)
#define HBHPDMLDLBL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x206F6520)
#define HBHPDMLDLBL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x206F6550)
#define HBHPDMLDLBL_CLONE_OFFSET UNITYSDK_OFFSET(0x206F65B0)
#define HBHPDMLDLBL_HACDIGHALEH_OFFSET UNITYSDK_OFFSET(0x206F6600)
#define HBHPDMLDLBL_ANLFEILHEMI_OFFSET UNITYSDK_OFFSET(0x206F6610)
#define HBHPDMLDLBL_HPGLDOOFONJ_OFFSET UNITYSDK_OFFSET(0x206F6620)
#define HBHPDMLDLBL_PAJHAHFHLEI_OFFSET UNITYSDK_OFFSET(0x206F6630)
#define HBHPDMLDLBL_EQUALS_OFFSET UNITYSDK_OFFSET(0x206F6640)
#define HBHPDMLDLBL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x206F6720)
#define HBHPDMLDLBL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x206F6800)
#define HBHPDMLDLBL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x206F6830)
#define HBHPDMLDLBL_WRITETO_OFFSET UNITYSDK_OFFSET(0x206F6890)
#define HBHPDMLDLBL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x206F69A0)
#define HBHPDMLDLBL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x206F6A40)
#define HBHPDMLDLBL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x206F6A80)

namespace offsets {
struct HBHPDMLDLBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27738u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_AFOAGLMAOCB = 0x18u;
    static constexpr ::std::size_t kField_IOJPFPKAAOP = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xC9F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x206F6560u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x206F6570u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x206F6C00u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x206F6520u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x206F6550u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x206F65B0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HACDIGHALEH = 0x206F6600u;
    static constexpr ::std::uintptr_t kRva_ANLFEILHEMI = 0x206F6610u;
    static constexpr ::std::uintptr_t kRva_HPGLDOOFONJ = 0x206F6620u;
    static constexpr ::std::uintptr_t kRva_PAJHAHFHLEI = 0x206F6630u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x206F6640u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x206F6720u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x206F6800u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x206F6830u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x206F6890u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x206F69A0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x206F6A40u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x206F6A80u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBHPDMLDLBL_TypeDefinitionIndex = 27738u;
#pragma pack(push, 1)
class HBHPDMLDLBL : public ::Il2CppObject {
public:
    using u_u_c = ::HBHPDMLDLBL__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Boolean AFOAGLMAOCB; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 IOJPFPKAAOP; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HBHPDMLDLBL_TypeDefinitionIndex, 0xC9F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x206F6560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBHPDMLDLBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBHPDMLDLBL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HBHPDMLDLBL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x206F6570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HBHPDMLDLBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBHPDMLDLBL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBHPDMLDLBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBHPDMLDLBL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x206F6C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBHPDMLDLBL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBHPDMLDLBL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x206F6520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBHPDMLDLBL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBHPDMLDLBL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x206F6550u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBHPDMLDLBL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBHPDMLDLBL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HBHPDMLDLBL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x206F65B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HBHPDMLDLBL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBHPDMLDLBL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBHPDMLDLBL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBHPDMLDLBL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HBHPDMLDLBL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HBHPDMLDLBL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HACDIGHALEH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HACDIGHALEH { static constexpr ::std::uintptr_t rva = 0x206F6600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HACDIGHALEH"; using Fn = Fn_HACDIGHALEH; };
    ::System::Boolean HACDIGHALEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBHPDMLDLBL_HACDIGHALEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBHPDMLDLBL_HACDIGHALEH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANLFEILHEMI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ANLFEILHEMI { static constexpr ::std::uintptr_t rva = 0x206F6610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANLFEILHEMI"; using Fn = Fn_ANLFEILHEMI; };
    ::System::Void ANLFEILHEMI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBHPDMLDLBL_ANLFEILHEMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBHPDMLDLBL_ANLFEILHEMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPGLDOOFONJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HPGLDOOFONJ { static constexpr ::std::uintptr_t rva = 0x206F6620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPGLDOOFONJ"; using Fn = Fn_HPGLDOOFONJ; };
    ::System::UInt32 HPGLDOOFONJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBHPDMLDLBL_HPGLDOOFONJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBHPDMLDLBL_HPGLDOOFONJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAJHAHFHLEI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PAJHAHFHLEI { static constexpr ::std::uintptr_t rva = 0x206F6630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAJHAHFHLEI"; using Fn = Fn_PAJHAHFHLEI; };
    ::System::Void PAJHAHFHLEI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBHPDMLDLBL_PAJHAHFHLEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBHPDMLDLBL_PAJHAHFHLEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x206F6640u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBHPDMLDLBL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBHPDMLDLBL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HBHPDMLDLBL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x206F6720u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HBHPDMLDLBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBHPDMLDLBL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HBHPDMLDLBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBHPDMLDLBL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HBHPDMLDLBL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x206F6800u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBHPDMLDLBL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBHPDMLDLBL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x206F6830u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBHPDMLDLBL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBHPDMLDLBL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x206F6890u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBHPDMLDLBL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBHPDMLDLBL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x206F69A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBHPDMLDLBL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBHPDMLDLBL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HBHPDMLDLBL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x206F6A40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HBHPDMLDLBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBHPDMLDLBL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBHPDMLDLBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBHPDMLDLBL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HBHPDMLDLBL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x206F6A80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBHPDMLDLBL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBHPDMLDLBL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBHPDMLDLBL) == 0x20, "HBHPDMLDLBL size mismatch");
static_assert(offsetof(HBHPDMLDLBL, DHHIJOGAOFI) == 0x10, "HBHPDMLDLBL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HBHPDMLDLBL, AFOAGLMAOCB) == 0x18, "HBHPDMLDLBL.AFOAGLMAOCB offset mismatch");
static_assert(offsetof(HBHPDMLDLBL, IOJPFPKAAOP) == 0x1C, "HBHPDMLDLBL.IOJPFPKAAOP offset mismatch");
UNITYSDK_DIAG_POP
