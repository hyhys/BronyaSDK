#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MHGAOLCDONK_CTOR_OFFSET UNITYSDK_OFFSET(0x20C63560)
#define MHGAOLCDONK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20C63570)
#define MHGAOLCDONK_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C63C20)
#define MHGAOLCDONK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C63520)
#define MHGAOLCDONK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C63550)
#define MHGAOLCDONK_CLONE_OFFSET UNITYSDK_OFFSET(0x20C635A0)
#define MHGAOLCDONK_DCBFFPMELBL_OFFSET UNITYSDK_OFFSET(0x20C635F0)
#define MHGAOLCDONK_DNAPPBMAPEJ_OFFSET UNITYSDK_OFFSET(0x20C63600)
#define MHGAOLCDONK_DIAFEACAAAG_OFFSET UNITYSDK_OFFSET(0x20C63610)
#define MHGAOLCDONK_EJNBEBFHIPB_OFFSET UNITYSDK_OFFSET(0x20C63620)
#define MHGAOLCDONK_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C63630)
#define MHGAOLCDONK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20C63710)
#define MHGAOLCDONK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C637E0)
#define MHGAOLCDONK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C63810)
#define MHGAOLCDONK_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C63870)
#define MHGAOLCDONK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C63950)
#define MHGAOLCDONK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C63A60)
#define MHGAOLCDONK_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20C63AA0)

namespace offsets {
struct MHGAOLCDONK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35578u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_OELPDCMLCFD = 0x18u;
    static constexpr ::std::size_t kField_AMONICMFOPC = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x36390u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20C63560u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20C63570u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20C63C20u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20C63520u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20C63550u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20C635A0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_DCBFFPMELBL = 0x20C635F0u;
    static constexpr ::std::uintptr_t kRva_DNAPPBMAPEJ = 0x20C63600u;
    static constexpr ::std::uintptr_t kRva_DIAFEACAAAG = 0x20C63610u;
    static constexpr ::std::uintptr_t kRva_EJNBEBFHIPB = 0x20C63620u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20C63630u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20C63710u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20C637E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20C63810u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20C63870u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20C63950u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20C63A60u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20C63AA0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHGAOLCDONK_TypeDefinitionIndex = 35578u;
#pragma pack(push, 1)
class MHGAOLCDONK : public ::Il2CppObject {
public:
    using u_u_c = ::MHGAOLCDONK__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 OELPDCMLCFD; // 0x18
    ::System::UInt32 AMONICMFOPC; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MHGAOLCDONK_TypeDefinitionIndex, 0x36390u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20C63560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHGAOLCDONK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHGAOLCDONK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MHGAOLCDONK*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20C63570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MHGAOLCDONK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHGAOLCDONK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MHGAOLCDONK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHGAOLCDONK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20C63C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHGAOLCDONK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHGAOLCDONK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20C63520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHGAOLCDONK_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHGAOLCDONK_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20C63550u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHGAOLCDONK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHGAOLCDONK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::MHGAOLCDONK* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20C635A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MHGAOLCDONK* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHGAOLCDONK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MHGAOLCDONK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHGAOLCDONK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MHGAOLCDONK* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MHGAOLCDONK*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DCBFFPMELBL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DCBFFPMELBL { static constexpr ::std::uintptr_t rva = 0x20C635F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCBFFPMELBL"; using Fn = Fn_DCBFFPMELBL; };
    ::System::UInt32 DCBFFPMELBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHGAOLCDONK_DCBFFPMELBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHGAOLCDONK_DCBFFPMELBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DNAPPBMAPEJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DNAPPBMAPEJ { static constexpr ::std::uintptr_t rva = 0x20C63600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNAPPBMAPEJ"; using Fn = Fn_DNAPPBMAPEJ; };
    ::System::Void DNAPPBMAPEJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHGAOLCDONK_DNAPPBMAPEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHGAOLCDONK_DNAPPBMAPEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIAFEACAAAG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DIAFEACAAAG { static constexpr ::std::uintptr_t rva = 0x20C63610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIAFEACAAAG"; using Fn = Fn_DIAFEACAAAG; };
    ::System::UInt32 DIAFEACAAAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHGAOLCDONK_DIAFEACAAAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHGAOLCDONK_DIAFEACAAAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EJNBEBFHIPB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EJNBEBFHIPB { static constexpr ::std::uintptr_t rva = 0x20C63620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJNBEBFHIPB"; using Fn = Fn_EJNBEBFHIPB; };
    ::System::Void EJNBEBFHIPB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHGAOLCDONK_EJNBEBFHIPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHGAOLCDONK_EJNBEBFHIPB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20C63630u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHGAOLCDONK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHGAOLCDONK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MHGAOLCDONK*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20C63710u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MHGAOLCDONK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHGAOLCDONK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MHGAOLCDONK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHGAOLCDONK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MHGAOLCDONK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20C637E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHGAOLCDONK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHGAOLCDONK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20C63810u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHGAOLCDONK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHGAOLCDONK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20C63870u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHGAOLCDONK_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHGAOLCDONK_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20C63950u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHGAOLCDONK_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHGAOLCDONK_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MHGAOLCDONK*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20C63A60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MHGAOLCDONK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHGAOLCDONK_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MHGAOLCDONK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHGAOLCDONK_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MHGAOLCDONK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20C63AA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHGAOLCDONK_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHGAOLCDONK_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHGAOLCDONK) == 0x20, "MHGAOLCDONK size mismatch");
static_assert(offsetof(MHGAOLCDONK, DHHIJOGAOFI) == 0x10, "MHGAOLCDONK.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(MHGAOLCDONK, OELPDCMLCFD) == 0x18, "MHGAOLCDONK.OELPDCMLCFD offset mismatch");
static_assert(offsetof(MHGAOLCDONK, AMONICMFOPC) == 0x1C, "MHGAOLCDONK.AMONICMFOPC offset mismatch");
UNITYSDK_DIAG_POP
