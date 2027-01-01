#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ac/ACINIALAFDE.h"

#define DOIBLFFDHDG_CTOR_OFFSET UNITYSDK_OFFSET(0x203AD420)
#define DOIBLFFDHDG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x203AD430)
#define DOIBLFFDHDG_CCTOR_OFFSET UNITYSDK_OFFSET(0x203ADB80)
#define DOIBLFFDHDG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x203AD3B0)
#define DOIBLFFDHDG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x203AD410)
#define DOIBLFFDHDG_CLONE_OFFSET UNITYSDK_OFFSET(0x203AD460)
#define DOIBLFFDHDG_AENLBGLIBJL_OFFSET UNITYSDK_OFFSET(0x203AD4D0)
#define DOIBLFFDHDG_AIMMOANBDCA_OFFSET UNITYSDK_OFFSET(0x203AD4E0)
#define DOIBLFFDHDG_KMHNKEJMDAK_OFFSET UNITYSDK_OFFSET(0x203AD4F0)
#define DOIBLFFDHDG_FMFGOAPKGAB_OFFSET UNITYSDK_OFFSET(0x203AD500)
#define DOIBLFFDHDG_EQUALS_OFFSET UNITYSDK_OFFSET(0x203AD510)
#define DOIBLFFDHDG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x203AD620)
#define DOIBLFFDHDG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x203AD6F0)
#define DOIBLFFDHDG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x203AD720)
#define DOIBLFFDHDG_WRITETO_OFFSET UNITYSDK_OFFSET(0x203AD780)
#define DOIBLFFDHDG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x203AD870)
#define DOIBLFFDHDG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x203AD9C0)
#define DOIBLFFDHDG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x203ADA00)

namespace offsets {
struct DOIBLFFDHDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29875u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_CFCAMOAGIDE = 0x18u;
    static constexpr ::std::size_t kField_LJDBCGPFFDH = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x24FB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x203AD420u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x203AD430u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x203ADB80u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x203AD3B0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x203AD410u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x203AD460u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_AENLBGLIBJL = 0x203AD4D0u;
    static constexpr ::std::uintptr_t kRva_AIMMOANBDCA = 0x203AD4E0u;
    static constexpr ::std::uintptr_t kRva_KMHNKEJMDAK = 0x203AD4F0u;
    static constexpr ::std::uintptr_t kRva_FMFGOAPKGAB = 0x203AD500u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x203AD510u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x203AD620u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x203AD6F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x203AD720u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x203AD780u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x203AD870u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x203AD9C0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x203ADA00u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOIBLFFDHDG_TypeDefinitionIndex = 29875u;
#pragma pack(push, 1)
class DOIBLFFDHDG : public ::Il2CppObject {
public:
    using u_u_c = ::DOIBLFFDHDG__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::ACINIALAFDE CFCAMOAGIDE; // 0x18
    ::System::UInt32 LJDBCGPFFDH; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DOIBLFFDHDG_TypeDefinitionIndex, 0x24FB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x203AD420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOIBLFFDHDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOIBLFFDHDG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DOIBLFFDHDG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x203AD430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DOIBLFFDHDG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOIBLFFDHDG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DOIBLFFDHDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOIBLFFDHDG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x203ADB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOIBLFFDHDG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOIBLFFDHDG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x203AD3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOIBLFFDHDG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOIBLFFDHDG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x203AD410u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOIBLFFDHDG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOIBLFFDHDG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DOIBLFFDHDG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x203AD460u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DOIBLFFDHDG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOIBLFFDHDG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DOIBLFFDHDG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOIBLFFDHDG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DOIBLFFDHDG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DOIBLFFDHDG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AENLBGLIBJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AENLBGLIBJL { static constexpr ::std::uintptr_t rva = 0x203AD4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AENLBGLIBJL"; using Fn = Fn_AENLBGLIBJL; };
    ::System::UInt32 AENLBGLIBJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOIBLFFDHDG_AENLBGLIBJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOIBLFFDHDG_AENLBGLIBJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AIMMOANBDCA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AIMMOANBDCA { static constexpr ::std::uintptr_t rva = 0x203AD4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIMMOANBDCA"; using Fn = Fn_AIMMOANBDCA; };
    ::System::Void AIMMOANBDCA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOIBLFFDHDG_AIMMOANBDCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOIBLFFDHDG_AIMMOANBDCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMHNKEJMDAK = ::ACINIALAFDE (*)(void*, const ::MethodInfo*);
    struct Hook_KMHNKEJMDAK { static constexpr ::std::uintptr_t rva = 0x203AD4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMHNKEJMDAK"; using Fn = Fn_KMHNKEJMDAK; };
    ::ACINIALAFDE KMHNKEJMDAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOIBLFFDHDG_KMHNKEJMDAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ACINIALAFDE (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOIBLFFDHDG_KMHNKEJMDAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMFGOAPKGAB = ::System::Void (*)(void*, ::ACINIALAFDE, const ::MethodInfo*);
    struct Hook_FMFGOAPKGAB { static constexpr ::std::uintptr_t rva = 0x203AD500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMFGOAPKGAB"; using Fn = Fn_FMFGOAPKGAB; };
    ::System::Void FMFGOAPKGAB(::ACINIALAFDE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOIBLFFDHDG_FMFGOAPKGAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACINIALAFDE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOIBLFFDHDG_FMFGOAPKGAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x203AD510u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOIBLFFDHDG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOIBLFFDHDG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DOIBLFFDHDG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x203AD620u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DOIBLFFDHDG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOIBLFFDHDG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DOIBLFFDHDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOIBLFFDHDG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DOIBLFFDHDG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x203AD6F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOIBLFFDHDG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOIBLFFDHDG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x203AD720u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOIBLFFDHDG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOIBLFFDHDG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x203AD780u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOIBLFFDHDG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOIBLFFDHDG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x203AD870u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOIBLFFDHDG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOIBLFFDHDG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DOIBLFFDHDG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x203AD9C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DOIBLFFDHDG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOIBLFFDHDG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DOIBLFFDHDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOIBLFFDHDG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DOIBLFFDHDG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x203ADA00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOIBLFFDHDG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOIBLFFDHDG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOIBLFFDHDG) == 0x20, "DOIBLFFDHDG size mismatch");
static_assert(offsetof(DOIBLFFDHDG, DHHIJOGAOFI) == 0x10, "DOIBLFFDHDG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DOIBLFFDHDG, CFCAMOAGIDE) == 0x18, "DOIBLFFDHDG.CFCAMOAGIDE offset mismatch");
static_assert(offsetof(DOIBLFFDHDG, LJDBCGPFFDH) == 0x1C, "DOIBLFFDHDG.LJDBCGPFFDH offset mismatch");
UNITYSDK_DIAG_POP
