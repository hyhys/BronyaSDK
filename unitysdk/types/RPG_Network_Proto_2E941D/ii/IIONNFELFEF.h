#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIONNFELFEF_CTOR_OFFSET UNITYSDK_OFFSET(0x208691E0)
#define IIONNFELFEF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20869230)
#define IIONNFELFEF_CCTOR_OFFSET UNITYSDK_OFFSET(0x208699E0)
#define IIONNFELFEF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x208691A0)
#define IIONNFELFEF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x208691D0)
#define IIONNFELFEF_CLONE_OFFSET UNITYSDK_OFFSET(0x208692C0)
#define IIONNFELFEF_GHCGBBHOAKB_OFFSET UNITYSDK_OFFSET(0x208692F0)
#define IIONNFELFEF_ENJNOMANLCN_OFFSET UNITYSDK_OFFSET(0x20869300)
#define IIONNFELFEF_INIAEFKIMIF_OFFSET UNITYSDK_OFFSET(0x20869310)
#define IIONNFELFEF_EIHBHBIBNBL_OFFSET UNITYSDK_OFFSET(0x20869320)
#define IIONNFELFEF_JHBEABOPDPB_OFFSET UNITYSDK_OFFSET(0x20869330)
#define IIONNFELFEF_EQUALS_OFFSET UNITYSDK_OFFSET(0x20869340)
#define IIONNFELFEF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x208693C0)
#define IIONNFELFEF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x208694C0)
#define IIONNFELFEF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x208695C0)
#define IIONNFELFEF_WRITETO_OFFSET UNITYSDK_OFFSET(0x20869620)
#define IIONNFELFEF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20869750)
#define IIONNFELFEF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x208698B0)
#define IIONNFELFEF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20869910)

namespace offsets {
struct IIONNFELFEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27031u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_HDGABKLFBII = 0x18u;
    static constexpr ::std::size_t kField_HKBELAOEBIC = 0x20u;
    static constexpr ::std::size_t kField_AEKECGJLGEF = 0x24u;
    static constexpr ::std::uint32_t kStatic_GEHKNNBGFMJ = 0x36360u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x36368u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x208691E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20869230u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x208699E0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x208691A0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x208691D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x208692C0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_GHCGBBHOAKB = 0x208692F0u;
    static constexpr ::std::uintptr_t kRva_ENJNOMANLCN = 0x20869300u;
    static constexpr ::std::uintptr_t kRva_INIAEFKIMIF = 0x20869310u;
    static constexpr ::std::uintptr_t kRva_EIHBHBIBNBL = 0x20869320u;
    static constexpr ::std::uintptr_t kRva_JHBEABOPDPB = 0x20869330u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20869340u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x208693C0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x208694C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x208695C0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20869620u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20869750u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x208698B0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20869910u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIONNFELFEF_TypeDefinitionIndex = 27031u;
#pragma pack(push, 1)
class IIONNFELFEF : public ::Il2CppObject {
public:
    using u_u_c = ::IIONNFELFEF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* HDGABKLFBII; // 0x18
    ::System::UInt32 HKBELAOEBIC; // 0x20
    ::System::UInt32 AEKECGJLGEF; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_GEHKNNBGFMJ() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IIONNFELFEF_TypeDefinitionIndex, 0x36360u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IIONNFELFEF_TypeDefinitionIndex, 0x36368u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x208691E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIONNFELFEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIONNFELFEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::IIONNFELFEF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20869230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::IIONNFELFEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIONNFELFEF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IIONNFELFEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIONNFELFEF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x208699E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIONNFELFEF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIONNFELFEF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x208691A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIONNFELFEF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIONNFELFEF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x208691D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIONNFELFEF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIONNFELFEF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::IIONNFELFEF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x208692C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::IIONNFELFEF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIONNFELFEF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IIONNFELFEF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIONNFELFEF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IIONNFELFEF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::IIONNFELFEF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GHCGBBHOAKB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GHCGBBHOAKB { static constexpr ::std::uintptr_t rva = 0x208692F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHCGBBHOAKB"; using Fn = Fn_GHCGBBHOAKB; };
    ::System::UInt32 GHCGBBHOAKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIONNFELFEF_GHCGBBHOAKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIONNFELFEF_GHCGBBHOAKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENJNOMANLCN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ENJNOMANLCN { static constexpr ::std::uintptr_t rva = 0x20869300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENJNOMANLCN"; using Fn = Fn_ENJNOMANLCN; };
    ::System::Void ENJNOMANLCN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIONNFELFEF_ENJNOMANLCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIONNFELFEF_ENJNOMANLCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INIAEFKIMIF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_INIAEFKIMIF { static constexpr ::std::uintptr_t rva = 0x20869310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INIAEFKIMIF"; using Fn = Fn_INIAEFKIMIF; };
    ::System::UInt32 INIAEFKIMIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIONNFELFEF_INIAEFKIMIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIONNFELFEF_INIAEFKIMIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EIHBHBIBNBL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EIHBHBIBNBL { static constexpr ::std::uintptr_t rva = 0x20869320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIHBHBIBNBL"; using Fn = Fn_EIHBHBIBNBL; };
    ::System::Void EIHBHBIBNBL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIONNFELFEF_EIHBHBIBNBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIONNFELFEF_EIHBHBIBNBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHBEABOPDPB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JHBEABOPDPB { static constexpr ::std::uintptr_t rva = 0x20869330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHBEABOPDPB"; using Fn = Fn_JHBEABOPDPB; };
    ::Il2CppObject* JHBEABOPDPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIONNFELFEF_JHBEABOPDPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIONNFELFEF_JHBEABOPDPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20869340u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIONNFELFEF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIONNFELFEF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::IIONNFELFEF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x208693C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::IIONNFELFEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIONNFELFEF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IIONNFELFEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIONNFELFEF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::IIONNFELFEF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x208694C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIONNFELFEF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIONNFELFEF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x208695C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIONNFELFEF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIONNFELFEF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20869620u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIONNFELFEF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIONNFELFEF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20869750u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIONNFELFEF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIONNFELFEF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::IIONNFELFEF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x208698B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::IIONNFELFEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIONNFELFEF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IIONNFELFEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIONNFELFEF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::IIONNFELFEF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20869910u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIONNFELFEF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIONNFELFEF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIONNFELFEF) == 0x28, "IIONNFELFEF size mismatch");
static_assert(offsetof(IIONNFELFEF, DHHIJOGAOFI) == 0x10, "IIONNFELFEF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(IIONNFELFEF, HDGABKLFBII) == 0x18, "IIONNFELFEF.HDGABKLFBII offset mismatch");
static_assert(offsetof(IIONNFELFEF, HKBELAOEBIC) == 0x20, "IIONNFELFEF.HKBELAOEBIC offset mismatch");
static_assert(offsetof(IIONNFELFEF, AEKECGJLGEF) == 0x24, "IIONNFELFEF.AEKECGJLGEF offset mismatch");
UNITYSDK_DIAG_POP
