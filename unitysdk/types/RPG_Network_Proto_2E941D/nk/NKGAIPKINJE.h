#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKGAIPKINJE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF0A850)
#define NKGAIPKINJE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FF0A860)
#define NKGAIPKINJE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF0B230)
#define NKGAIPKINJE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FF0A7E0)
#define NKGAIPKINJE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FF0A840)
#define NKGAIPKINJE_CLONE_OFFSET UNITYSDK_OFFSET(0x1FF0A8F0)
#define NKGAIPKINJE_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0x1FF0A9D0)
#define NKGAIPKINJE_IGMALHMOLNF_OFFSET UNITYSDK_OFFSET(0x1FF0A9E0)
#define NKGAIPKINJE_KNPCDHFHHJC_OFFSET UNITYSDK_OFFSET(0x1FF0A9F0)
#define NKGAIPKINJE_KOLIPMHGHEI_OFFSET UNITYSDK_OFFSET(0x1FF0AA00)
#define NKGAIPKINJE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FF0AA10)
#define NKGAIPKINJE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FF0ABC0)
#define NKGAIPKINJE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FF0AD40)
#define NKGAIPKINJE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FF0ADA0)
#define NKGAIPKINJE_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FF0AE00)
#define NKGAIPKINJE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FF0AEE0)
#define NKGAIPKINJE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FF0AFB0)
#define NKGAIPKINJE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FF0B080)

namespace offsets {
struct NKGAIPKINJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29934u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_MEIDKGEOJGL = 0x18u;
    static constexpr ::std::size_t kField_GMPNCOBOFDM = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x12CF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FF0A850u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FF0A860u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FF0B230u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FF0A7E0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FF0A840u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FF0A8F0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0x1FF0A9D0u;
    static constexpr ::std::uintptr_t kRva_IGMALHMOLNF = 0x1FF0A9E0u;
    static constexpr ::std::uintptr_t kRva_KNPCDHFHHJC = 0x1FF0A9F0u;
    static constexpr ::std::uintptr_t kRva_KOLIPMHGHEI = 0x1FF0AA00u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FF0AA10u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FF0ABC0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FF0AD40u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FF0ADA0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FF0AE00u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FF0AEE0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FF0AFB0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FF0B080u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKGAIPKINJE_TypeDefinitionIndex = 29934u;
#pragma pack(push, 1)
class NKGAIPKINJE : public ::Il2CppObject {
public:
    using u_u_c = ::NKGAIPKINJE__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::KIAKKNFLEPN* MEIDKGEOJGL; // 0x18
    ::System::UInt32 GMPNCOBOFDM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NKGAIPKINJE_TypeDefinitionIndex, 0x12CF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FF0A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGAIPKINJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGAIPKINJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NKGAIPKINJE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FF0A860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NKGAIPKINJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGAIPKINJE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKGAIPKINJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGAIPKINJE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FF0B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGAIPKINJE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGAIPKINJE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FF0A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGAIPKINJE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGAIPKINJE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FF0A840u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGAIPKINJE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGAIPKINJE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::NKGAIPKINJE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FF0A8F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::NKGAIPKINJE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGAIPKINJE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NKGAIPKINJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGAIPKINJE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NKGAIPKINJE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::NKGAIPKINJE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JBIOGKPHKKC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0x1FF0A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::System::UInt32 JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGAIPKINJE_JBIOGKPHKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGAIPKINJE_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IGMALHMOLNF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IGMALHMOLNF { static constexpr ::std::uintptr_t rva = 0x1FF0A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGMALHMOLNF"; using Fn = Fn_IGMALHMOLNF; };
    ::System::Void IGMALHMOLNF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGAIPKINJE_IGMALHMOLNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGAIPKINJE_IGMALHMOLNF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNPCDHFHHJC = ::KIAKKNFLEPN* (*)(void*, const ::MethodInfo*);
    struct Hook_KNPCDHFHHJC { static constexpr ::std::uintptr_t rva = 0x1FF0A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNPCDHFHHJC"; using Fn = Fn_KNPCDHFHHJC; };
    ::KIAKKNFLEPN* KNPCDHFHHJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGAIPKINJE_KNPCDHFHHJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KIAKKNFLEPN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGAIPKINJE_KNPCDHFHHJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KOLIPMHGHEI = ::System::Void (*)(void*, ::KIAKKNFLEPN*, const ::MethodInfo*);
    struct Hook_KOLIPMHGHEI { static constexpr ::std::uintptr_t rva = 0x1FF0AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOLIPMHGHEI"; using Fn = Fn_KOLIPMHGHEI; };
    ::System::Void KOLIPMHGHEI(::KIAKKNFLEPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGAIPKINJE_KOLIPMHGHEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KIAKKNFLEPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGAIPKINJE_KOLIPMHGHEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FF0AA10u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGAIPKINJE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGAIPKINJE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NKGAIPKINJE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FF0ABC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NKGAIPKINJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGAIPKINJE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKGAIPKINJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGAIPKINJE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NKGAIPKINJE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FF0AD40u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGAIPKINJE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGAIPKINJE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FF0ADA0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGAIPKINJE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGAIPKINJE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FF0AE00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGAIPKINJE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGAIPKINJE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FF0AEE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGAIPKINJE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGAIPKINJE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::NKGAIPKINJE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FF0AFB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::NKGAIPKINJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGAIPKINJE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKGAIPKINJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGAIPKINJE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::NKGAIPKINJE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FF0B080u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGAIPKINJE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGAIPKINJE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKGAIPKINJE) == 0x28, "NKGAIPKINJE size mismatch");
static_assert(offsetof(NKGAIPKINJE, DHHIJOGAOFI) == 0x10, "NKGAIPKINJE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(NKGAIPKINJE, MEIDKGEOJGL) == 0x18, "NKGAIPKINJE.MEIDKGEOJGL offset mismatch");
static_assert(offsetof(NKGAIPKINJE, GMPNCOBOFDM) == 0x20, "NKGAIPKINJE.GMPNCOBOFDM offset mismatch");
UNITYSDK_DIAG_POP
