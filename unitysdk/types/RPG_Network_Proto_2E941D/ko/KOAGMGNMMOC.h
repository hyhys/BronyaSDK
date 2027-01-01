#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/jm/JMEOHDKGMHK.h"

#define KOAGMGNMMOC_CTOR_OFFSET UNITYSDK_OFFSET(0x20AC2760)
#define KOAGMGNMMOC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20AC2770)
#define KOAGMGNMMOC_CCTOR_OFFSET UNITYSDK_OFFSET(0x20AC2E70)
#define KOAGMGNMMOC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20AC2720)
#define KOAGMGNMMOC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20AC2750)
#define KOAGMGNMMOC_CLONE_OFFSET UNITYSDK_OFFSET(0x20AC27A0)
#define KOAGMGNMMOC_ABAOJKOKINN_OFFSET UNITYSDK_OFFSET(0x20AC27F0)
#define KOAGMGNMMOC_HPIIAOJMGOP_OFFSET UNITYSDK_OFFSET(0x20AC2800)
#define KOAGMGNMMOC_OEOLLINMHND_OFFSET UNITYSDK_OFFSET(0x20AC2810)
#define KOAGMGNMMOC_GELDOFPOAJE_OFFSET UNITYSDK_OFFSET(0x20AC2820)
#define KOAGMGNMMOC_EQUALS_OFFSET UNITYSDK_OFFSET(0x20AC2830)
#define KOAGMGNMMOC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20AC2910)
#define KOAGMGNMMOC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20AC29E0)
#define KOAGMGNMMOC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20AC2A10)
#define KOAGMGNMMOC_WRITETO_OFFSET UNITYSDK_OFFSET(0x20AC2A70)
#define KOAGMGNMMOC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20AC2B60)
#define KOAGMGNMMOC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20AC2CB0)
#define KOAGMGNMMOC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20AC2CF0)

namespace offsets {
struct KOAGMGNMMOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34141u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_ACHPJOICHIK = 0x18u;
    static constexpr ::std::size_t kField_BIADFCJHOGN = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x5720u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20AC2760u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20AC2770u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20AC2E70u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20AC2720u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20AC2750u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20AC27A0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_ABAOJKOKINN = 0x20AC27F0u;
    static constexpr ::std::uintptr_t kRva_HPIIAOJMGOP = 0x20AC2800u;
    static constexpr ::std::uintptr_t kRva_OEOLLINMHND = 0x20AC2810u;
    static constexpr ::std::uintptr_t kRva_GELDOFPOAJE = 0x20AC2820u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20AC2830u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20AC2910u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20AC29E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20AC2A10u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20AC2A70u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20AC2B60u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20AC2CB0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20AC2CF0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOAGMGNMMOC_TypeDefinitionIndex = 34141u;
#pragma pack(push, 1)
class KOAGMGNMMOC : public ::Il2CppObject {
public:
    using u_u_c = ::KOAGMGNMMOC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 ACHPJOICHIK; // 0x18
    ::JMEOHDKGMHK BIADFCJHOGN; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KOAGMGNMMOC_TypeDefinitionIndex, 0x5720u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20AC2760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAGMGNMMOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAGMGNMMOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KOAGMGNMMOC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20AC2770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KOAGMGNMMOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAGMGNMMOC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOAGMGNMMOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAGMGNMMOC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20AC2E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAGMGNMMOC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAGMGNMMOC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20AC2720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAGMGNMMOC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAGMGNMMOC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20AC2750u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAGMGNMMOC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAGMGNMMOC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::KOAGMGNMMOC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20AC27A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::KOAGMGNMMOC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAGMGNMMOC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KOAGMGNMMOC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAGMGNMMOC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KOAGMGNMMOC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::KOAGMGNMMOC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ABAOJKOKINN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ABAOJKOKINN { static constexpr ::std::uintptr_t rva = 0x20AC27F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABAOJKOKINN"; using Fn = Fn_ABAOJKOKINN; };
    ::System::UInt32 ABAOJKOKINN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAGMGNMMOC_ABAOJKOKINN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAGMGNMMOC_ABAOJKOKINN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HPIIAOJMGOP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HPIIAOJMGOP { static constexpr ::std::uintptr_t rva = 0x20AC2800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPIIAOJMGOP"; using Fn = Fn_HPIIAOJMGOP; };
    ::System::Void HPIIAOJMGOP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAGMGNMMOC_HPIIAOJMGOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAGMGNMMOC_HPIIAOJMGOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEOLLINMHND = ::JMEOHDKGMHK (*)(void*, const ::MethodInfo*);
    struct Hook_OEOLLINMHND { static constexpr ::std::uintptr_t rva = 0x20AC2810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEOLLINMHND"; using Fn = Fn_OEOLLINMHND; };
    ::JMEOHDKGMHK OEOLLINMHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAGMGNMMOC_OEOLLINMHND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JMEOHDKGMHK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAGMGNMMOC_OEOLLINMHND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GELDOFPOAJE = ::System::Void (*)(void*, ::JMEOHDKGMHK, const ::MethodInfo*);
    struct Hook_GELDOFPOAJE { static constexpr ::std::uintptr_t rva = 0x20AC2820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GELDOFPOAJE"; using Fn = Fn_GELDOFPOAJE; };
    ::System::Void GELDOFPOAJE(::JMEOHDKGMHK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAGMGNMMOC_GELDOFPOAJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMEOHDKGMHK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAGMGNMMOC_GELDOFPOAJE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20AC2830u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAGMGNMMOC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAGMGNMMOC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::KOAGMGNMMOC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20AC2910u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::KOAGMGNMMOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAGMGNMMOC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KOAGMGNMMOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAGMGNMMOC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::KOAGMGNMMOC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20AC29E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAGMGNMMOC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAGMGNMMOC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20AC2A10u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAGMGNMMOC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAGMGNMMOC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20AC2A70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAGMGNMMOC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAGMGNMMOC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20AC2B60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAGMGNMMOC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAGMGNMMOC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::KOAGMGNMMOC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20AC2CB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::KOAGMGNMMOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAGMGNMMOC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOAGMGNMMOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAGMGNMMOC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::KOAGMGNMMOC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20AC2CF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAGMGNMMOC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAGMGNMMOC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOAGMGNMMOC) == 0x20, "KOAGMGNMMOC size mismatch");
static_assert(offsetof(KOAGMGNMMOC, DHHIJOGAOFI) == 0x10, "KOAGMGNMMOC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(KOAGMGNMMOC, ACHPJOICHIK) == 0x18, "KOAGMGNMMOC.ACHPJOICHIK offset mismatch");
static_assert(offsetof(KOAGMGNMMOC, BIADFCJHOGN) == 0x1C, "KOAGMGNMMOC.BIADFCJHOGN offset mismatch");
UNITYSDK_DIAG_POP
