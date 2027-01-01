#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/fi/FILBJDAJPAA.h"

#define GGILOAPIPBF_CTOR_OFFSET UNITYSDK_OFFSET(0x2063E440)
#define GGILOAPIPBF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2063E450)
#define GGILOAPIPBF_CCTOR_OFFSET UNITYSDK_OFFSET(0x2063EB50)
#define GGILOAPIPBF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2063E400)
#define GGILOAPIPBF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2063E430)
#define GGILOAPIPBF_CLONE_OFFSET UNITYSDK_OFFSET(0x2063E480)
#define GGILOAPIPBF_BFCKKDBJEEJ_OFFSET UNITYSDK_OFFSET(0x2063E4D0)
#define GGILOAPIPBF_PBKMFMDLLKJ_OFFSET UNITYSDK_OFFSET(0x2063E4E0)
#define GGILOAPIPBF_MCCMOFCCMHI_OFFSET UNITYSDK_OFFSET(0x2063E4F0)
#define GGILOAPIPBF_LMKEDKMBKIC_OFFSET UNITYSDK_OFFSET(0x2063E500)
#define GGILOAPIPBF_EQUALS_OFFSET UNITYSDK_OFFSET(0x2063E510)
#define GGILOAPIPBF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2063E5F0)
#define GGILOAPIPBF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2063E6C0)
#define GGILOAPIPBF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2063E6F0)
#define GGILOAPIPBF_WRITETO_OFFSET UNITYSDK_OFFSET(0x2063E750)
#define GGILOAPIPBF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2063E840)
#define GGILOAPIPBF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2063E990)
#define GGILOAPIPBF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2063E9D0)

namespace offsets {
struct GGILOAPIPBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33033u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_FGDIKGKCCFN = 0x18u;
    static constexpr ::std::size_t kField_PACOOECNLEA = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x6A6A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2063E440u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2063E450u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2063EB50u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2063E400u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2063E430u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2063E480u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_BFCKKDBJEEJ = 0x2063E4D0u;
    static constexpr ::std::uintptr_t kRva_PBKMFMDLLKJ = 0x2063E4E0u;
    static constexpr ::std::uintptr_t kRva_MCCMOFCCMHI = 0x2063E4F0u;
    static constexpr ::std::uintptr_t kRva_LMKEDKMBKIC = 0x2063E500u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2063E510u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2063E5F0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2063E6C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2063E6F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2063E750u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2063E840u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2063E990u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2063E9D0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGILOAPIPBF_TypeDefinitionIndex = 33033u;
#pragma pack(push, 1)
class GGILOAPIPBF : public ::Il2CppObject {
public:
    using u_u_c = ::GGILOAPIPBF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 FGDIKGKCCFN; // 0x18
    ::FILBJDAJPAA PACOOECNLEA; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GGILOAPIPBF_TypeDefinitionIndex, 0x6A6A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2063E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGILOAPIPBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGILOAPIPBF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GGILOAPIPBF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2063E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GGILOAPIPBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGILOAPIPBF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGILOAPIPBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGILOAPIPBF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2063EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGILOAPIPBF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGILOAPIPBF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2063E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGILOAPIPBF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGILOAPIPBF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2063E430u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGILOAPIPBF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGILOAPIPBF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GGILOAPIPBF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2063E480u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GGILOAPIPBF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGILOAPIPBF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGILOAPIPBF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGILOAPIPBF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GGILOAPIPBF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GGILOAPIPBF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BFCKKDBJEEJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BFCKKDBJEEJ { static constexpr ::std::uintptr_t rva = 0x2063E4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFCKKDBJEEJ"; using Fn = Fn_BFCKKDBJEEJ; };
    ::System::UInt32 BFCKKDBJEEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGILOAPIPBF_BFCKKDBJEEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGILOAPIPBF_BFCKKDBJEEJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PBKMFMDLLKJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PBKMFMDLLKJ { static constexpr ::std::uintptr_t rva = 0x2063E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBKMFMDLLKJ"; using Fn = Fn_PBKMFMDLLKJ; };
    ::System::Void PBKMFMDLLKJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGILOAPIPBF_PBKMFMDLLKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGILOAPIPBF_PBKMFMDLLKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCCMOFCCMHI = ::FILBJDAJPAA (*)(void*, const ::MethodInfo*);
    struct Hook_MCCMOFCCMHI { static constexpr ::std::uintptr_t rva = 0x2063E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCCMOFCCMHI"; using Fn = Fn_MCCMOFCCMHI; };
    ::FILBJDAJPAA MCCMOFCCMHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGILOAPIPBF_MCCMOFCCMHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FILBJDAJPAA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGILOAPIPBF_MCCMOFCCMHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LMKEDKMBKIC = ::System::Void (*)(void*, ::FILBJDAJPAA, const ::MethodInfo*);
    struct Hook_LMKEDKMBKIC { static constexpr ::std::uintptr_t rva = 0x2063E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMKEDKMBKIC"; using Fn = Fn_LMKEDKMBKIC; };
    ::System::Void LMKEDKMBKIC(::FILBJDAJPAA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGILOAPIPBF_LMKEDKMBKIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FILBJDAJPAA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGILOAPIPBF_LMKEDKMBKIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2063E510u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGILOAPIPBF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGILOAPIPBF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GGILOAPIPBF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2063E5F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GGILOAPIPBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGILOAPIPBF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GGILOAPIPBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGILOAPIPBF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GGILOAPIPBF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2063E6C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGILOAPIPBF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGILOAPIPBF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2063E6F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGILOAPIPBF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGILOAPIPBF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2063E750u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGILOAPIPBF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGILOAPIPBF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2063E840u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGILOAPIPBF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGILOAPIPBF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GGILOAPIPBF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2063E990u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GGILOAPIPBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGILOAPIPBF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGILOAPIPBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGILOAPIPBF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GGILOAPIPBF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2063E9D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGILOAPIPBF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGILOAPIPBF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGILOAPIPBF) == 0x20, "GGILOAPIPBF size mismatch");
static_assert(offsetof(GGILOAPIPBF, DHHIJOGAOFI) == 0x10, "GGILOAPIPBF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GGILOAPIPBF, FGDIKGKCCFN) == 0x18, "GGILOAPIPBF.FGDIKGKCCFN offset mismatch");
static_assert(offsetof(GGILOAPIPBF, PACOOECNLEA) == 0x1C, "GGILOAPIPBF.PACOOECNLEA offset mismatch");
UNITYSDK_DIAG_POP
