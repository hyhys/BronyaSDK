#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ONGCMCCAPOA_CTOR_OFFSET UNITYSDK_OFFSET(0x20054480)
#define ONGCMCCAPOA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20054490)
#define ONGCMCCAPOA_CCTOR_OFFSET UNITYSDK_OFFSET(0x20054D90)
#define ONGCMCCAPOA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20054440)
#define ONGCMCCAPOA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20054470)
#define ONGCMCCAPOA_CLONE_OFFSET UNITYSDK_OFFSET(0x20054510)
#define ONGCMCCAPOA_OEJMOAOPLNH_OFFSET UNITYSDK_OFFSET(0x200545A0)
#define ONGCMCCAPOA_BDIFFCNIFMI_OFFSET UNITYSDK_OFFSET(0x200545B0)
#define ONGCMCCAPOA_NDFBHGEDGCM_OFFSET UNITYSDK_OFFSET(0x200545C0)
#define ONGCMCCAPOA_HJGFIHPAOIG_OFFSET UNITYSDK_OFFSET(0x200545D0)
#define ONGCMCCAPOA_EQUALS_OFFSET UNITYSDK_OFFSET(0x200545E0)
#define ONGCMCCAPOA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20054760)
#define ONGCMCCAPOA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x200548E0)
#define ONGCMCCAPOA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20054940)
#define ONGCMCCAPOA_WRITETO_OFFSET UNITYSDK_OFFSET(0x200549A0)
#define ONGCMCCAPOA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20054A80)
#define ONGCMCCAPOA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20054B50)
#define ONGCMCCAPOA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20054C00)

namespace offsets {
struct ONGCMCCAPOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36203u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_BPEOJOAPDBA = 0x18u;
    static constexpr ::std::size_t kField_JCKFKAHLFMC = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x92C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20054480u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20054490u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20054D90u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20054440u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20054470u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20054510u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OEJMOAOPLNH = 0x200545A0u;
    static constexpr ::std::uintptr_t kRva_BDIFFCNIFMI = 0x200545B0u;
    static constexpr ::std::uintptr_t kRva_NDFBHGEDGCM = 0x200545C0u;
    static constexpr ::std::uintptr_t kRva_HJGFIHPAOIG = 0x200545D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x200545E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20054760u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x200548E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20054940u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x200549A0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20054A80u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20054B50u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20054C00u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONGCMCCAPOA_TypeDefinitionIndex = 36203u;
#pragma pack(push, 1)
class ONGCMCCAPOA : public ::Il2CppObject {
public:
    using u_u_c = ::ONGCMCCAPOA__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::KDMEFGANLKI* BPEOJOAPDBA; // 0x18
    ::System::UInt32 JCKFKAHLFMC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ONGCMCCAPOA_TypeDefinitionIndex, 0x92C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20054480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONGCMCCAPOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONGCMCCAPOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::ONGCMCCAPOA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20054490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::ONGCMCCAPOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONGCMCCAPOA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ONGCMCCAPOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONGCMCCAPOA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20054D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONGCMCCAPOA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONGCMCCAPOA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20054440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONGCMCCAPOA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONGCMCCAPOA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20054470u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONGCMCCAPOA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONGCMCCAPOA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::ONGCMCCAPOA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20054510u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::ONGCMCCAPOA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONGCMCCAPOA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ONGCMCCAPOA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONGCMCCAPOA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ONGCMCCAPOA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::ONGCMCCAPOA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OEJMOAOPLNH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OEJMOAOPLNH { static constexpr ::std::uintptr_t rva = 0x200545A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEJMOAOPLNH"; using Fn = Fn_OEJMOAOPLNH; };
    ::System::UInt32 OEJMOAOPLNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONGCMCCAPOA_OEJMOAOPLNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONGCMCCAPOA_OEJMOAOPLNH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDIFFCNIFMI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BDIFFCNIFMI { static constexpr ::std::uintptr_t rva = 0x200545B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDIFFCNIFMI"; using Fn = Fn_BDIFFCNIFMI; };
    ::System::Void BDIFFCNIFMI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONGCMCCAPOA_BDIFFCNIFMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONGCMCCAPOA_BDIFFCNIFMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDFBHGEDGCM = ::KDMEFGANLKI* (*)(void*, const ::MethodInfo*);
    struct Hook_NDFBHGEDGCM { static constexpr ::std::uintptr_t rva = 0x200545C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDFBHGEDGCM"; using Fn = Fn_NDFBHGEDGCM; };
    ::KDMEFGANLKI* NDFBHGEDGCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONGCMCCAPOA_NDFBHGEDGCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDMEFGANLKI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONGCMCCAPOA_NDFBHGEDGCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJGFIHPAOIG = ::System::Void (*)(void*, ::KDMEFGANLKI*, const ::MethodInfo*);
    struct Hook_HJGFIHPAOIG { static constexpr ::std::uintptr_t rva = 0x200545D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJGFIHPAOIG"; using Fn = Fn_HJGFIHPAOIG; };
    ::System::Void HJGFIHPAOIG(::KDMEFGANLKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONGCMCCAPOA_HJGFIHPAOIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDMEFGANLKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONGCMCCAPOA_HJGFIHPAOIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x200545E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONGCMCCAPOA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONGCMCCAPOA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::ONGCMCCAPOA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20054760u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::ONGCMCCAPOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONGCMCCAPOA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ONGCMCCAPOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONGCMCCAPOA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::ONGCMCCAPOA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x200548E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONGCMCCAPOA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONGCMCCAPOA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20054940u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONGCMCCAPOA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONGCMCCAPOA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x200549A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONGCMCCAPOA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONGCMCCAPOA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20054A80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONGCMCCAPOA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONGCMCCAPOA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::ONGCMCCAPOA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20054B50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::ONGCMCCAPOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONGCMCCAPOA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ONGCMCCAPOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONGCMCCAPOA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::ONGCMCCAPOA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20054C00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONGCMCCAPOA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONGCMCCAPOA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONGCMCCAPOA) == 0x28, "ONGCMCCAPOA size mismatch");
static_assert(offsetof(ONGCMCCAPOA, DHHIJOGAOFI) == 0x10, "ONGCMCCAPOA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(ONGCMCCAPOA, BPEOJOAPDBA) == 0x18, "ONGCMCCAPOA.BPEOJOAPDBA offset mismatch");
static_assert(offsetof(ONGCMCCAPOA, JCKFKAHLFMC) == 0x20, "ONGCMCCAPOA.JCKFKAHLFMC offset mismatch");
UNITYSDK_DIAG_POP
