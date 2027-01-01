#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGDGEAGBMGH_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE994C0)
#define BGDGEAGBMGH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FE994D0)
#define BGDGEAGBMGH_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE99E00)
#define BGDGEAGBMGH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FE99480)
#define BGDGEAGBMGH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FE994B0)
#define BGDGEAGBMGH_CLONE_OFFSET UNITYSDK_OFFSET(0x1FE99550)
#define BGDGEAGBMGH_PEMJNFLOALD_OFFSET UNITYSDK_OFFSET(0x1FE995E0)
#define BGDGEAGBMGH_IGCAEOGCAAB_OFFSET UNITYSDK_OFFSET(0x1FE995F0)
#define BGDGEAGBMGH_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FE99600)
#define BGDGEAGBMGH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FE99770)
#define BGDGEAGBMGH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FE99A40)
#define BGDGEAGBMGH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FE99AA0)
#define BGDGEAGBMGH_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FE99B00)
#define BGDGEAGBMGH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FE99B90)
#define BGDGEAGBMGH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FE99BF0)
#define BGDGEAGBMGH_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FE99C80)

namespace offsets {
struct BGDGEAGBMGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31416u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_HLFCNECGLBK = 0x18u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3F1A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE994C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FE994D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE99E00u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FE99480u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FE994B0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FE99550u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PEMJNFLOALD = 0x1FE995E0u;
    static constexpr ::std::uintptr_t kRva_IGCAEOGCAAB = 0x1FE995F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FE99600u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FE99770u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FE99A40u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FE99AA0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FE99B00u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FE99B90u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FE99BF0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FE99C80u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGDGEAGBMGH_TypeDefinitionIndex = 31416u;
#pragma pack(push, 1)
class BGDGEAGBMGH : public ::Il2CppObject {
public:
    using u_u_c = ::BGDGEAGBMGH__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::EAJEMNNNEBM* HLFCNECGLBK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BGDGEAGBMGH_TypeDefinitionIndex, 0x3F1A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE994C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDGEAGBMGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDGEAGBMGH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BGDGEAGBMGH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FE994D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BGDGEAGBMGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDGEAGBMGH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGDGEAGBMGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDGEAGBMGH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE99E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDGEAGBMGH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDGEAGBMGH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FE99480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDGEAGBMGH_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDGEAGBMGH_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FE994B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDGEAGBMGH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDGEAGBMGH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BGDGEAGBMGH* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FE99550u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BGDGEAGBMGH* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDGEAGBMGH_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BGDGEAGBMGH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDGEAGBMGH_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BGDGEAGBMGH* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BGDGEAGBMGH*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PEMJNFLOALD = ::EAJEMNNNEBM* (*)(void*, const ::MethodInfo*);
    struct Hook_PEMJNFLOALD { static constexpr ::std::uintptr_t rva = 0x1FE995E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEMJNFLOALD"; using Fn = Fn_PEMJNFLOALD; };
    ::EAJEMNNNEBM* PEMJNFLOALD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDGEAGBMGH_PEMJNFLOALD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EAJEMNNNEBM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDGEAGBMGH_PEMJNFLOALD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IGCAEOGCAAB = ::System::Void (*)(void*, ::EAJEMNNNEBM*, const ::MethodInfo*);
    struct Hook_IGCAEOGCAAB { static constexpr ::std::uintptr_t rva = 0x1FE995F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGCAEOGCAAB"; using Fn = Fn_IGCAEOGCAAB; };
    ::System::Void IGCAEOGCAAB(::EAJEMNNNEBM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDGEAGBMGH_IGCAEOGCAAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAJEMNNNEBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDGEAGBMGH_IGCAEOGCAAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FE99600u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDGEAGBMGH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDGEAGBMGH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BGDGEAGBMGH*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FE99770u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BGDGEAGBMGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDGEAGBMGH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BGDGEAGBMGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDGEAGBMGH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BGDGEAGBMGH* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FE99A40u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDGEAGBMGH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDGEAGBMGH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FE99AA0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDGEAGBMGH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDGEAGBMGH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FE99B00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDGEAGBMGH_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDGEAGBMGH_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FE99B90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDGEAGBMGH_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDGEAGBMGH_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BGDGEAGBMGH*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FE99BF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BGDGEAGBMGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDGEAGBMGH_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGDGEAGBMGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDGEAGBMGH_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BGDGEAGBMGH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FE99C80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGDGEAGBMGH_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGDGEAGBMGH_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGDGEAGBMGH) == 0x20, "BGDGEAGBMGH size mismatch");
static_assert(offsetof(BGDGEAGBMGH, DHHIJOGAOFI) == 0x10, "BGDGEAGBMGH.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BGDGEAGBMGH, HLFCNECGLBK) == 0x18, "BGDGEAGBMGH.HLFCNECGLBK offset mismatch");
UNITYSDK_DIAG_POP
