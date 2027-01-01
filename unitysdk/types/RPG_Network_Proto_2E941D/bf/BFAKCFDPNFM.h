#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BFAKCFDPNFM_CTOR_OFFSET UNITYSDK_OFFSET(0x20BF3CA0)
#define BFAKCFDPNFM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20BF3CB0)
#define BFAKCFDPNFM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20BF4620)
#define BFAKCFDPNFM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20BF3C30)
#define BFAKCFDPNFM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20BF3C90)
#define BFAKCFDPNFM_CLONE_OFFSET UNITYSDK_OFFSET(0x20BF3D40)
#define BFAKCFDPNFM_LDKMIKEMHFO_OFFSET UNITYSDK_OFFSET(0x20BF3E10)
#define BFAKCFDPNFM_MKBLEILBPHI_OFFSET UNITYSDK_OFFSET(0x20BF3E20)
#define BFAKCFDPNFM_HPNCDEEMMOB_OFFSET UNITYSDK_OFFSET(0x20BF3E30)
#define BFAKCFDPNFM_NJDHPHAMKGK_OFFSET UNITYSDK_OFFSET(0x20BF3E40)
#define BFAKCFDPNFM_EQUALS_OFFSET UNITYSDK_OFFSET(0x20BF3E50)
#define BFAKCFDPNFM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20BF4010)
#define BFAKCFDPNFM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20BF4190)
#define BFAKCFDPNFM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20BF41E0)
#define BFAKCFDPNFM_WRITETO_OFFSET UNITYSDK_OFFSET(0x20BF4240)
#define BFAKCFDPNFM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20BF4350)
#define BFAKCFDPNFM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20BF43B0)
#define BFAKCFDPNFM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20BF4470)

namespace offsets {
struct BFAKCFDPNFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33459u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_KCMKPBGFHFA = 0x18u;
    static constexpr ::std::size_t kField_CDFDONPAJCP = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3DD60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20BF3CA0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20BF3CB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20BF4620u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20BF3C30u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20BF3C90u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20BF3D40u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_LDKMIKEMHFO = 0x20BF3E10u;
    static constexpr ::std::uintptr_t kRva_MKBLEILBPHI = 0x20BF3E20u;
    static constexpr ::std::uintptr_t kRva_HPNCDEEMMOB = 0x20BF3E30u;
    static constexpr ::std::uintptr_t kRva_NJDHPHAMKGK = 0x20BF3E40u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20BF3E50u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20BF4010u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20BF4190u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20BF41E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20BF4240u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20BF4350u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20BF43B0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20BF4470u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFAKCFDPNFM_TypeDefinitionIndex = 33459u;
#pragma pack(push, 1)
class BFAKCFDPNFM : public ::Il2CppObject {
public:
    using u_u_c = ::BFAKCFDPNFM__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::HBONEFMPKKO* KCMKPBGFHFA; // 0x18
    ::System::Boolean CDFDONPAJCP; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BFAKCFDPNFM_TypeDefinitionIndex, 0x3DD60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20BF3CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAKCFDPNFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAKCFDPNFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BFAKCFDPNFM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20BF3CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BFAKCFDPNFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAKCFDPNFM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFAKCFDPNFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAKCFDPNFM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20BF4620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAKCFDPNFM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAKCFDPNFM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20BF3C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAKCFDPNFM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAKCFDPNFM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20BF3C90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAKCFDPNFM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAKCFDPNFM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BFAKCFDPNFM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20BF3D40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BFAKCFDPNFM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAKCFDPNFM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BFAKCFDPNFM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAKCFDPNFM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BFAKCFDPNFM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BFAKCFDPNFM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LDKMIKEMHFO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDKMIKEMHFO { static constexpr ::std::uintptr_t rva = 0x20BF3E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDKMIKEMHFO"; using Fn = Fn_LDKMIKEMHFO; };
    ::System::Boolean LDKMIKEMHFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAKCFDPNFM_LDKMIKEMHFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAKCFDPNFM_LDKMIKEMHFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MKBLEILBPHI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MKBLEILBPHI { static constexpr ::std::uintptr_t rva = 0x20BF3E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKBLEILBPHI"; using Fn = Fn_MKBLEILBPHI; };
    ::System::Void MKBLEILBPHI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAKCFDPNFM_MKBLEILBPHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAKCFDPNFM_MKBLEILBPHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPNCDEEMMOB = ::HBONEFMPKKO* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNCDEEMMOB { static constexpr ::std::uintptr_t rva = 0x20BF3E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNCDEEMMOB"; using Fn = Fn_HPNCDEEMMOB; };
    ::HBONEFMPKKO* HPNCDEEMMOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAKCFDPNFM_HPNCDEEMMOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBONEFMPKKO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAKCFDPNFM_HPNCDEEMMOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NJDHPHAMKGK = ::System::Void (*)(void*, ::HBONEFMPKKO*, const ::MethodInfo*);
    struct Hook_NJDHPHAMKGK { static constexpr ::std::uintptr_t rva = 0x20BF3E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJDHPHAMKGK"; using Fn = Fn_NJDHPHAMKGK; };
    ::System::Void NJDHPHAMKGK(::HBONEFMPKKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAKCFDPNFM_NJDHPHAMKGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBONEFMPKKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAKCFDPNFM_NJDHPHAMKGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20BF3E50u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAKCFDPNFM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAKCFDPNFM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BFAKCFDPNFM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20BF4010u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BFAKCFDPNFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAKCFDPNFM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BFAKCFDPNFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAKCFDPNFM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BFAKCFDPNFM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20BF4190u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAKCFDPNFM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAKCFDPNFM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20BF41E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAKCFDPNFM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAKCFDPNFM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20BF4240u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAKCFDPNFM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAKCFDPNFM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20BF4350u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAKCFDPNFM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAKCFDPNFM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BFAKCFDPNFM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20BF43B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BFAKCFDPNFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAKCFDPNFM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFAKCFDPNFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAKCFDPNFM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BFAKCFDPNFM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20BF4470u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAKCFDPNFM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAKCFDPNFM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFAKCFDPNFM) == 0x28, "BFAKCFDPNFM size mismatch");
static_assert(offsetof(BFAKCFDPNFM, DHHIJOGAOFI) == 0x10, "BFAKCFDPNFM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BFAKCFDPNFM, KCMKPBGFHFA) == 0x18, "BFAKCFDPNFM.KCMKPBGFHFA offset mismatch");
static_assert(offsetof(BFAKCFDPNFM, CDFDONPAJCP) == 0x20, "BFAKCFDPNFM.CDFDONPAJCP offset mismatch");
UNITYSDK_DIAG_POP
