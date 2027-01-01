#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPEHFAHLDNM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF4F290)
#define NPEHFAHLDNM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FF4F2A0)
#define NPEHFAHLDNM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF4FDE0)
#define NPEHFAHLDNM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FF4F250)
#define NPEHFAHLDNM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FF4F280)
#define NPEHFAHLDNM_CLONE_OFFSET UNITYSDK_OFFSET(0x1FF4F360)
#define NPEHFAHLDNM_MHHDBKELGIO_OFFSET UNITYSDK_OFFSET(0x1FF4F430)
#define NPEHFAHLDNM_BEKIAONFNHN_OFFSET UNITYSDK_OFFSET(0x1FF4F440)
#define NPEHFAHLDNM_POEBLLBAMCL_OFFSET UNITYSDK_OFFSET(0x1FF4F450)
#define NPEHFAHLDNM_GCKPDNKAMIG_OFFSET UNITYSDK_OFFSET(0x1FF4F460)
#define NPEHFAHLDNM_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FF4F470)
#define NPEHFAHLDNM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FF4F6A0)
#define NPEHFAHLDNM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FF4F8D0)
#define NPEHFAHLDNM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FF4F960)
#define NPEHFAHLDNM_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FF4F9C0)
#define NPEHFAHLDNM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FF4FAA0)
#define NPEHFAHLDNM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FF4FB30)
#define NPEHFAHLDNM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FF4FC40)

namespace offsets {
struct NPEHFAHLDNM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29099u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KLINKNMHOCI = 0x10u;
    static constexpr ::std::size_t kField_PAGGAMBNDMK = 0x18u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x60020u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FF4F290u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FF4F2A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FF4FDE0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FF4F250u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FF4F280u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FF4F360u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MHHDBKELGIO = 0x1FF4F430u;
    static constexpr ::std::uintptr_t kRva_BEKIAONFNHN = 0x1FF4F440u;
    static constexpr ::std::uintptr_t kRva_POEBLLBAMCL = 0x1FF4F450u;
    static constexpr ::std::uintptr_t kRva_GCKPDNKAMIG = 0x1FF4F460u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FF4F470u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FF4F6A0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FF4F8D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FF4F960u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FF4F9C0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FF4FAA0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FF4FB30u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FF4FC40u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPEHFAHLDNM_TypeDefinitionIndex = 29099u;
#pragma pack(push, 1)
class NPEHFAHLDNM : public ::Il2CppObject {
public:
    using u_u_c = ::NPEHFAHLDNM__u_u_c;
    ::KDMEFGANLKI* KLINKNMHOCI; // 0x10
    ::KDMEFGANLKI* PAGGAMBNDMK; // 0x18
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NPEHFAHLDNM_TypeDefinitionIndex, 0x60020u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FF4F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEHFAHLDNM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEHFAHLDNM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NPEHFAHLDNM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FF4F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NPEHFAHLDNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEHFAHLDNM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NPEHFAHLDNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEHFAHLDNM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FF4FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEHFAHLDNM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEHFAHLDNM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FF4F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEHFAHLDNM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEHFAHLDNM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FF4F280u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEHFAHLDNM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEHFAHLDNM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::NPEHFAHLDNM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FF4F360u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::NPEHFAHLDNM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEHFAHLDNM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NPEHFAHLDNM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEHFAHLDNM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NPEHFAHLDNM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::NPEHFAHLDNM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MHHDBKELGIO = ::KDMEFGANLKI* (*)(void*, const ::MethodInfo*);
    struct Hook_MHHDBKELGIO { static constexpr ::std::uintptr_t rva = 0x1FF4F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHHDBKELGIO"; using Fn = Fn_MHHDBKELGIO; };
    ::KDMEFGANLKI* MHHDBKELGIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEHFAHLDNM_MHHDBKELGIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDMEFGANLKI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEHFAHLDNM_MHHDBKELGIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BEKIAONFNHN = ::System::Void (*)(void*, ::KDMEFGANLKI*, const ::MethodInfo*);
    struct Hook_BEKIAONFNHN { static constexpr ::std::uintptr_t rva = 0x1FF4F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEKIAONFNHN"; using Fn = Fn_BEKIAONFNHN; };
    ::System::Void BEKIAONFNHN(::KDMEFGANLKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEHFAHLDNM_BEKIAONFNHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDMEFGANLKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEHFAHLDNM_BEKIAONFNHN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POEBLLBAMCL = ::KDMEFGANLKI* (*)(void*, const ::MethodInfo*);
    struct Hook_POEBLLBAMCL { static constexpr ::std::uintptr_t rva = 0x1FF4F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POEBLLBAMCL"; using Fn = Fn_POEBLLBAMCL; };
    ::KDMEFGANLKI* POEBLLBAMCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEHFAHLDNM_POEBLLBAMCL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDMEFGANLKI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEHFAHLDNM_POEBLLBAMCL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCKPDNKAMIG = ::System::Void (*)(void*, ::KDMEFGANLKI*, const ::MethodInfo*);
    struct Hook_GCKPDNKAMIG { static constexpr ::std::uintptr_t rva = 0x1FF4F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCKPDNKAMIG"; using Fn = Fn_GCKPDNKAMIG; };
    ::System::Void GCKPDNKAMIG(::KDMEFGANLKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEHFAHLDNM_GCKPDNKAMIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDMEFGANLKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEHFAHLDNM_GCKPDNKAMIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FF4F470u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEHFAHLDNM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEHFAHLDNM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NPEHFAHLDNM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FF4F6A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NPEHFAHLDNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEHFAHLDNM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NPEHFAHLDNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEHFAHLDNM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NPEHFAHLDNM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FF4F8D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEHFAHLDNM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEHFAHLDNM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FF4F960u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEHFAHLDNM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEHFAHLDNM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FF4F9C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEHFAHLDNM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEHFAHLDNM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FF4FAA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEHFAHLDNM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEHFAHLDNM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::NPEHFAHLDNM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FF4FB30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::NPEHFAHLDNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEHFAHLDNM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NPEHFAHLDNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEHFAHLDNM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::NPEHFAHLDNM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FF4FC40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEHFAHLDNM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEHFAHLDNM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPEHFAHLDNM) == 0x28, "NPEHFAHLDNM size mismatch");
static_assert(offsetof(NPEHFAHLDNM, KLINKNMHOCI) == 0x10, "NPEHFAHLDNM.KLINKNMHOCI offset mismatch");
static_assert(offsetof(NPEHFAHLDNM, PAGGAMBNDMK) == 0x18, "NPEHFAHLDNM.PAGGAMBNDMK offset mismatch");
static_assert(offsetof(NPEHFAHLDNM, DHHIJOGAOFI) == 0x20, "NPEHFAHLDNM.DHHIJOGAOFI offset mismatch");
UNITYSDK_DIAG_POP
