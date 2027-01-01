#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHGFFOEJEBM_CTOR_OFFSET UNITYSDK_OFFSET(0x200CF250)
#define PHGFFOEJEBM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x200CF270)
#define PHGFFOEJEBM_CCTOR_OFFSET UNITYSDK_OFFSET(0x200CFBD0)
#define PHGFFOEJEBM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x200CF210)
#define PHGFFOEJEBM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x200CF240)
#define PHGFFOEJEBM_CLONE_OFFSET UNITYSDK_OFFSET(0x200CF2C0)
#define PHGFFOEJEBM_JPEGPHLLMKN_OFFSET UNITYSDK_OFFSET(0x200CF320)
#define PHGFFOEJEBM_BIHPNHDBOJE_OFFSET UNITYSDK_OFFSET(0x200CF330)
#define PHGFFOEJEBM_NPLCDJIMMNE_OFFSET UNITYSDK_OFFSET(0x200CF380)
#define PHGFFOEJEBM_AMMKMNDOGCE_OFFSET UNITYSDK_OFFSET(0x200CF390)
#define PHGFFOEJEBM_EQUALS_OFFSET UNITYSDK_OFFSET(0x200CF3E0)
#define PHGFFOEJEBM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x200CF510)
#define PHGFFOEJEBM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x200CF640)
#define PHGFFOEJEBM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x200CF780)
#define PHGFFOEJEBM_WRITETO_OFFSET UNITYSDK_OFFSET(0x200CF7E0)
#define PHGFFOEJEBM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x200CF8E0)
#define PHGFFOEJEBM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x200CF980)
#define PHGFFOEJEBM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x200CF9E0)

namespace offsets {
struct PHGFFOEJEBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31306u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_FODIOFHEHOB = 0x18u;
    static constexpr ::std::size_t kField_HHBKHBPNKKH = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1BCD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x200CF250u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x200CF270u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x200CFBD0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x200CF210u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x200CF240u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x200CF2C0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JPEGPHLLMKN = 0x200CF320u;
    static constexpr ::std::uintptr_t kRva_BIHPNHDBOJE = 0x200CF330u;
    static constexpr ::std::uintptr_t kRva_NPLCDJIMMNE = 0x200CF380u;
    static constexpr ::std::uintptr_t kRva_AMMKMNDOGCE = 0x200CF390u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x200CF3E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x200CF510u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x200CF640u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x200CF780u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x200CF7E0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x200CF8E0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x200CF980u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x200CF9E0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHGFFOEJEBM_TypeDefinitionIndex = 31306u;
#pragma pack(push, 1)
class PHGFFOEJEBM : public ::Il2CppObject {
public:
    using u_u_c = ::PHGFFOEJEBM__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::String* FODIOFHEHOB; // 0x18
    ::System::String* HHBKHBPNKKH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PHGFFOEJEBM_TypeDefinitionIndex, 0x1BCD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x200CF250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHGFFOEJEBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHGFFOEJEBM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PHGFFOEJEBM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x200CF270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PHGFFOEJEBM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHGFFOEJEBM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PHGFFOEJEBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHGFFOEJEBM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x200CFBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHGFFOEJEBM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHGFFOEJEBM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x200CF210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHGFFOEJEBM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHGFFOEJEBM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x200CF240u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHGFFOEJEBM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHGFFOEJEBM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PHGFFOEJEBM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x200CF2C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PHGFFOEJEBM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHGFFOEJEBM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PHGFFOEJEBM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHGFFOEJEBM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PHGFFOEJEBM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PHGFFOEJEBM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JPEGPHLLMKN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JPEGPHLLMKN { static constexpr ::std::uintptr_t rva = 0x200CF320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPEGPHLLMKN"; using Fn = Fn_JPEGPHLLMKN; };
    ::System::String* JPEGPHLLMKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHGFFOEJEBM_JPEGPHLLMKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHGFFOEJEBM_JPEGPHLLMKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BIHPNHDBOJE = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BIHPNHDBOJE { static constexpr ::std::uintptr_t rva = 0x200CF330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIHPNHDBOJE"; using Fn = Fn_BIHPNHDBOJE; };
    ::System::Void BIHPNHDBOJE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHGFFOEJEBM_BIHPNHDBOJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHGFFOEJEBM_BIHPNHDBOJE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPLCDJIMMNE = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_NPLCDJIMMNE { static constexpr ::std::uintptr_t rva = 0x200CF380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPLCDJIMMNE"; using Fn = Fn_NPLCDJIMMNE; };
    ::System::String* NPLCDJIMMNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHGFFOEJEBM_NPLCDJIMMNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHGFFOEJEBM_NPLCDJIMMNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AMMKMNDOGCE = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AMMKMNDOGCE { static constexpr ::std::uintptr_t rva = 0x200CF390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMMKMNDOGCE"; using Fn = Fn_AMMKMNDOGCE; };
    ::System::Void AMMKMNDOGCE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHGFFOEJEBM_AMMKMNDOGCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHGFFOEJEBM_AMMKMNDOGCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x200CF3E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHGFFOEJEBM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHGFFOEJEBM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PHGFFOEJEBM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x200CF510u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PHGFFOEJEBM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHGFFOEJEBM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PHGFFOEJEBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHGFFOEJEBM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PHGFFOEJEBM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x200CF640u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHGFFOEJEBM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHGFFOEJEBM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x200CF780u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHGFFOEJEBM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHGFFOEJEBM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x200CF7E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHGFFOEJEBM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHGFFOEJEBM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x200CF8E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHGFFOEJEBM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHGFFOEJEBM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PHGFFOEJEBM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x200CF980u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PHGFFOEJEBM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHGFFOEJEBM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PHGFFOEJEBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHGFFOEJEBM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PHGFFOEJEBM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x200CF9E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHGFFOEJEBM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHGFFOEJEBM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHGFFOEJEBM) == 0x28, "PHGFFOEJEBM size mismatch");
static_assert(offsetof(PHGFFOEJEBM, DHHIJOGAOFI) == 0x10, "PHGFFOEJEBM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PHGFFOEJEBM, FODIOFHEHOB) == 0x18, "PHGFFOEJEBM.FODIOFHEHOB offset mismatch");
static_assert(offsetof(PHGFFOEJEBM, HHBKHBPNKKH) == 0x20, "PHGFFOEJEBM.HHBKHBPNKKH offset mismatch");
UNITYSDK_DIAG_POP
