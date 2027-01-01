#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ac/ACINIALAFDE.h"

#define KNEJEHOOFGI_CTOR_OFFSET UNITYSDK_OFFSET(0x20AB9420)
#define KNEJEHOOFGI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20AB9430)
#define KNEJEHOOFGI_CCTOR_OFFSET UNITYSDK_OFFSET(0x20AB9B30)
#define KNEJEHOOFGI_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20AB93E0)
#define KNEJEHOOFGI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20AB9410)
#define KNEJEHOOFGI_CLONE_OFFSET UNITYSDK_OFFSET(0x20AB9460)
#define KNEJEHOOFGI_KMHNKEJMDAK_OFFSET UNITYSDK_OFFSET(0x20AB94B0)
#define KNEJEHOOFGI_FMFGOAPKGAB_OFFSET UNITYSDK_OFFSET(0x20AB94C0)
#define KNEJEHOOFGI_AENLBGLIBJL_OFFSET UNITYSDK_OFFSET(0x20AB94D0)
#define KNEJEHOOFGI_AIMMOANBDCA_OFFSET UNITYSDK_OFFSET(0x20AB94E0)
#define KNEJEHOOFGI_EQUALS_OFFSET UNITYSDK_OFFSET(0x20AB94F0)
#define KNEJEHOOFGI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20AB95D0)
#define KNEJEHOOFGI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20AB96A0)
#define KNEJEHOOFGI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20AB96D0)
#define KNEJEHOOFGI_WRITETO_OFFSET UNITYSDK_OFFSET(0x20AB9730)
#define KNEJEHOOFGI_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20AB9820)
#define KNEJEHOOFGI_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20AB9970)
#define KNEJEHOOFGI_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20AB99B0)

namespace offsets {
struct KNEJEHOOFGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34589u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_CFCAMOAGIDE = 0x18u;
    static constexpr ::std::size_t kField_LJDBCGPFFDH = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x4720u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20AB9420u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20AB9430u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20AB9B30u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20AB93E0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20AB9410u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20AB9460u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KMHNKEJMDAK = 0x20AB94B0u;
    static constexpr ::std::uintptr_t kRva_FMFGOAPKGAB = 0x20AB94C0u;
    static constexpr ::std::uintptr_t kRva_AENLBGLIBJL = 0x20AB94D0u;
    static constexpr ::std::uintptr_t kRva_AIMMOANBDCA = 0x20AB94E0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20AB94F0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20AB95D0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20AB96A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20AB96D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20AB9730u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20AB9820u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20AB9970u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20AB99B0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNEJEHOOFGI_TypeDefinitionIndex = 34589u;
#pragma pack(push, 1)
class KNEJEHOOFGI : public ::Il2CppObject {
public:
    using u_u_c = ::KNEJEHOOFGI__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::ACINIALAFDE CFCAMOAGIDE; // 0x18
    ::System::UInt32 LJDBCGPFFDH; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KNEJEHOOFGI_TypeDefinitionIndex, 0x4720u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20AB9420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEJEHOOFGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEJEHOOFGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KNEJEHOOFGI*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20AB9430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KNEJEHOOFGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEJEHOOFGI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNEJEHOOFGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEJEHOOFGI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20AB9B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEJEHOOFGI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEJEHOOFGI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20AB93E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEJEHOOFGI_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEJEHOOFGI_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20AB9410u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEJEHOOFGI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEJEHOOFGI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::KNEJEHOOFGI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20AB9460u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::KNEJEHOOFGI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEJEHOOFGI_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNEJEHOOFGI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEJEHOOFGI_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KNEJEHOOFGI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::KNEJEHOOFGI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KMHNKEJMDAK = ::ACINIALAFDE (*)(void*, const ::MethodInfo*);
    struct Hook_KMHNKEJMDAK { static constexpr ::std::uintptr_t rva = 0x20AB94B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMHNKEJMDAK"; using Fn = Fn_KMHNKEJMDAK; };
    ::ACINIALAFDE KMHNKEJMDAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEJEHOOFGI_KMHNKEJMDAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ACINIALAFDE (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEJEHOOFGI_KMHNKEJMDAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMFGOAPKGAB = ::System::Void (*)(void*, ::ACINIALAFDE, const ::MethodInfo*);
    struct Hook_FMFGOAPKGAB { static constexpr ::std::uintptr_t rva = 0x20AB94C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMFGOAPKGAB"; using Fn = Fn_FMFGOAPKGAB; };
    ::System::Void FMFGOAPKGAB(::ACINIALAFDE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEJEHOOFGI_FMFGOAPKGAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACINIALAFDE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEJEHOOFGI_FMFGOAPKGAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AENLBGLIBJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AENLBGLIBJL { static constexpr ::std::uintptr_t rva = 0x20AB94D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AENLBGLIBJL"; using Fn = Fn_AENLBGLIBJL; };
    ::System::UInt32 AENLBGLIBJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEJEHOOFGI_AENLBGLIBJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEJEHOOFGI_AENLBGLIBJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AIMMOANBDCA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AIMMOANBDCA { static constexpr ::std::uintptr_t rva = 0x20AB94E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIMMOANBDCA"; using Fn = Fn_AIMMOANBDCA; };
    ::System::Void AIMMOANBDCA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEJEHOOFGI_AIMMOANBDCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEJEHOOFGI_AIMMOANBDCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20AB94F0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEJEHOOFGI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEJEHOOFGI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::KNEJEHOOFGI*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20AB95D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::KNEJEHOOFGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEJEHOOFGI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KNEJEHOOFGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEJEHOOFGI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::KNEJEHOOFGI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20AB96A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEJEHOOFGI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEJEHOOFGI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20AB96D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEJEHOOFGI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEJEHOOFGI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20AB9730u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEJEHOOFGI_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEJEHOOFGI_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20AB9820u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEJEHOOFGI_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEJEHOOFGI_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::KNEJEHOOFGI*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20AB9970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::KNEJEHOOFGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEJEHOOFGI_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNEJEHOOFGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEJEHOOFGI_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::KNEJEHOOFGI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20AB99B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNEJEHOOFGI_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNEJEHOOFGI_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNEJEHOOFGI) == 0x20, "KNEJEHOOFGI size mismatch");
static_assert(offsetof(KNEJEHOOFGI, DHHIJOGAOFI) == 0x10, "KNEJEHOOFGI.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(KNEJEHOOFGI, CFCAMOAGIDE) == 0x18, "KNEJEHOOFGI.CFCAMOAGIDE offset mismatch");
static_assert(offsetof(KNEJEHOOFGI, LJDBCGPFFDH) == 0x1C, "KNEJEHOOFGI.LJDBCGPFFDH offset mismatch");
UNITYSDK_DIAG_POP
