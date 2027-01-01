#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COPLCPBANMD_CTOR_OFFSET UNITYSDK_OFFSET(0x202DEEE0)
#define COPLCPBANMD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x202DEF20)
#define COPLCPBANMD_CCTOR_OFFSET UNITYSDK_OFFSET(0x202DF780)
#define COPLCPBANMD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x202DEEA0)
#define COPLCPBANMD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x202DEED0)
#define COPLCPBANMD_CLONE_OFFSET UNITYSDK_OFFSET(0x202DEFB0)
#define COPLCPBANMD_OCADIIIBEGK_OFFSET UNITYSDK_OFFSET(0x202DEFE0)
#define COPLCPBANMD_PDJHNLCGKBA_OFFSET UNITYSDK_OFFSET(0x202DEFF0)
#define COPLCPBANMD_MOFFLKMBGAE_OFFSET UNITYSDK_OFFSET(0x202DF000)
#define COPLCPBANMD_EQUALS_OFFSET UNITYSDK_OFFSET(0x202DF010)
#define COPLCPBANMD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x202DF150)
#define COPLCPBANMD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x202DF270)
#define COPLCPBANMD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x202DF2E0)
#define COPLCPBANMD_WRITETO_OFFSET UNITYSDK_OFFSET(0x202DF340)
#define COPLCPBANMD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x202DF480)
#define COPLCPBANMD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x202DF520)
#define COPLCPBANMD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x202DF5C0)

namespace offsets {
struct COPLCPBANMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33221u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_IJNPHIPLHKJ = 0x18u;
    static constexpr ::std::size_t kField_LNBPIGDCOAG = 0x20u;
    static constexpr ::std::uint32_t kStatic_OKPKIJKMGOF = 0x8C60u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x8C68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x202DEEE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x202DEF20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x202DF780u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x202DEEA0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x202DEED0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x202DEFB0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OCADIIIBEGK = 0x202DEFE0u;
    static constexpr ::std::uintptr_t kRva_PDJHNLCGKBA = 0x202DEFF0u;
    static constexpr ::std::uintptr_t kRva_MOFFLKMBGAE = 0x202DF000u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x202DF010u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x202DF150u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x202DF270u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x202DF2E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x202DF340u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x202DF480u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x202DF520u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x202DF5C0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COPLCPBANMD_TypeDefinitionIndex = 33221u;
#pragma pack(push, 1)
class COPLCPBANMD : public ::Il2CppObject {
public:
    using u_u_c = ::COPLCPBANMD__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* IJNPHIPLHKJ; // 0x18
    ::System::Boolean LNBPIGDCOAG; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_OKPKIJKMGOF() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(COPLCPBANMD_TypeDefinitionIndex, 0x8C60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(COPLCPBANMD_TypeDefinitionIndex, 0x8C68u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x202DEEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPLCPBANMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPLCPBANMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::COPLCPBANMD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x202DEF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::COPLCPBANMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPLCPBANMD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COPLCPBANMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPLCPBANMD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x202DF780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPLCPBANMD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPLCPBANMD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x202DEEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPLCPBANMD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPLCPBANMD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x202DEED0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPLCPBANMD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPLCPBANMD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::COPLCPBANMD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x202DEFB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::COPLCPBANMD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPLCPBANMD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COPLCPBANMD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPLCPBANMD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::COPLCPBANMD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::COPLCPBANMD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OCADIIIBEGK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OCADIIIBEGK { static constexpr ::std::uintptr_t rva = 0x202DEFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCADIIIBEGK"; using Fn = Fn_OCADIIIBEGK; };
    ::Il2CppObject* OCADIIIBEGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPLCPBANMD_OCADIIIBEGK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPLCPBANMD_OCADIIIBEGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PDJHNLCGKBA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PDJHNLCGKBA { static constexpr ::std::uintptr_t rva = 0x202DEFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDJHNLCGKBA"; using Fn = Fn_PDJHNLCGKBA; };
    ::System::Boolean PDJHNLCGKBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPLCPBANMD_PDJHNLCGKBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPLCPBANMD_PDJHNLCGKBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOFFLKMBGAE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MOFFLKMBGAE { static constexpr ::std::uintptr_t rva = 0x202DF000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOFFLKMBGAE"; using Fn = Fn_MOFFLKMBGAE; };
    ::System::Void MOFFLKMBGAE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPLCPBANMD_MOFFLKMBGAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPLCPBANMD_MOFFLKMBGAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x202DF010u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPLCPBANMD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPLCPBANMD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::COPLCPBANMD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x202DF150u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::COPLCPBANMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPLCPBANMD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::COPLCPBANMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPLCPBANMD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::COPLCPBANMD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x202DF270u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPLCPBANMD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPLCPBANMD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x202DF2E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPLCPBANMD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPLCPBANMD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x202DF340u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPLCPBANMD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPLCPBANMD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x202DF480u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPLCPBANMD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPLCPBANMD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::COPLCPBANMD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x202DF520u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::COPLCPBANMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPLCPBANMD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COPLCPBANMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPLCPBANMD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::COPLCPBANMD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x202DF5C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPLCPBANMD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPLCPBANMD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COPLCPBANMD) == 0x28, "COPLCPBANMD size mismatch");
static_assert(offsetof(COPLCPBANMD, DHHIJOGAOFI) == 0x10, "COPLCPBANMD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(COPLCPBANMD, IJNPHIPLHKJ) == 0x18, "COPLCPBANMD.IJNPHIPLHKJ offset mismatch");
static_assert(offsetof(COPLCPBANMD, LNBPIGDCOAG) == 0x20, "COPLCPBANMD.LNBPIGDCOAG offset mismatch");
UNITYSDK_DIAG_POP
