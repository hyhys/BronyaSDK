#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHBOOCGAKCM_CTOR_OFFSET UNITYSDK_OFFSET(0x20949830)
#define JHBOOCGAKCM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20949840)
#define JHBOOCGAKCM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20949F40)
#define JHBOOCGAKCM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x209497C0)
#define JHBOOCGAKCM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20949820)
#define JHBOOCGAKCM_CLONE_OFFSET UNITYSDK_OFFSET(0x20949870)
#define JHBOOCGAKCM_BNLBHLJKCDH_OFFSET UNITYSDK_OFFSET(0x209498E0)
#define JHBOOCGAKCM_CICBCJLGDJI_OFFSET UNITYSDK_OFFSET(0x209498F0)
#define JHBOOCGAKCM_PAEMLAEPCDG_OFFSET UNITYSDK_OFFSET(0x20949900)
#define JHBOOCGAKCM_FKDIOGOKCBA_OFFSET UNITYSDK_OFFSET(0x20949910)
#define JHBOOCGAKCM_EQUALS_OFFSET UNITYSDK_OFFSET(0x20949920)
#define JHBOOCGAKCM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20949A30)
#define JHBOOCGAKCM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20949B00)
#define JHBOOCGAKCM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20949B30)
#define JHBOOCGAKCM_WRITETO_OFFSET UNITYSDK_OFFSET(0x20949B90)
#define JHBOOCGAKCM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20949C70)
#define JHBOOCGAKCM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20949D80)
#define JHBOOCGAKCM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20949DC0)

namespace offsets {
struct JHBOOCGAKCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31499u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_BPHJMBBHMED = 0x18u;
    static constexpr ::std::size_t kField_MMEHLMLJBLE = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x49E00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20949830u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20949840u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20949F40u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x209497C0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20949820u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20949870u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_BNLBHLJKCDH = 0x209498E0u;
    static constexpr ::std::uintptr_t kRva_CICBCJLGDJI = 0x209498F0u;
    static constexpr ::std::uintptr_t kRva_PAEMLAEPCDG = 0x20949900u;
    static constexpr ::std::uintptr_t kRva_FKDIOGOKCBA = 0x20949910u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20949920u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20949A30u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20949B00u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20949B30u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20949B90u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20949C70u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20949D80u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20949DC0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHBOOCGAKCM_TypeDefinitionIndex = 31499u;
#pragma pack(push, 1)
class JHBOOCGAKCM : public ::Il2CppObject {
public:
    using u_u_c = ::JHBOOCGAKCM__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 BPHJMBBHMED; // 0x18
    ::System::UInt32 MMEHLMLJBLE; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JHBOOCGAKCM_TypeDefinitionIndex, 0x49E00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20949830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBOOCGAKCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBOOCGAKCM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JHBOOCGAKCM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20949840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JHBOOCGAKCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBOOCGAKCM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JHBOOCGAKCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBOOCGAKCM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20949F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBOOCGAKCM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBOOCGAKCM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x209497C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBOOCGAKCM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBOOCGAKCM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20949820u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBOOCGAKCM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBOOCGAKCM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JHBOOCGAKCM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20949870u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JHBOOCGAKCM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBOOCGAKCM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JHBOOCGAKCM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBOOCGAKCM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JHBOOCGAKCM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JHBOOCGAKCM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BNLBHLJKCDH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BNLBHLJKCDH { static constexpr ::std::uintptr_t rva = 0x209498E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNLBHLJKCDH"; using Fn = Fn_BNLBHLJKCDH; };
    ::System::UInt32 BNLBHLJKCDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBOOCGAKCM_BNLBHLJKCDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBOOCGAKCM_BNLBHLJKCDH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CICBCJLGDJI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CICBCJLGDJI { static constexpr ::std::uintptr_t rva = 0x209498F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CICBCJLGDJI"; using Fn = Fn_CICBCJLGDJI; };
    ::System::Void CICBCJLGDJI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBOOCGAKCM_CICBCJLGDJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBOOCGAKCM_CICBCJLGDJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAEMLAEPCDG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PAEMLAEPCDG { static constexpr ::std::uintptr_t rva = 0x20949900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAEMLAEPCDG"; using Fn = Fn_PAEMLAEPCDG; };
    ::System::UInt32 PAEMLAEPCDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBOOCGAKCM_PAEMLAEPCDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBOOCGAKCM_PAEMLAEPCDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FKDIOGOKCBA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FKDIOGOKCBA { static constexpr ::std::uintptr_t rva = 0x20949910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKDIOGOKCBA"; using Fn = Fn_FKDIOGOKCBA; };
    ::System::Void FKDIOGOKCBA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBOOCGAKCM_FKDIOGOKCBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBOOCGAKCM_FKDIOGOKCBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20949920u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBOOCGAKCM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBOOCGAKCM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JHBOOCGAKCM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20949A30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JHBOOCGAKCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBOOCGAKCM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JHBOOCGAKCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBOOCGAKCM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JHBOOCGAKCM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20949B00u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBOOCGAKCM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBOOCGAKCM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20949B30u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBOOCGAKCM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBOOCGAKCM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20949B90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBOOCGAKCM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBOOCGAKCM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20949C70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBOOCGAKCM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBOOCGAKCM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JHBOOCGAKCM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20949D80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JHBOOCGAKCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBOOCGAKCM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JHBOOCGAKCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBOOCGAKCM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JHBOOCGAKCM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20949DC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHBOOCGAKCM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHBOOCGAKCM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHBOOCGAKCM) == 0x20, "JHBOOCGAKCM size mismatch");
static_assert(offsetof(JHBOOCGAKCM, DHHIJOGAOFI) == 0x10, "JHBOOCGAKCM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JHBOOCGAKCM, BPHJMBBHMED) == 0x18, "JHBOOCGAKCM.BPHJMBBHMED offset mismatch");
static_assert(offsetof(JHBOOCGAKCM, MMEHLMLJBLE) == 0x1C, "JHBOOCGAKCM.MMEHLMLJBLE offset mismatch");
UNITYSDK_DIAG_POP
