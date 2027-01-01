#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBMDMFOCOAK_CTOR_OFFSET UNITYSDK_OFFSET(0x208DF670)
#define JBMDMFOCOAK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x208DF680)
#define JBMDMFOCOAK_CCTOR_OFFSET UNITYSDK_OFFSET(0x208E0090)
#define JBMDMFOCOAK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x208DF600)
#define JBMDMFOCOAK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x208DF660)
#define JBMDMFOCOAK_CLONE_OFFSET UNITYSDK_OFFSET(0x208DF720)
#define JBMDMFOCOAK_NONDJMLNJAO_OFFSET UNITYSDK_OFFSET(0x208DF810)
#define JBMDMFOCOAK_BHNLIGCELMI_OFFSET UNITYSDK_OFFSET(0x208DF820)
#define JBMDMFOCOAK_LBIOHEOAEFI_OFFSET UNITYSDK_OFFSET(0x208DF830)
#define JBMDMFOCOAK_MGGINJJONKA_OFFSET UNITYSDK_OFFSET(0x208DF840)
#define JBMDMFOCOAK_EQUALS_OFFSET UNITYSDK_OFFSET(0x208DF850)
#define JBMDMFOCOAK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x208DFA00)
#define JBMDMFOCOAK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x208DFB80)
#define JBMDMFOCOAK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x208DFBE0)
#define JBMDMFOCOAK_WRITETO_OFFSET UNITYSDK_OFFSET(0x208DFC40)
#define JBMDMFOCOAK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x208DFD20)
#define JBMDMFOCOAK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x208DFDF0)
#define JBMDMFOCOAK_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x208DFEE0)

namespace offsets {
struct JBMDMFOCOAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31568u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEAAOAOGHFF = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_HFPIMHCJFJH = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x42CA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x208DF670u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x208DF680u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x208E0090u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x208DF600u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x208DF660u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x208DF720u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NONDJMLNJAO = 0x208DF810u;
    static constexpr ::std::uintptr_t kRva_BHNLIGCELMI = 0x208DF820u;
    static constexpr ::std::uintptr_t kRva_LBIOHEOAEFI = 0x208DF830u;
    static constexpr ::std::uintptr_t kRva_MGGINJJONKA = 0x208DF840u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x208DF850u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x208DFA00u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x208DFB80u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x208DFBE0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x208DFC40u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x208DFD20u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x208DFDF0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x208DFEE0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBMDMFOCOAK_TypeDefinitionIndex = 31568u;
#pragma pack(push, 1)
class JBMDMFOCOAK : public ::Il2CppObject {
public:
    using u_u_c = ::JBMDMFOCOAK__u_u_c;
    ::AOJEODENHPL* MEAAOAOGHFF; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 HFPIMHCJFJH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JBMDMFOCOAK_TypeDefinitionIndex, 0x42CA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x208DF670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBMDMFOCOAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBMDMFOCOAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JBMDMFOCOAK*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x208DF680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JBMDMFOCOAK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBMDMFOCOAK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBMDMFOCOAK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBMDMFOCOAK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x208E0090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBMDMFOCOAK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBMDMFOCOAK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x208DF600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBMDMFOCOAK_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBMDMFOCOAK_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x208DF660u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBMDMFOCOAK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBMDMFOCOAK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JBMDMFOCOAK* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x208DF720u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JBMDMFOCOAK* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBMDMFOCOAK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBMDMFOCOAK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBMDMFOCOAK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JBMDMFOCOAK* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JBMDMFOCOAK*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NONDJMLNJAO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NONDJMLNJAO { static constexpr ::std::uintptr_t rva = 0x208DF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NONDJMLNJAO"; using Fn = Fn_NONDJMLNJAO; };
    ::System::UInt32 NONDJMLNJAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBMDMFOCOAK_NONDJMLNJAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBMDMFOCOAK_NONDJMLNJAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BHNLIGCELMI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BHNLIGCELMI { static constexpr ::std::uintptr_t rva = 0x208DF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHNLIGCELMI"; using Fn = Fn_BHNLIGCELMI; };
    ::System::Void BHNLIGCELMI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBMDMFOCOAK_BHNLIGCELMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBMDMFOCOAK_BHNLIGCELMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBIOHEOAEFI = ::AOJEODENHPL* (*)(void*, const ::MethodInfo*);
    struct Hook_LBIOHEOAEFI { static constexpr ::std::uintptr_t rva = 0x208DF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBIOHEOAEFI"; using Fn = Fn_LBIOHEOAEFI; };
    ::AOJEODENHPL* LBIOHEOAEFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBMDMFOCOAK_LBIOHEOAEFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOJEODENHPL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBMDMFOCOAK_LBIOHEOAEFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MGGINJJONKA = ::System::Void (*)(void*, ::AOJEODENHPL*, const ::MethodInfo*);
    struct Hook_MGGINJJONKA { static constexpr ::std::uintptr_t rva = 0x208DF840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGGINJJONKA"; using Fn = Fn_MGGINJJONKA; };
    ::System::Void MGGINJJONKA(::AOJEODENHPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBMDMFOCOAK_MGGINJJONKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOJEODENHPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBMDMFOCOAK_MGGINJJONKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x208DF850u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBMDMFOCOAK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBMDMFOCOAK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JBMDMFOCOAK*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x208DFA00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JBMDMFOCOAK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBMDMFOCOAK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JBMDMFOCOAK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBMDMFOCOAK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JBMDMFOCOAK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x208DFB80u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBMDMFOCOAK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBMDMFOCOAK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x208DFBE0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBMDMFOCOAK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBMDMFOCOAK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x208DFC40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBMDMFOCOAK_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBMDMFOCOAK_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x208DFD20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBMDMFOCOAK_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBMDMFOCOAK_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JBMDMFOCOAK*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x208DFDF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JBMDMFOCOAK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBMDMFOCOAK_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBMDMFOCOAK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBMDMFOCOAK_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JBMDMFOCOAK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x208DFEE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBMDMFOCOAK_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBMDMFOCOAK_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBMDMFOCOAK) == 0x28, "JBMDMFOCOAK size mismatch");
static_assert(offsetof(JBMDMFOCOAK, MEAAOAOGHFF) == 0x10, "JBMDMFOCOAK.MEAAOAOGHFF offset mismatch");
static_assert(offsetof(JBMDMFOCOAK, DHHIJOGAOFI) == 0x18, "JBMDMFOCOAK.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JBMDMFOCOAK, HFPIMHCJFJH) == 0x20, "JBMDMFOCOAK.HFPIMHCJFJH offset mismatch");
UNITYSDK_DIAG_POP
