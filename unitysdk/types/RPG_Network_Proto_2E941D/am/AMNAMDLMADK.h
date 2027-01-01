#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMNAMDLMADK_CTOR_OFFSET UNITYSDK_OFFSET(0x207DF670)
#define AMNAMDLMADK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x207DF680)
#define AMNAMDLMADK_CCTOR_OFFSET UNITYSDK_OFFSET(0x207DFD80)
#define AMNAMDLMADK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x207DF600)
#define AMNAMDLMADK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207DF660)
#define AMNAMDLMADK_CLONE_OFFSET UNITYSDK_OFFSET(0x207DF6B0)
#define AMNAMDLMADK_DKHEMJGCFIA_OFFSET UNITYSDK_OFFSET(0x207DF720)
#define AMNAMDLMADK_OLPCNEADPCP_OFFSET UNITYSDK_OFFSET(0x207DF730)
#define AMNAMDLMADK_NGDELCBPBHO_OFFSET UNITYSDK_OFFSET(0x207DF740)
#define AMNAMDLMADK_IOAIMNHMPEL_OFFSET UNITYSDK_OFFSET(0x207DF750)
#define AMNAMDLMADK_EQUALS_OFFSET UNITYSDK_OFFSET(0x207DF760)
#define AMNAMDLMADK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x207DF870)
#define AMNAMDLMADK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207DF940)
#define AMNAMDLMADK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x207DF970)
#define AMNAMDLMADK_WRITETO_OFFSET UNITYSDK_OFFSET(0x207DF9D0)
#define AMNAMDLMADK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x207DFAB0)
#define AMNAMDLMADK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x207DFBC0)
#define AMNAMDLMADK_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x207DFC00)

namespace offsets {
struct AMNAMDLMADK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30518u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LIPPAMNIABK = 0x18u;
    static constexpr ::std::size_t kField_IJDGOPFHKMG = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x315C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x207DF670u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x207DF680u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x207DFD80u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x207DF600u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x207DF660u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x207DF6B0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_DKHEMJGCFIA = 0x207DF720u;
    static constexpr ::std::uintptr_t kRva_OLPCNEADPCP = 0x207DF730u;
    static constexpr ::std::uintptr_t kRva_NGDELCBPBHO = 0x207DF740u;
    static constexpr ::std::uintptr_t kRva_IOAIMNHMPEL = 0x207DF750u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x207DF760u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x207DF870u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x207DF940u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x207DF970u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x207DF9D0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x207DFAB0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x207DFBC0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x207DFC00u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMNAMDLMADK_TypeDefinitionIndex = 30518u;
#pragma pack(push, 1)
class AMNAMDLMADK : public ::Il2CppObject {
public:
    using u_u_c = ::AMNAMDLMADK__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 LIPPAMNIABK; // 0x18
    ::System::UInt32 IJDGOPFHKMG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AMNAMDLMADK_TypeDefinitionIndex, 0x315C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x207DF670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNAMDLMADK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNAMDLMADK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::AMNAMDLMADK*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x207DF680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::AMNAMDLMADK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNAMDLMADK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMNAMDLMADK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNAMDLMADK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x207DFD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNAMDLMADK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNAMDLMADK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x207DF600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNAMDLMADK_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNAMDLMADK_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x207DF660u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNAMDLMADK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNAMDLMADK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::AMNAMDLMADK* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x207DF6B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::AMNAMDLMADK* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNAMDLMADK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AMNAMDLMADK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNAMDLMADK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AMNAMDLMADK* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::AMNAMDLMADK*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DKHEMJGCFIA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DKHEMJGCFIA { static constexpr ::std::uintptr_t rva = 0x207DF720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKHEMJGCFIA"; using Fn = Fn_DKHEMJGCFIA; };
    ::System::UInt32 DKHEMJGCFIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNAMDLMADK_DKHEMJGCFIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNAMDLMADK_DKHEMJGCFIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OLPCNEADPCP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OLPCNEADPCP { static constexpr ::std::uintptr_t rva = 0x207DF730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLPCNEADPCP"; using Fn = Fn_OLPCNEADPCP; };
    ::System::Void OLPCNEADPCP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNAMDLMADK_OLPCNEADPCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNAMDLMADK_OLPCNEADPCP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGDELCBPBHO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NGDELCBPBHO { static constexpr ::std::uintptr_t rva = 0x207DF740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGDELCBPBHO"; using Fn = Fn_NGDELCBPBHO; };
    ::System::UInt32 NGDELCBPBHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNAMDLMADK_NGDELCBPBHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNAMDLMADK_NGDELCBPBHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IOAIMNHMPEL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IOAIMNHMPEL { static constexpr ::std::uintptr_t rva = 0x207DF750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOAIMNHMPEL"; using Fn = Fn_IOAIMNHMPEL; };
    ::System::Void IOAIMNHMPEL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNAMDLMADK_IOAIMNHMPEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNAMDLMADK_IOAIMNHMPEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x207DF760u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNAMDLMADK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNAMDLMADK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::AMNAMDLMADK*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x207DF870u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::AMNAMDLMADK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNAMDLMADK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AMNAMDLMADK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNAMDLMADK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::AMNAMDLMADK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x207DF940u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNAMDLMADK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNAMDLMADK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x207DF970u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNAMDLMADK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNAMDLMADK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x207DF9D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNAMDLMADK_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNAMDLMADK_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x207DFAB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNAMDLMADK_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNAMDLMADK_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::AMNAMDLMADK*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x207DFBC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::AMNAMDLMADK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNAMDLMADK_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMNAMDLMADK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNAMDLMADK_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::AMNAMDLMADK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x207DFC00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNAMDLMADK_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNAMDLMADK_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMNAMDLMADK) == 0x20, "AMNAMDLMADK size mismatch");
static_assert(offsetof(AMNAMDLMADK, DHHIJOGAOFI) == 0x10, "AMNAMDLMADK.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(AMNAMDLMADK, LIPPAMNIABK) == 0x18, "AMNAMDLMADK.LIPPAMNIABK offset mismatch");
static_assert(offsetof(AMNAMDLMADK, IJDGOPFHKMG) == 0x1C, "AMNAMDLMADK.IJDGOPFHKMG offset mismatch");
UNITYSDK_DIAG_POP
