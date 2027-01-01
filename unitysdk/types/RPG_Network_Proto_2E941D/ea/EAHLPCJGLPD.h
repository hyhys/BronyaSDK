#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EAHLPCJGLPD_CTOR_OFFSET UNITYSDK_OFFSET(0x203D9330)
#define EAHLPCJGLPD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x203D9340)
#define EAHLPCJGLPD_CCTOR_OFFSET UNITYSDK_OFFSET(0x203D99F0)
#define EAHLPCJGLPD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x203D92F0)
#define EAHLPCJGLPD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x203D9320)
#define EAHLPCJGLPD_CLONE_OFFSET UNITYSDK_OFFSET(0x203D9370)
#define EAHLPCJGLPD_IHAAEJJCAID_OFFSET UNITYSDK_OFFSET(0x203D93C0)
#define EAHLPCJGLPD_PFAFAAKNFEA_OFFSET UNITYSDK_OFFSET(0x203D93D0)
#define EAHLPCJGLPD_EDLOLGAHHAI_OFFSET UNITYSDK_OFFSET(0x203D93E0)
#define EAHLPCJGLPD_NELKPMFACEG_OFFSET UNITYSDK_OFFSET(0x203D93F0)
#define EAHLPCJGLPD_EQUALS_OFFSET UNITYSDK_OFFSET(0x203D9400)
#define EAHLPCJGLPD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x203D94E0)
#define EAHLPCJGLPD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x203D95B0)
#define EAHLPCJGLPD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x203D95E0)
#define EAHLPCJGLPD_WRITETO_OFFSET UNITYSDK_OFFSET(0x203D9640)
#define EAHLPCJGLPD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x203D9720)
#define EAHLPCJGLPD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x203D9830)
#define EAHLPCJGLPD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x203D9870)

namespace offsets {
struct EAHLPCJGLPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32730u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_GAIDIMLKJDG = 0x18u;
    static constexpr ::std::size_t kField_KOPDDGPCLKF = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x28D40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x203D9330u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x203D9340u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x203D99F0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x203D92F0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x203D9320u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x203D9370u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IHAAEJJCAID = 0x203D93C0u;
    static constexpr ::std::uintptr_t kRva_PFAFAAKNFEA = 0x203D93D0u;
    static constexpr ::std::uintptr_t kRva_EDLOLGAHHAI = 0x203D93E0u;
    static constexpr ::std::uintptr_t kRva_NELKPMFACEG = 0x203D93F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x203D9400u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x203D94E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x203D95B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x203D95E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x203D9640u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x203D9720u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x203D9830u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x203D9870u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAHLPCJGLPD_TypeDefinitionIndex = 32730u;
#pragma pack(push, 1)
class EAHLPCJGLPD : public ::Il2CppObject {
public:
    using u_u_c = ::EAHLPCJGLPD__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 GAIDIMLKJDG; // 0x18
    ::System::UInt32 KOPDDGPCLKF; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EAHLPCJGLPD_TypeDefinitionIndex, 0x28D40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x203D9330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHLPCJGLPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHLPCJGLPD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EAHLPCJGLPD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x203D9340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EAHLPCJGLPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHLPCJGLPD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAHLPCJGLPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHLPCJGLPD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x203D99F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHLPCJGLPD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHLPCJGLPD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x203D92F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHLPCJGLPD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHLPCJGLPD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x203D9320u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHLPCJGLPD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHLPCJGLPD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::EAHLPCJGLPD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x203D9370u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::EAHLPCJGLPD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHLPCJGLPD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EAHLPCJGLPD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHLPCJGLPD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EAHLPCJGLPD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::EAHLPCJGLPD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IHAAEJJCAID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IHAAEJJCAID { static constexpr ::std::uintptr_t rva = 0x203D93C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHAAEJJCAID"; using Fn = Fn_IHAAEJJCAID; };
    ::System::UInt32 IHAAEJJCAID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHLPCJGLPD_IHAAEJJCAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHLPCJGLPD_IHAAEJJCAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PFAFAAKNFEA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PFAFAAKNFEA { static constexpr ::std::uintptr_t rva = 0x203D93D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFAFAAKNFEA"; using Fn = Fn_PFAFAAKNFEA; };
    ::System::Void PFAFAAKNFEA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHLPCJGLPD_PFAFAAKNFEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHLPCJGLPD_PFAFAAKNFEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDLOLGAHHAI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EDLOLGAHHAI { static constexpr ::std::uintptr_t rva = 0x203D93E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDLOLGAHHAI"; using Fn = Fn_EDLOLGAHHAI; };
    ::System::UInt32 EDLOLGAHHAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHLPCJGLPD_EDLOLGAHHAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHLPCJGLPD_EDLOLGAHHAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NELKPMFACEG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NELKPMFACEG { static constexpr ::std::uintptr_t rva = 0x203D93F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NELKPMFACEG"; using Fn = Fn_NELKPMFACEG; };
    ::System::Void NELKPMFACEG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHLPCJGLPD_NELKPMFACEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHLPCJGLPD_NELKPMFACEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x203D9400u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHLPCJGLPD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHLPCJGLPD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::EAHLPCJGLPD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x203D94E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::EAHLPCJGLPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHLPCJGLPD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EAHLPCJGLPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHLPCJGLPD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::EAHLPCJGLPD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x203D95B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHLPCJGLPD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHLPCJGLPD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x203D95E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHLPCJGLPD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHLPCJGLPD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x203D9640u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHLPCJGLPD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHLPCJGLPD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x203D9720u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHLPCJGLPD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHLPCJGLPD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::EAHLPCJGLPD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x203D9830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::EAHLPCJGLPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHLPCJGLPD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAHLPCJGLPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHLPCJGLPD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::EAHLPCJGLPD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x203D9870u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHLPCJGLPD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHLPCJGLPD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAHLPCJGLPD) == 0x20, "EAHLPCJGLPD size mismatch");
static_assert(offsetof(EAHLPCJGLPD, DHHIJOGAOFI) == 0x10, "EAHLPCJGLPD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(EAHLPCJGLPD, GAIDIMLKJDG) == 0x18, "EAHLPCJGLPD.GAIDIMLKJDG offset mismatch");
static_assert(offsetof(EAHLPCJGLPD, KOPDDGPCLKF) == 0x1C, "EAHLPCJGLPD.KOPDDGPCLKF offset mismatch");
UNITYSDK_DIAG_POP
