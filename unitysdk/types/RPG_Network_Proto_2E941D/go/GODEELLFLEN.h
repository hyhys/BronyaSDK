#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GODEELLFLEN_CTOR_OFFSET UNITYSDK_OFFSET(0x206D0440)
#define GODEELLFLEN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x206D0450)
#define GODEELLFLEN_CCTOR_OFFSET UNITYSDK_OFFSET(0x206D11A0)
#define GODEELLFLEN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x206D0400)
#define GODEELLFLEN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x206D0430)
#define GODEELLFLEN_CLONE_OFFSET UNITYSDK_OFFSET(0x206D0530)
#define GODEELLFLEN_LOBMIFFMECI_OFFSET UNITYSDK_OFFSET(0x206D0620)
#define GODEELLFLEN_BKGBGLOLAAL_OFFSET UNITYSDK_OFFSET(0x206D0630)
#define GODEELLFLEN_DGNDGPNODLE_OFFSET UNITYSDK_OFFSET(0x206D0640)
#define GODEELLFLEN_HFFHKMCOGOD_OFFSET UNITYSDK_OFFSET(0x206D0650)
#define GODEELLFLEN_EQUALS_OFFSET UNITYSDK_OFFSET(0x206D0660)
#define GODEELLFLEN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x206D0890)
#define GODEELLFLEN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x206D0AC0)
#define GODEELLFLEN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x206D0B20)
#define GODEELLFLEN_WRITETO_OFFSET UNITYSDK_OFFSET(0x206D0B80)
#define GODEELLFLEN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x206D0C60)
#define GODEELLFLEN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x206D0CF0)
#define GODEELLFLEN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x206D0ED0)

namespace offsets {
struct GODEELLFLEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30102u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_OBAKDOIMCJK = 0x18u;
    static constexpr ::std::size_t kField_PFMFIFNKJGE = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x7650u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x206D0440u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x206D0450u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x206D11A0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x206D0400u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x206D0430u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x206D0530u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_LOBMIFFMECI = 0x206D0620u;
    static constexpr ::std::uintptr_t kRva_BKGBGLOLAAL = 0x206D0630u;
    static constexpr ::std::uintptr_t kRva_DGNDGPNODLE = 0x206D0640u;
    static constexpr ::std::uintptr_t kRva_HFFHKMCOGOD = 0x206D0650u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x206D0660u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x206D0890u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x206D0AC0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x206D0B20u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x206D0B80u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x206D0C60u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x206D0CF0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x206D0ED0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GODEELLFLEN_TypeDefinitionIndex = 30102u;
#pragma pack(push, 1)
class GODEELLFLEN : public ::Il2CppObject {
public:
    using u_u_c = ::GODEELLFLEN__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::JECNOELJLKO* OBAKDOIMCJK; // 0x18
    ::JECNOELJLKO* PFMFIFNKJGE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GODEELLFLEN_TypeDefinitionIndex, 0x7650u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x206D0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODEELLFLEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODEELLFLEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GODEELLFLEN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x206D0450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GODEELLFLEN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODEELLFLEN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GODEELLFLEN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODEELLFLEN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x206D11A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODEELLFLEN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODEELLFLEN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x206D0400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODEELLFLEN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODEELLFLEN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x206D0430u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODEELLFLEN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODEELLFLEN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GODEELLFLEN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x206D0530u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GODEELLFLEN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODEELLFLEN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GODEELLFLEN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODEELLFLEN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GODEELLFLEN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GODEELLFLEN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LOBMIFFMECI = ::JECNOELJLKO* (*)(void*, const ::MethodInfo*);
    struct Hook_LOBMIFFMECI { static constexpr ::std::uintptr_t rva = 0x206D0620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOBMIFFMECI"; using Fn = Fn_LOBMIFFMECI; };
    ::JECNOELJLKO* LOBMIFFMECI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODEELLFLEN_LOBMIFFMECI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JECNOELJLKO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODEELLFLEN_LOBMIFFMECI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKGBGLOLAAL = ::System::Void (*)(void*, ::JECNOELJLKO*, const ::MethodInfo*);
    struct Hook_BKGBGLOLAAL { static constexpr ::std::uintptr_t rva = 0x206D0630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKGBGLOLAAL"; using Fn = Fn_BKGBGLOLAAL; };
    ::System::Void BKGBGLOLAAL(::JECNOELJLKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODEELLFLEN_BKGBGLOLAAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JECNOELJLKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODEELLFLEN_BKGBGLOLAAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGNDGPNODLE = ::JECNOELJLKO* (*)(void*, const ::MethodInfo*);
    struct Hook_DGNDGPNODLE { static constexpr ::std::uintptr_t rva = 0x206D0640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGNDGPNODLE"; using Fn = Fn_DGNDGPNODLE; };
    ::JECNOELJLKO* DGNDGPNODLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODEELLFLEN_DGNDGPNODLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JECNOELJLKO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODEELLFLEN_DGNDGPNODLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HFFHKMCOGOD = ::System::Void (*)(void*, ::JECNOELJLKO*, const ::MethodInfo*);
    struct Hook_HFFHKMCOGOD { static constexpr ::std::uintptr_t rva = 0x206D0650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFFHKMCOGOD"; using Fn = Fn_HFFHKMCOGOD; };
    ::System::Void HFFHKMCOGOD(::JECNOELJLKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODEELLFLEN_HFFHKMCOGOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JECNOELJLKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODEELLFLEN_HFFHKMCOGOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x206D0660u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODEELLFLEN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODEELLFLEN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GODEELLFLEN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x206D0890u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GODEELLFLEN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODEELLFLEN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GODEELLFLEN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODEELLFLEN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GODEELLFLEN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x206D0AC0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODEELLFLEN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODEELLFLEN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x206D0B20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODEELLFLEN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODEELLFLEN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x206D0B80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODEELLFLEN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODEELLFLEN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x206D0C60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODEELLFLEN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODEELLFLEN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GODEELLFLEN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x206D0CF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GODEELLFLEN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODEELLFLEN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GODEELLFLEN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODEELLFLEN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GODEELLFLEN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x206D0ED0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODEELLFLEN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODEELLFLEN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GODEELLFLEN) == 0x28, "GODEELLFLEN size mismatch");
static_assert(offsetof(GODEELLFLEN, DHHIJOGAOFI) == 0x10, "GODEELLFLEN.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GODEELLFLEN, OBAKDOIMCJK) == 0x18, "GODEELLFLEN.OBAKDOIMCJK offset mismatch");
static_assert(offsetof(GODEELLFLEN, PFMFIFNKJGE) == 0x20, "GODEELLFLEN.PFMFIFNKJGE offset mismatch");
UNITYSDK_DIAG_POP
