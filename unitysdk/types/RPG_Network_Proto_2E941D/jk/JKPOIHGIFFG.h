#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKPOIHGIFFG_CTOR_OFFSET UNITYSDK_OFFSET(0x2097A0E0)
#define JKPOIHGIFFG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2097A0F0)
#define JKPOIHGIFFG_CCTOR_OFFSET UNITYSDK_OFFSET(0x2097A7F0)
#define JKPOIHGIFFG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2097A070)
#define JKPOIHGIFFG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2097A0D0)
#define JKPOIHGIFFG_CLONE_OFFSET UNITYSDK_OFFSET(0x2097A120)
#define JKPOIHGIFFG_AENILPKCOAO_OFFSET UNITYSDK_OFFSET(0x2097A190)
#define JKPOIHGIFFG_CBKAEJJLNNH_OFFSET UNITYSDK_OFFSET(0x2097A1A0)
#define JKPOIHGIFFG_AMEFBODJIHJ_OFFSET UNITYSDK_OFFSET(0x2097A1B0)
#define JKPOIHGIFFG_KMANAJJOLLP_OFFSET UNITYSDK_OFFSET(0x2097A1C0)
#define JKPOIHGIFFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x2097A1D0)
#define JKPOIHGIFFG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2097A2E0)
#define JKPOIHGIFFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2097A3B0)
#define JKPOIHGIFFG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2097A3E0)
#define JKPOIHGIFFG_WRITETO_OFFSET UNITYSDK_OFFSET(0x2097A440)
#define JKPOIHGIFFG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2097A520)
#define JKPOIHGIFFG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2097A630)
#define JKPOIHGIFFG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2097A670)

namespace offsets {
struct JKPOIHGIFFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30639u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_CKEEENCFNLE = 0x18u;
    static constexpr ::std::size_t kField_AAGAKAIKGCM = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x25A90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2097A0E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2097A0F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2097A7F0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2097A070u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2097A0D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2097A120u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_AENILPKCOAO = 0x2097A190u;
    static constexpr ::std::uintptr_t kRva_CBKAEJJLNNH = 0x2097A1A0u;
    static constexpr ::std::uintptr_t kRva_AMEFBODJIHJ = 0x2097A1B0u;
    static constexpr ::std::uintptr_t kRva_KMANAJJOLLP = 0x2097A1C0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2097A1D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2097A2E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2097A3B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2097A3E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2097A440u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2097A520u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2097A630u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2097A670u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKPOIHGIFFG_TypeDefinitionIndex = 30639u;
#pragma pack(push, 1)
class JKPOIHGIFFG : public ::Il2CppObject {
public:
    using u_u_c = ::JKPOIHGIFFG__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 CKEEENCFNLE; // 0x18
    ::System::UInt32 AAGAKAIKGCM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JKPOIHGIFFG_TypeDefinitionIndex, 0x25A90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2097A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKPOIHGIFFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKPOIHGIFFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JKPOIHGIFFG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2097A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JKPOIHGIFFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKPOIHGIFFG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JKPOIHGIFFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKPOIHGIFFG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2097A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKPOIHGIFFG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKPOIHGIFFG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2097A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKPOIHGIFFG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKPOIHGIFFG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2097A0D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKPOIHGIFFG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKPOIHGIFFG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JKPOIHGIFFG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2097A120u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JKPOIHGIFFG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKPOIHGIFFG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JKPOIHGIFFG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKPOIHGIFFG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JKPOIHGIFFG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JKPOIHGIFFG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AENILPKCOAO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AENILPKCOAO { static constexpr ::std::uintptr_t rva = 0x2097A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AENILPKCOAO"; using Fn = Fn_AENILPKCOAO; };
    ::System::UInt32 AENILPKCOAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKPOIHGIFFG_AENILPKCOAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKPOIHGIFFG_AENILPKCOAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CBKAEJJLNNH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CBKAEJJLNNH { static constexpr ::std::uintptr_t rva = 0x2097A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBKAEJJLNNH"; using Fn = Fn_CBKAEJJLNNH; };
    ::System::Void CBKAEJJLNNH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKPOIHGIFFG_CBKAEJJLNNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKPOIHGIFFG_CBKAEJJLNNH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMEFBODJIHJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AMEFBODJIHJ { static constexpr ::std::uintptr_t rva = 0x2097A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMEFBODJIHJ"; using Fn = Fn_AMEFBODJIHJ; };
    ::System::UInt32 AMEFBODJIHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKPOIHGIFFG_AMEFBODJIHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKPOIHGIFFG_AMEFBODJIHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMANAJJOLLP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KMANAJJOLLP { static constexpr ::std::uintptr_t rva = 0x2097A1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMANAJJOLLP"; using Fn = Fn_KMANAJJOLLP; };
    ::System::Void KMANAJJOLLP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKPOIHGIFFG_KMANAJJOLLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKPOIHGIFFG_KMANAJJOLLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2097A1D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKPOIHGIFFG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKPOIHGIFFG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JKPOIHGIFFG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2097A2E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JKPOIHGIFFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKPOIHGIFFG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JKPOIHGIFFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKPOIHGIFFG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JKPOIHGIFFG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2097A3B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKPOIHGIFFG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKPOIHGIFFG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2097A3E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKPOIHGIFFG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKPOIHGIFFG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2097A440u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKPOIHGIFFG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKPOIHGIFFG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2097A520u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKPOIHGIFFG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKPOIHGIFFG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JKPOIHGIFFG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2097A630u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JKPOIHGIFFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKPOIHGIFFG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JKPOIHGIFFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKPOIHGIFFG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JKPOIHGIFFG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2097A670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKPOIHGIFFG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKPOIHGIFFG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKPOIHGIFFG) == 0x20, "JKPOIHGIFFG size mismatch");
static_assert(offsetof(JKPOIHGIFFG, DHHIJOGAOFI) == 0x10, "JKPOIHGIFFG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JKPOIHGIFFG, CKEEENCFNLE) == 0x18, "JKPOIHGIFFG.CKEEENCFNLE offset mismatch");
static_assert(offsetof(JKPOIHGIFFG, AAGAKAIKGCM) == 0x1C, "JKPOIHGIFFG.AAGAKAIKGCM offset mismatch");
UNITYSDK_DIAG_POP
