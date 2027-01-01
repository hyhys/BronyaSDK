#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/lj/LJHDMKEBPDH__IGGJNKOCHJI.h"

#define LJHDMKEBPDH_CTOR_OFFSET UNITYSDK_OFFSET(0x20B821D0)
#define LJHDMKEBPDH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20B821E0)
#define LJHDMKEBPDH_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B82A30)
#define LJHDMKEBPDH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20B82190)
#define LJHDMKEBPDH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20B821C0)
#define LJHDMKEBPDH_CLONE_OFFSET UNITYSDK_OFFSET(0x20B822D0)
#define LJHDMKEBPDH_MNCFNGFCCOE_OFFSET UNITYSDK_OFFSET(0x20B82270)
#define LJHDMKEBPDH_BBCFFJDPCLK_OFFSET UNITYSDK_OFFSET(0x20B822B0)
#define LJHDMKEBPDH_FBMHMCOHEHO_OFFSET UNITYSDK_OFFSET(0x20B82300)
#define LJHDMKEBPDH_ENNNOHGAAII_OFFSET UNITYSDK_OFFSET(0x20B82310)
#define LJHDMKEBPDH_EQUALS_OFFSET UNITYSDK_OFFSET(0x20B82320)
#define LJHDMKEBPDH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20B82350)
#define LJHDMKEBPDH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20B82530)
#define LJHDMKEBPDH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20B82590)
#define LJHDMKEBPDH_WRITETO_OFFSET UNITYSDK_OFFSET(0x20B825F0)
#define LJHDMKEBPDH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20B82670)
#define LJHDMKEBPDH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20B826E0)
#define LJHDMKEBPDH_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20B82810)

namespace offsets {
struct LJHDMKEBPDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26541u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_DFBHLGHEMHG = 0x18u;
    static constexpr ::std::size_t kField_GJHJJFCKFJB = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x20EE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20B821D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20B821E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20B82A30u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20B82190u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20B821C0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20B822D0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MNCFNGFCCOE = 0x20B82270u;
    static constexpr ::std::uintptr_t kRva_BBCFFJDPCLK = 0x20B822B0u;
    static constexpr ::std::uintptr_t kRva_FBMHMCOHEHO = 0x20B82300u;
    static constexpr ::std::uintptr_t kRva_ENNNOHGAAII = 0x20B82310u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20B82320u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20B82350u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20B82530u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20B82590u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20B825F0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20B82670u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20B826E0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20B82810u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJHDMKEBPDH_TypeDefinitionIndex = 26541u;
#pragma pack(push, 1)
class LJHDMKEBPDH : public ::Il2CppObject {
public:
    using IGGJNKOCHJI = ::LJHDMKEBPDH__IGGJNKOCHJI;
    using u_u_c = ::LJHDMKEBPDH__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* DFBHLGHEMHG; // 0x18
    ::LJHDMKEBPDH__IGGJNKOCHJI GJHJJFCKFJB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LJHDMKEBPDH_TypeDefinitionIndex, 0x20EE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20B821D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHDMKEBPDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHDMKEBPDH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LJHDMKEBPDH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20B821E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LJHDMKEBPDH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHDMKEBPDH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJHDMKEBPDH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHDMKEBPDH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20B82A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHDMKEBPDH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHDMKEBPDH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20B82190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHDMKEBPDH_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHDMKEBPDH_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20B821C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHDMKEBPDH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHDMKEBPDH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::LJHDMKEBPDH* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20B822D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::LJHDMKEBPDH* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHDMKEBPDH_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJHDMKEBPDH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHDMKEBPDH_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LJHDMKEBPDH* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::LJHDMKEBPDH*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MNCFNGFCCOE = ::ALIMNHEENPP* (*)(void*, const ::MethodInfo*);
    struct Hook_MNCFNGFCCOE { static constexpr ::std::uintptr_t rva = 0x20B82270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNCFNGFCCOE"; using Fn = Fn_MNCFNGFCCOE; };
    ::ALIMNHEENPP* MNCFNGFCCOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHDMKEBPDH_MNCFNGFCCOE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALIMNHEENPP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHDMKEBPDH_MNCFNGFCCOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BBCFFJDPCLK = ::System::Void (*)(void*, ::ALIMNHEENPP*, const ::MethodInfo*);
    struct Hook_BBCFFJDPCLK { static constexpr ::std::uintptr_t rva = 0x20B822B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBCFFJDPCLK"; using Fn = Fn_BBCFFJDPCLK; };
    ::System::Void BBCFFJDPCLK(::ALIMNHEENPP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHDMKEBPDH_BBCFFJDPCLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALIMNHEENPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHDMKEBPDH_BBCFFJDPCLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FBMHMCOHEHO = ::LJHDMKEBPDH__IGGJNKOCHJI (*)(void*, const ::MethodInfo*);
    struct Hook_FBMHMCOHEHO { static constexpr ::std::uintptr_t rva = 0x20B82300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBMHMCOHEHO"; using Fn = Fn_FBMHMCOHEHO; };
    ::LJHDMKEBPDH__IGGJNKOCHJI FBMHMCOHEHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHDMKEBPDH_FBMHMCOHEHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LJHDMKEBPDH__IGGJNKOCHJI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHDMKEBPDH_FBMHMCOHEHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENNNOHGAAII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENNNOHGAAII { static constexpr ::std::uintptr_t rva = 0x20B82310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENNNOHGAAII"; using Fn = Fn_ENNNOHGAAII; };
    ::System::Void ENNNOHGAAII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHDMKEBPDH_ENNNOHGAAII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHDMKEBPDH_ENNNOHGAAII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20B82320u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHDMKEBPDH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHDMKEBPDH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LJHDMKEBPDH*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20B82350u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LJHDMKEBPDH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHDMKEBPDH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LJHDMKEBPDH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHDMKEBPDH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LJHDMKEBPDH* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20B82530u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHDMKEBPDH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHDMKEBPDH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20B82590u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHDMKEBPDH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHDMKEBPDH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20B825F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHDMKEBPDH_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHDMKEBPDH_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20B82670u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHDMKEBPDH_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHDMKEBPDH_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::LJHDMKEBPDH*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20B826E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::LJHDMKEBPDH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHDMKEBPDH_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJHDMKEBPDH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHDMKEBPDH_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::LJHDMKEBPDH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20B82810u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJHDMKEBPDH_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJHDMKEBPDH_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJHDMKEBPDH) == 0x28, "LJHDMKEBPDH size mismatch");
static_assert(offsetof(LJHDMKEBPDH, DHHIJOGAOFI) == 0x10, "LJHDMKEBPDH.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(LJHDMKEBPDH, DFBHLGHEMHG) == 0x18, "LJHDMKEBPDH.DFBHLGHEMHG offset mismatch");
static_assert(offsetof(LJHDMKEBPDH, GJHJJFCKFJB) == 0x20, "LJHDMKEBPDH.GJHJJFCKFJB offset mismatch");
UNITYSDK_DIAG_POP
