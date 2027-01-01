#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLOFKJDKEPN_CTOR_OFFSET UNITYSDK_OFFSET(0x2011EBC0)
#define PLOFKJDKEPN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2011EC10)
#define PLOFKJDKEPN_CCTOR_OFFSET UNITYSDK_OFFSET(0x2011F7B0)
#define PLOFKJDKEPN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2011EB50)
#define PLOFKJDKEPN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2011EBB0)
#define PLOFKJDKEPN_CLONE_OFFSET UNITYSDK_OFFSET(0x2011ED40)
#define PLOFKJDKEPN_NKMOCNDJCDK_OFFSET UNITYSDK_OFFSET(0x2011ED90)
#define PLOFKJDKEPN_PBFOBJMFJGN_OFFSET UNITYSDK_OFFSET(0x2011EDA0)
#define PLOFKJDKEPN_HAGCBMKKGJE_OFFSET UNITYSDK_OFFSET(0x2011EDB0)
#define PLOFKJDKEPN_EQUALS_OFFSET UNITYSDK_OFFSET(0x2011EDC0)
#define PLOFKJDKEPN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2011EFF0)
#define PLOFKJDKEPN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2011F1C0)
#define PLOFKJDKEPN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2011F260)
#define PLOFKJDKEPN_WRITETO_OFFSET UNITYSDK_OFFSET(0x2011F2C0)
#define PLOFKJDKEPN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2011F3D0)
#define PLOFKJDKEPN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2011F4C0)
#define PLOFKJDKEPN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2011F5D0)

namespace offsets {
struct PLOFKJDKEPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33440u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHNIEACFJFL = 0x10u;
    static constexpr ::std::size_t kField_PNOPCAMBBDI = 0x18u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x20u;
    static constexpr ::std::uint32_t kStatic_LBEBIPBKKAK = 0x24C60u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x24C68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2011EBC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2011EC10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2011F7B0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2011EB50u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2011EBB0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2011ED40u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NKMOCNDJCDK = 0x2011ED90u;
    static constexpr ::std::uintptr_t kRva_PBFOBJMFJGN = 0x2011EDA0u;
    static constexpr ::std::uintptr_t kRva_HAGCBMKKGJE = 0x2011EDB0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2011EDC0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2011EFF0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2011F1C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2011F260u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2011F2C0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2011F3D0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2011F4C0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2011F5D0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLOFKJDKEPN_TypeDefinitionIndex = 33440u;
#pragma pack(push, 1)
class PLOFKJDKEPN : public ::Il2CppObject {
public:
    using u_u_c = ::PLOFKJDKEPN__u_u_c;
    ::Il2CppObject* DHNIEACFJFL; // 0x10
    ::PCONBOGEDFD* PNOPCAMBBDI; // 0x18
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_LBEBIPBKKAK() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PLOFKJDKEPN_TypeDefinitionIndex, 0x24C60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PLOFKJDKEPN_TypeDefinitionIndex, 0x24C68u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2011EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLOFKJDKEPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLOFKJDKEPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PLOFKJDKEPN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2011EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PLOFKJDKEPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLOFKJDKEPN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLOFKJDKEPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLOFKJDKEPN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2011F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLOFKJDKEPN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLOFKJDKEPN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2011EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLOFKJDKEPN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLOFKJDKEPN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2011EBB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLOFKJDKEPN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLOFKJDKEPN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PLOFKJDKEPN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2011ED40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PLOFKJDKEPN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLOFKJDKEPN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PLOFKJDKEPN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLOFKJDKEPN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PLOFKJDKEPN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PLOFKJDKEPN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKMOCNDJCDK = ::PCONBOGEDFD* (*)(void*, const ::MethodInfo*);
    struct Hook_NKMOCNDJCDK { static constexpr ::std::uintptr_t rva = 0x2011ED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKMOCNDJCDK"; using Fn = Fn_NKMOCNDJCDK; };
    ::PCONBOGEDFD* NKMOCNDJCDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLOFKJDKEPN_NKMOCNDJCDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PCONBOGEDFD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLOFKJDKEPN_NKMOCNDJCDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PBFOBJMFJGN = ::System::Void (*)(void*, ::PCONBOGEDFD*, const ::MethodInfo*);
    struct Hook_PBFOBJMFJGN { static constexpr ::std::uintptr_t rva = 0x2011EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBFOBJMFJGN"; using Fn = Fn_PBFOBJMFJGN; };
    ::System::Void PBFOBJMFJGN(::PCONBOGEDFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLOFKJDKEPN_PBFOBJMFJGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCONBOGEDFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLOFKJDKEPN_PBFOBJMFJGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAGCBMKKGJE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HAGCBMKKGJE { static constexpr ::std::uintptr_t rva = 0x2011EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAGCBMKKGJE"; using Fn = Fn_HAGCBMKKGJE; };
    ::Il2CppObject* HAGCBMKKGJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLOFKJDKEPN_HAGCBMKKGJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLOFKJDKEPN_HAGCBMKKGJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2011EDC0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLOFKJDKEPN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLOFKJDKEPN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PLOFKJDKEPN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2011EFF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PLOFKJDKEPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLOFKJDKEPN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PLOFKJDKEPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLOFKJDKEPN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PLOFKJDKEPN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2011F1C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLOFKJDKEPN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLOFKJDKEPN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2011F260u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLOFKJDKEPN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLOFKJDKEPN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2011F2C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLOFKJDKEPN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLOFKJDKEPN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2011F3D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLOFKJDKEPN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLOFKJDKEPN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PLOFKJDKEPN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2011F4C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PLOFKJDKEPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLOFKJDKEPN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLOFKJDKEPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLOFKJDKEPN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PLOFKJDKEPN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2011F5D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLOFKJDKEPN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLOFKJDKEPN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLOFKJDKEPN) == 0x28, "PLOFKJDKEPN size mismatch");
static_assert(offsetof(PLOFKJDKEPN, DHNIEACFJFL) == 0x10, "PLOFKJDKEPN.DHNIEACFJFL offset mismatch");
static_assert(offsetof(PLOFKJDKEPN, PNOPCAMBBDI) == 0x18, "PLOFKJDKEPN.PNOPCAMBBDI offset mismatch");
static_assert(offsetof(PLOFKJDKEPN, DHHIJOGAOFI) == 0x20, "PLOFKJDKEPN.DHHIJOGAOFI offset mismatch");
UNITYSDK_DIAG_POP
