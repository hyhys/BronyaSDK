#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AAIMICLLCKE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE65380)
#define AAIMICLLCKE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FE65390)
#define AAIMICLLCKE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE65E80)
#define AAIMICLLCKE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FE65310)
#define AAIMICLLCKE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FE65370)
#define AAIMICLLCKE_CLONE_OFFSET UNITYSDK_OFFSET(0x1FE65410)
#define AAIMICLLCKE_OCKODBAMFPL_OFFSET UNITYSDK_OFFSET(0x1FE654D0)
#define AAIMICLLCKE_DOKGDPEPGBM_OFFSET UNITYSDK_OFFSET(0x1FE654E0)
#define AAIMICLLCKE_GNBLPHNBPGA_OFFSET UNITYSDK_OFFSET(0x1FE654F0)
#define AAIMICLLCKE_BAHNOLHGCAC_OFFSET UNITYSDK_OFFSET(0x1FE65500)
#define AAIMICLLCKE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FE65510)
#define AAIMICLLCKE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FE656C0)
#define AAIMICLLCKE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FE65840)
#define AAIMICLLCKE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FE65970)
#define AAIMICLLCKE_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FE659D0)
#define AAIMICLLCKE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FE65AB0)
#define AAIMICLLCKE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FE65B80)
#define AAIMICLLCKE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FE65C90)

namespace offsets {
struct AAIMICLLCKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33461u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_INKIPGKALCA = 0x18u;
    static constexpr ::std::size_t kField_GJPBFGGIPGC = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1F230u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE65380u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FE65390u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE65E80u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FE65310u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FE65370u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FE65410u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OCKODBAMFPL = 0x1FE654D0u;
    static constexpr ::std::uintptr_t kRva_DOKGDPEPGBM = 0x1FE654E0u;
    static constexpr ::std::uintptr_t kRva_GNBLPHNBPGA = 0x1FE654F0u;
    static constexpr ::std::uintptr_t kRva_BAHNOLHGCAC = 0x1FE65500u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FE65510u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FE656C0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FE65840u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FE65970u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FE659D0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FE65AB0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FE65B80u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FE65C90u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAIMICLLCKE_TypeDefinitionIndex = 33461u;
#pragma pack(push, 1)
class AAIMICLLCKE : public ::Il2CppObject {
public:
    using u_u_c = ::AAIMICLLCKE__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::NCFKHDIKCNI* INKIPGKALCA; // 0x18
    ::System::UInt32 GJPBFGGIPGC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AAIMICLLCKE_TypeDefinitionIndex, 0x1F230u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE65380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAIMICLLCKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAIMICLLCKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::AAIMICLLCKE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FE65390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::AAIMICLLCKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAIMICLLCKE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AAIMICLLCKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAIMICLLCKE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE65E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAIMICLLCKE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAIMICLLCKE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FE65310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAIMICLLCKE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAIMICLLCKE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FE65370u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAIMICLLCKE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAIMICLLCKE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::AAIMICLLCKE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FE65410u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::AAIMICLLCKE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAIMICLLCKE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AAIMICLLCKE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAIMICLLCKE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AAIMICLLCKE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::AAIMICLLCKE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OCKODBAMFPL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OCKODBAMFPL { static constexpr ::std::uintptr_t rva = 0x1FE654D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCKODBAMFPL"; using Fn = Fn_OCKODBAMFPL; };
    ::System::UInt32 OCKODBAMFPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAIMICLLCKE_OCKODBAMFPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAIMICLLCKE_OCKODBAMFPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DOKGDPEPGBM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DOKGDPEPGBM { static constexpr ::std::uintptr_t rva = 0x1FE654E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOKGDPEPGBM"; using Fn = Fn_DOKGDPEPGBM; };
    ::System::Void DOKGDPEPGBM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAIMICLLCKE_DOKGDPEPGBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAIMICLLCKE_DOKGDPEPGBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNBLPHNBPGA = ::NCFKHDIKCNI* (*)(void*, const ::MethodInfo*);
    struct Hook_GNBLPHNBPGA { static constexpr ::std::uintptr_t rva = 0x1FE654F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNBLPHNBPGA"; using Fn = Fn_GNBLPHNBPGA; };
    ::NCFKHDIKCNI* GNBLPHNBPGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAIMICLLCKE_GNBLPHNBPGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NCFKHDIKCNI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAIMICLLCKE_GNBLPHNBPGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BAHNOLHGCAC = ::System::Void (*)(void*, ::NCFKHDIKCNI*, const ::MethodInfo*);
    struct Hook_BAHNOLHGCAC { static constexpr ::std::uintptr_t rva = 0x1FE65500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAHNOLHGCAC"; using Fn = Fn_BAHNOLHGCAC; };
    ::System::Void BAHNOLHGCAC(::NCFKHDIKCNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAIMICLLCKE_BAHNOLHGCAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NCFKHDIKCNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAIMICLLCKE_BAHNOLHGCAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FE65510u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAIMICLLCKE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAIMICLLCKE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::AAIMICLLCKE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FE656C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::AAIMICLLCKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAIMICLLCKE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AAIMICLLCKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAIMICLLCKE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::AAIMICLLCKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FE65840u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAIMICLLCKE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAIMICLLCKE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FE65970u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAIMICLLCKE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAIMICLLCKE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FE659D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAIMICLLCKE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAIMICLLCKE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FE65AB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAIMICLLCKE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAIMICLLCKE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::AAIMICLLCKE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FE65B80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::AAIMICLLCKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAIMICLLCKE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AAIMICLLCKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAIMICLLCKE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::AAIMICLLCKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FE65C90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAIMICLLCKE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAIMICLLCKE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AAIMICLLCKE) == 0x28, "AAIMICLLCKE size mismatch");
static_assert(offsetof(AAIMICLLCKE, DHHIJOGAOFI) == 0x10, "AAIMICLLCKE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(AAIMICLLCKE, INKIPGKALCA) == 0x18, "AAIMICLLCKE.INKIPGKALCA offset mismatch");
static_assert(offsetof(AAIMICLLCKE, GJPBFGGIPGC) == 0x20, "AAIMICLLCKE.GJPBFGGIPGC offset mismatch");
UNITYSDK_DIAG_POP
