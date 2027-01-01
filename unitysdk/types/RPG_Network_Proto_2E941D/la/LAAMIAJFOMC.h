#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LAAMIAJFOMC_CTOR_OFFSET UNITYSDK_OFFSET(0x20ADF750)
#define LAAMIAJFOMC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20ADF760)
#define LAAMIAJFOMC_CCTOR_OFFSET UNITYSDK_OFFSET(0x20ADFE50)
#define LAAMIAJFOMC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20ADF6E0)
#define LAAMIAJFOMC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20ADF740)
#define LAAMIAJFOMC_CLONE_OFFSET UNITYSDK_OFFSET(0x20ADF7A0)
#define LAAMIAJFOMC_HANDMGBEFAC_OFFSET UNITYSDK_OFFSET(0x20ADF820)
#define LAAMIAJFOMC_CGFKMJKGOLB_OFFSET UNITYSDK_OFFSET(0x20ADF830)
#define LAAMIAJFOMC_LPBNKDNHLNO_OFFSET UNITYSDK_OFFSET(0x20ADF840)
#define LAAMIAJFOMC_HAPAGBPPIJB_OFFSET UNITYSDK_OFFSET(0x20ADF850)
#define LAAMIAJFOMC_EQUALS_OFFSET UNITYSDK_OFFSET(0x20ADF860)
#define LAAMIAJFOMC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20ADF970)
#define LAAMIAJFOMC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20ADFA50)
#define LAAMIAJFOMC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20ADFA80)
#define LAAMIAJFOMC_WRITETO_OFFSET UNITYSDK_OFFSET(0x20ADFAE0)
#define LAAMIAJFOMC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20ADFBF0)
#define LAAMIAJFOMC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20ADFC90)
#define LAAMIAJFOMC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20ADFCD0)

namespace offsets {
struct LAAMIAJFOMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30643u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_CPCECHCLLOP = 0x18u;
    static constexpr ::std::size_t kField_LABOOMDEBON = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x9DD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20ADF750u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20ADF760u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20ADFE50u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20ADF6E0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20ADF740u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20ADF7A0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HANDMGBEFAC = 0x20ADF820u;
    static constexpr ::std::uintptr_t kRva_CGFKMJKGOLB = 0x20ADF830u;
    static constexpr ::std::uintptr_t kRva_LPBNKDNHLNO = 0x20ADF840u;
    static constexpr ::std::uintptr_t kRva_HAPAGBPPIJB = 0x20ADF850u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20ADF860u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20ADF970u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20ADFA50u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20ADFA80u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20ADFAE0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20ADFBF0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20ADFC90u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20ADFCD0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAAMIAJFOMC_TypeDefinitionIndex = 30643u;
#pragma pack(push, 1)
class LAAMIAJFOMC : public ::Il2CppObject {
public:
    using u_u_c = ::LAAMIAJFOMC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 CPCECHCLLOP; // 0x18
    ::System::Boolean LABOOMDEBON; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LAAMIAJFOMC_TypeDefinitionIndex, 0x9DD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20ADF750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAAMIAJFOMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAAMIAJFOMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LAAMIAJFOMC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20ADF760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LAAMIAJFOMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAAMIAJFOMC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAAMIAJFOMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAAMIAJFOMC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20ADFE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAAMIAJFOMC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAAMIAJFOMC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20ADF6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAAMIAJFOMC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAAMIAJFOMC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20ADF740u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAAMIAJFOMC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAAMIAJFOMC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::LAAMIAJFOMC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20ADF7A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::LAAMIAJFOMC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAAMIAJFOMC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LAAMIAJFOMC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAAMIAJFOMC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LAAMIAJFOMC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::LAAMIAJFOMC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HANDMGBEFAC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HANDMGBEFAC { static constexpr ::std::uintptr_t rva = 0x20ADF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HANDMGBEFAC"; using Fn = Fn_HANDMGBEFAC; };
    ::System::UInt32 HANDMGBEFAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAAMIAJFOMC_HANDMGBEFAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAAMIAJFOMC_HANDMGBEFAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CGFKMJKGOLB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CGFKMJKGOLB { static constexpr ::std::uintptr_t rva = 0x20ADF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGFKMJKGOLB"; using Fn = Fn_CGFKMJKGOLB; };
    ::System::Void CGFKMJKGOLB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAAMIAJFOMC_CGFKMJKGOLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAAMIAJFOMC_CGFKMJKGOLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPBNKDNHLNO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LPBNKDNHLNO { static constexpr ::std::uintptr_t rva = 0x20ADF840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPBNKDNHLNO"; using Fn = Fn_LPBNKDNHLNO; };
    ::System::Boolean LPBNKDNHLNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAAMIAJFOMC_LPBNKDNHLNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAAMIAJFOMC_LPBNKDNHLNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HAPAGBPPIJB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HAPAGBPPIJB { static constexpr ::std::uintptr_t rva = 0x20ADF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAPAGBPPIJB"; using Fn = Fn_HAPAGBPPIJB; };
    ::System::Void HAPAGBPPIJB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAAMIAJFOMC_HAPAGBPPIJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAAMIAJFOMC_HAPAGBPPIJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20ADF860u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAAMIAJFOMC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAAMIAJFOMC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LAAMIAJFOMC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20ADF970u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LAAMIAJFOMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAAMIAJFOMC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LAAMIAJFOMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAAMIAJFOMC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LAAMIAJFOMC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20ADFA50u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAAMIAJFOMC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAAMIAJFOMC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20ADFA80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAAMIAJFOMC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAAMIAJFOMC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20ADFAE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAAMIAJFOMC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAAMIAJFOMC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20ADFBF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAAMIAJFOMC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAAMIAJFOMC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::LAAMIAJFOMC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20ADFC90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::LAAMIAJFOMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAAMIAJFOMC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAAMIAJFOMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAAMIAJFOMC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::LAAMIAJFOMC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20ADFCD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAAMIAJFOMC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAAMIAJFOMC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAAMIAJFOMC) == 0x20, "LAAMIAJFOMC size mismatch");
static_assert(offsetof(LAAMIAJFOMC, DHHIJOGAOFI) == 0x10, "LAAMIAJFOMC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(LAAMIAJFOMC, CPCECHCLLOP) == 0x18, "LAAMIAJFOMC.CPCECHCLLOP offset mismatch");
static_assert(offsetof(LAAMIAJFOMC, LABOOMDEBON) == 0x1C, "LAAMIAJFOMC.LABOOMDEBON offset mismatch");
UNITYSDK_DIAG_POP
