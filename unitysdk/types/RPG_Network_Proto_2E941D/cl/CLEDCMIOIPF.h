#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLEDCMIOIPF_CTOR_OFFSET UNITYSDK_OFFSET(0x202BB460)
#define CLEDCMIOIPF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x202BB470)
#define CLEDCMIOIPF_CCTOR_OFFSET UNITYSDK_OFFSET(0x202BBEA0)
#define CLEDCMIOIPF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x202BB420)
#define CLEDCMIOIPF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x202BB450)
#define CLEDCMIOIPF_CLONE_OFFSET UNITYSDK_OFFSET(0x202BB510)
#define CLEDCMIOIPF_EDGAHDFBGJH_OFFSET UNITYSDK_OFFSET(0x202BB540)
#define CLEDCMIOIPF_LEADMLKFHDE_OFFSET UNITYSDK_OFFSET(0x202BB550)
#define CLEDCMIOIPF_DCCPFEKMFNJ_OFFSET UNITYSDK_OFFSET(0x202BB560)
#define CLEDCMIOIPF_EFBHMCLBHHG_OFFSET UNITYSDK_OFFSET(0x202BB570)
#define CLEDCMIOIPF_EQUALS_OFFSET UNITYSDK_OFFSET(0x202BB580)
#define CLEDCMIOIPF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x202BB7B0)
#define CLEDCMIOIPF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x202BB9E0)
#define CLEDCMIOIPF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x202BBA40)
#define CLEDCMIOIPF_WRITETO_OFFSET UNITYSDK_OFFSET(0x202BBAA0)
#define CLEDCMIOIPF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x202BBB80)
#define CLEDCMIOIPF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x202BBC10)
#define CLEDCMIOIPF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x202BBCD0)

namespace offsets {
struct CLEDCMIOIPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31211u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPNGELFIPEE = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_EINIOEIIGOJ = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3080u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x202BB460u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x202BB470u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x202BBEA0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x202BB420u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x202BB450u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x202BB510u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EDGAHDFBGJH = 0x202BB540u;
    static constexpr ::std::uintptr_t kRva_LEADMLKFHDE = 0x202BB550u;
    static constexpr ::std::uintptr_t kRva_DCCPFEKMFNJ = 0x202BB560u;
    static constexpr ::std::uintptr_t kRva_EFBHMCLBHHG = 0x202BB570u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x202BB580u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x202BB7B0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x202BB9E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x202BBA40u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x202BBAA0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x202BBB80u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x202BBC10u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x202BBCD0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLEDCMIOIPF_TypeDefinitionIndex = 31211u;
#pragma pack(push, 1)
class CLEDCMIOIPF : public ::Il2CppObject {
public:
    using u_u_c = ::CLEDCMIOIPF__u_u_c;
    ::CKPOBLIFMGN* CPNGELFIPEE; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::AMEEHIIPMFP* EINIOEIIGOJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CLEDCMIOIPF_TypeDefinitionIndex, 0x3080u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x202BB460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLEDCMIOIPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLEDCMIOIPF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CLEDCMIOIPF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x202BB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CLEDCMIOIPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLEDCMIOIPF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CLEDCMIOIPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLEDCMIOIPF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x202BBEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLEDCMIOIPF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLEDCMIOIPF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x202BB420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLEDCMIOIPF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLEDCMIOIPF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x202BB450u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLEDCMIOIPF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLEDCMIOIPF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::CLEDCMIOIPF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x202BB510u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CLEDCMIOIPF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLEDCMIOIPF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLEDCMIOIPF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLEDCMIOIPF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLEDCMIOIPF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CLEDCMIOIPF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EDGAHDFBGJH = ::AMEEHIIPMFP* (*)(void*, const ::MethodInfo*);
    struct Hook_EDGAHDFBGJH { static constexpr ::std::uintptr_t rva = 0x202BB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDGAHDFBGJH"; using Fn = Fn_EDGAHDFBGJH; };
    ::AMEEHIIPMFP* EDGAHDFBGJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLEDCMIOIPF_EDGAHDFBGJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AMEEHIIPMFP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLEDCMIOIPF_EDGAHDFBGJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LEADMLKFHDE = ::System::Void (*)(void*, ::AMEEHIIPMFP*, const ::MethodInfo*);
    struct Hook_LEADMLKFHDE { static constexpr ::std::uintptr_t rva = 0x202BB550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEADMLKFHDE"; using Fn = Fn_LEADMLKFHDE; };
    ::System::Void LEADMLKFHDE(::AMEEHIIPMFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLEDCMIOIPF_LEADMLKFHDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMEEHIIPMFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLEDCMIOIPF_LEADMLKFHDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCCPFEKMFNJ = ::CKPOBLIFMGN* (*)(void*, const ::MethodInfo*);
    struct Hook_DCCPFEKMFNJ { static constexpr ::std::uintptr_t rva = 0x202BB560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCCPFEKMFNJ"; using Fn = Fn_DCCPFEKMFNJ; };
    ::CKPOBLIFMGN* DCCPFEKMFNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLEDCMIOIPF_DCCPFEKMFNJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CKPOBLIFMGN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLEDCMIOIPF_DCCPFEKMFNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EFBHMCLBHHG = ::System::Void (*)(void*, ::CKPOBLIFMGN*, const ::MethodInfo*);
    struct Hook_EFBHMCLBHHG { static constexpr ::std::uintptr_t rva = 0x202BB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFBHMCLBHHG"; using Fn = Fn_EFBHMCLBHHG; };
    ::System::Void EFBHMCLBHHG(::CKPOBLIFMGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLEDCMIOIPF_EFBHMCLBHHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKPOBLIFMGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLEDCMIOIPF_EFBHMCLBHHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x202BB580u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLEDCMIOIPF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLEDCMIOIPF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::CLEDCMIOIPF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x202BB7B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::CLEDCMIOIPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLEDCMIOIPF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CLEDCMIOIPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLEDCMIOIPF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::CLEDCMIOIPF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x202BB9E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLEDCMIOIPF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLEDCMIOIPF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x202BBA40u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLEDCMIOIPF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLEDCMIOIPF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x202BBAA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLEDCMIOIPF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLEDCMIOIPF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x202BBB80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLEDCMIOIPF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLEDCMIOIPF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::CLEDCMIOIPF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x202BBC10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::CLEDCMIOIPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLEDCMIOIPF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CLEDCMIOIPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLEDCMIOIPF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::CLEDCMIOIPF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x202BBCD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLEDCMIOIPF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLEDCMIOIPF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLEDCMIOIPF) == 0x28, "CLEDCMIOIPF size mismatch");
static_assert(offsetof(CLEDCMIOIPF, CPNGELFIPEE) == 0x10, "CLEDCMIOIPF.CPNGELFIPEE offset mismatch");
static_assert(offsetof(CLEDCMIOIPF, DHHIJOGAOFI) == 0x18, "CLEDCMIOIPF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(CLEDCMIOIPF, EINIOEIIGOJ) == 0x20, "CLEDCMIOIPF.EINIOEIIGOJ offset mismatch");
UNITYSDK_DIAG_POP
