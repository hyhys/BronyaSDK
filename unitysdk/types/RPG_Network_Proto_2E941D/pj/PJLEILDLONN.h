#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJLEILDLONN_CTOR_OFFSET UNITYSDK_OFFSET(0x200F7350)
#define PJLEILDLONN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x200F7390)
#define PJLEILDLONN_CCTOR_OFFSET UNITYSDK_OFFSET(0x200F7C60)
#define PJLEILDLONN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x200F7310)
#define PJLEILDLONN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x200F7340)
#define PJLEILDLONN_CLONE_OFFSET UNITYSDK_OFFSET(0x200F7420)
#define PJLEILDLONN_FGEGCGNCFMN_OFFSET UNITYSDK_OFFSET(0x200F7450)
#define PJLEILDLONN_GLFKMHKKEHM_OFFSET UNITYSDK_OFFSET(0x200F7460)
#define PJLEILDLONN_GJAHHJPLKII_OFFSET UNITYSDK_OFFSET(0x200F7470)
#define PJLEILDLONN_EQUALS_OFFSET UNITYSDK_OFFSET(0x200F7480)
#define PJLEILDLONN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x200F75D0)
#define PJLEILDLONN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x200F76F0)
#define PJLEILDLONN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x200F7760)
#define PJLEILDLONN_WRITETO_OFFSET UNITYSDK_OFFSET(0x200F77C0)
#define PJLEILDLONN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x200F78D0)
#define PJLEILDLONN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x200F7A00)
#define PJLEILDLONN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x200F7AA0)

namespace offsets {
struct PJLEILDLONN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32945u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MFKBNJMCODD = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_GDPGCPKEFKH = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x20370u;
    static constexpr ::std::uint32_t kStatic_HFOMHPDGAIK = 0x20378u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x200F7350u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x200F7390u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x200F7C60u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x200F7310u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x200F7340u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x200F7420u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_FGEGCGNCFMN = 0x200F7450u;
    static constexpr ::std::uintptr_t kRva_GLFKMHKKEHM = 0x200F7460u;
    static constexpr ::std::uintptr_t kRva_GJAHHJPLKII = 0x200F7470u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x200F7480u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x200F75D0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x200F76F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x200F7760u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x200F77C0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x200F78D0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x200F7A00u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x200F7AA0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJLEILDLONN_TypeDefinitionIndex = 32945u;
#pragma pack(push, 1)
class PJLEILDLONN : public ::Il2CppObject {
public:
    using u_u_c = ::PJLEILDLONN__u_u_c;
    ::Il2CppObject* MFKBNJMCODD; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 GDPGCPKEFKH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PJLEILDLONN_TypeDefinitionIndex, 0x20370u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_HFOMHPDGAIK() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PJLEILDLONN_TypeDefinitionIndex, 0x20378u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x200F7350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLEILDLONN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLEILDLONN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PJLEILDLONN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x200F7390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PJLEILDLONN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLEILDLONN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJLEILDLONN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLEILDLONN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x200F7C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLEILDLONN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLEILDLONN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x200F7310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLEILDLONN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLEILDLONN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x200F7340u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLEILDLONN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLEILDLONN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PJLEILDLONN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x200F7420u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PJLEILDLONN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLEILDLONN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJLEILDLONN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLEILDLONN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PJLEILDLONN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PJLEILDLONN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FGEGCGNCFMN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FGEGCGNCFMN { static constexpr ::std::uintptr_t rva = 0x200F7450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGEGCGNCFMN"; using Fn = Fn_FGEGCGNCFMN; };
    ::Il2CppObject* FGEGCGNCFMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLEILDLONN_FGEGCGNCFMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLEILDLONN_FGEGCGNCFMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GLFKMHKKEHM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GLFKMHKKEHM { static constexpr ::std::uintptr_t rva = 0x200F7460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLFKMHKKEHM"; using Fn = Fn_GLFKMHKKEHM; };
    ::System::UInt32 GLFKMHKKEHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLEILDLONN_GLFKMHKKEHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLEILDLONN_GLFKMHKKEHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GJAHHJPLKII = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GJAHHJPLKII { static constexpr ::std::uintptr_t rva = 0x200F7470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJAHHJPLKII"; using Fn = Fn_GJAHHJPLKII; };
    ::System::Void GJAHHJPLKII(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLEILDLONN_GJAHHJPLKII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLEILDLONN_GJAHHJPLKII_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x200F7480u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLEILDLONN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLEILDLONN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PJLEILDLONN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x200F75D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PJLEILDLONN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLEILDLONN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PJLEILDLONN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLEILDLONN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PJLEILDLONN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x200F76F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLEILDLONN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLEILDLONN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x200F7760u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLEILDLONN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLEILDLONN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x200F77C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLEILDLONN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLEILDLONN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x200F78D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLEILDLONN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLEILDLONN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PJLEILDLONN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x200F7A00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PJLEILDLONN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLEILDLONN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJLEILDLONN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLEILDLONN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PJLEILDLONN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x200F7AA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLEILDLONN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLEILDLONN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJLEILDLONN) == 0x28, "PJLEILDLONN size mismatch");
static_assert(offsetof(PJLEILDLONN, MFKBNJMCODD) == 0x10, "PJLEILDLONN.MFKBNJMCODD offset mismatch");
static_assert(offsetof(PJLEILDLONN, DHHIJOGAOFI) == 0x18, "PJLEILDLONN.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PJLEILDLONN, GDPGCPKEFKH) == 0x20, "PJLEILDLONN.GDPGCPKEFKH offset mismatch");
UNITYSDK_DIAG_POP
