#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/hn/HNOHHOEPFHC.h"

#define HGCKEBEHCMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x20742ED0)
#define HGCKEBEHCMJ_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20742EE0)
#define HGCKEBEHCMJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x20743540)
#define HGCKEBEHCMJ_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20742E90)
#define HGCKEBEHCMJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20742EC0)
#define HGCKEBEHCMJ_CLONE_OFFSET UNITYSDK_OFFSET(0x20742F10)
#define HGCKEBEHCMJ_AENLBGLIBJL_OFFSET UNITYSDK_OFFSET(0x20742F50)
#define HGCKEBEHCMJ_AIMMOANBDCA_OFFSET UNITYSDK_OFFSET(0x20742F60)
#define HGCKEBEHCMJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x20742F70)
#define HGCKEBEHCMJ_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20743040)
#define HGCKEBEHCMJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207431B0)
#define HGCKEBEHCMJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x207431E0)
#define HGCKEBEHCMJ_WRITETO_OFFSET UNITYSDK_OFFSET(0x20743240)
#define HGCKEBEHCMJ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x207432E0)
#define HGCKEBEHCMJ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x207433B0)
#define HGCKEBEHCMJ_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x207433E0)

namespace offsets {
struct HGCKEBEHCMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27581u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LJDBCGPFFDH = 0x18u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x197D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20742ED0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20742EE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20743540u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20742E90u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20742EC0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20742F10u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_AENLBGLIBJL = 0x20742F50u;
    static constexpr ::std::uintptr_t kRva_AIMMOANBDCA = 0x20742F60u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20742F70u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20743040u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x207431B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x207431E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20743240u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x207432E0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x207433B0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x207433E0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGCKEBEHCMJ_TypeDefinitionIndex = 27581u;
#pragma pack(push, 1)
class HGCKEBEHCMJ : public ::Il2CppObject {
public:
    using u_u_c = ::HGCKEBEHCMJ__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::HNOHHOEPFHC LJDBCGPFFDH; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HGCKEBEHCMJ_TypeDefinitionIndex, 0x197D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20742ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGCKEBEHCMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGCKEBEHCMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HGCKEBEHCMJ*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20742EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HGCKEBEHCMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGCKEBEHCMJ_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGCKEBEHCMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGCKEBEHCMJ_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20743540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGCKEBEHCMJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGCKEBEHCMJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20742E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGCKEBEHCMJ_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGCKEBEHCMJ_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20742EC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGCKEBEHCMJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGCKEBEHCMJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HGCKEBEHCMJ* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20742F10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HGCKEBEHCMJ* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGCKEBEHCMJ_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGCKEBEHCMJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGCKEBEHCMJ_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HGCKEBEHCMJ* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HGCKEBEHCMJ*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AENLBGLIBJL = ::HNOHHOEPFHC (*)(void*, const ::MethodInfo*);
    struct Hook_AENLBGLIBJL { static constexpr ::std::uintptr_t rva = 0x20742F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AENLBGLIBJL"; using Fn = Fn_AENLBGLIBJL; };
    ::HNOHHOEPFHC AENLBGLIBJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGCKEBEHCMJ_AENLBGLIBJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HNOHHOEPFHC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGCKEBEHCMJ_AENLBGLIBJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AIMMOANBDCA = ::System::Void (*)(void*, ::HNOHHOEPFHC, const ::MethodInfo*);
    struct Hook_AIMMOANBDCA { static constexpr ::std::uintptr_t rva = 0x20742F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIMMOANBDCA"; using Fn = Fn_AIMMOANBDCA; };
    ::System::Void AIMMOANBDCA(::HNOHHOEPFHC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGCKEBEHCMJ_AIMMOANBDCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNOHHOEPFHC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGCKEBEHCMJ_AIMMOANBDCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20742F70u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGCKEBEHCMJ_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGCKEBEHCMJ_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HGCKEBEHCMJ*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20743040u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HGCKEBEHCMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGCKEBEHCMJ_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGCKEBEHCMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGCKEBEHCMJ_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HGCKEBEHCMJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x207431B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGCKEBEHCMJ_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGCKEBEHCMJ_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x207431E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGCKEBEHCMJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGCKEBEHCMJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20743240u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGCKEBEHCMJ_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGCKEBEHCMJ_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x207432E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGCKEBEHCMJ_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGCKEBEHCMJ_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HGCKEBEHCMJ*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x207433B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HGCKEBEHCMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGCKEBEHCMJ_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGCKEBEHCMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGCKEBEHCMJ_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HGCKEBEHCMJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x207433E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGCKEBEHCMJ_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGCKEBEHCMJ_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGCKEBEHCMJ) == 0x20, "HGCKEBEHCMJ size mismatch");
static_assert(offsetof(HGCKEBEHCMJ, DHHIJOGAOFI) == 0x10, "HGCKEBEHCMJ.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HGCKEBEHCMJ, LJDBCGPFFDH) == 0x18, "HGCKEBEHCMJ.LJDBCGPFFDH offset mismatch");
UNITYSDK_DIAG_POP
