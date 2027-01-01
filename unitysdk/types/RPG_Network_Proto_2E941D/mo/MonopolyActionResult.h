#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ba/BAKAELIMIJI.h"

#define PROTO_MONOPOLYACTIONRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x2019E9A0)
#define PROTO_MONOPOLYACTIONRESULT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2019E9B0)
#define PROTO_MONOPOLYACTIONRESULT_CCTOR_OFFSET UNITYSDK_OFFSET(0x2019F610)
#define PROTO_MONOPOLYACTIONRESULT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x2019E930)
#define PROTO_MONOPOLYACTIONRESULT_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2019E990)
#define PROTO_MONOPOLYACTIONRESULT_CLONE_OFFSET UNITYSDK_OFFSET(0x2019EA40)
#define PROTO_MONOPOLYACTIONRESULT_GET_CLICKMAPID_OFFSET UNITYSDK_OFFSET(0x2019EB10)
#define PROTO_MONOPOLYACTIONRESULT_SET_CLICKMAPID_OFFSET UNITYSDK_OFFSET(0x2019EB20)
#define PROTO_MONOPOLYACTIONRESULT_GET_EFFECTTYPE_OFFSET UNITYSDK_OFFSET(0x2019EB30)
#define PROTO_MONOPOLYACTIONRESULT_SET_EFFECTTYPE_OFFSET UNITYSDK_OFFSET(0x2019EB40)
#define PROTO_MONOPOLYACTIONRESULT_GET_TRIGGERCELLID_OFFSET UNITYSDK_OFFSET(0x2019EB50)
#define PROTO_MONOPOLYACTIONRESULT_SET_TRIGGERCELLID_OFFSET UNITYSDK_OFFSET(0x2019EB60)
#define PROTO_MONOPOLYACTIONRESULT_GET_TRIGGERMAPID_OFFSET UNITYSDK_OFFSET(0x2019EB70)
#define PROTO_MONOPOLYACTIONRESULT_SET_TRIGGERMAPID_OFFSET UNITYSDK_OFFSET(0x2019EB80)
#define PROTO_MONOPOLYACTIONRESULT_GET_CLICKCELLID_OFFSET UNITYSDK_OFFSET(0x2019EB90)
#define PROTO_MONOPOLYACTIONRESULT_SET_CLICKCELLID_OFFSET UNITYSDK_OFFSET(0x2019EBA0)
#define PROTO_MONOPOLYACTIONRESULT_GET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0x2019EBB0)
#define PROTO_MONOPOLYACTIONRESULT_SET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0x2019EBC0)
#define PROTO_MONOPOLYACTIONRESULT_GET_DETAIL_OFFSET UNITYSDK_OFFSET(0x2019EBD0)
#define PROTO_MONOPOLYACTIONRESULT_SET_DETAIL_OFFSET UNITYSDK_OFFSET(0x2019EBE0)
#define PROTO_MONOPOLYACTIONRESULT_EQUALS_OFFSET UNITYSDK_OFFSET(0x2019EBF0)
#define PROTO_MONOPOLYACTIONRESULT_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2019ECA0)
#define PROTO_MONOPOLYACTIONRESULT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2019ED20)
#define PROTO_MONOPOLYACTIONRESULT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2019ED80)
#define PROTO_MONOPOLYACTIONRESULT_WRITETO_OFFSET UNITYSDK_OFFSET(0x2019EDE0)
#define PROTO_MONOPOLYACTIONRESULT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2019F0A0)
#define PROTO_MONOPOLYACTIONRESULT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2019F410)
#define PROTO_MONOPOLYACTIONRESULT_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2019F4E0)

namespace Proto {
namespace offsets {
struct MonopolyActionResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32764u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__unknownFields = 0x10u;
    static constexpr ::std::size_t kField_detail_ = 0x18u;
    static constexpr ::std::size_t kField_clickCellId_ = 0x20u;
    static constexpr ::std::size_t kField_triggerMapId_ = 0x24u;
    static constexpr ::std::size_t kField_effectType_ = 0x28u;
    static constexpr ::std::size_t kField_triggerCellId_ = 0x2Cu;
    static constexpr ::std::size_t kField_clickMapId_ = 0x30u;
    static constexpr ::std::size_t kField_sourceType_ = 0x34u;
    static constexpr ::std::uint32_t kStatic__parser = 0xE290u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2019E9A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2019E9B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2019F610u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0x2019E930u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2019E990u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2019EA40u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_get_ClickMapId = 0x2019EB10u;
    static constexpr ::std::uintptr_t kRva_set_ClickMapId = 0x2019EB20u;
    static constexpr ::std::uintptr_t kRva_get_EffectType = 0x2019EB30u;
    static constexpr ::std::uintptr_t kRva_set_EffectType = 0x2019EB40u;
    static constexpr ::std::uintptr_t kRva_get_TriggerCellId = 0x2019EB50u;
    static constexpr ::std::uintptr_t kRva_set_TriggerCellId = 0x2019EB60u;
    static constexpr ::std::uintptr_t kRva_get_TriggerMapId = 0x2019EB70u;
    static constexpr ::std::uintptr_t kRva_set_TriggerMapId = 0x2019EB80u;
    static constexpr ::std::uintptr_t kRva_get_ClickCellId = 0x2019EB90u;
    static constexpr ::std::uintptr_t kRva_set_ClickCellId = 0x2019EBA0u;
    static constexpr ::std::uintptr_t kRva_get_SourceType = 0x2019EBB0u;
    static constexpr ::std::uintptr_t kRva_set_SourceType = 0x2019EBC0u;
    static constexpr ::std::uintptr_t kRva_get_Detail = 0x2019EBD0u;
    static constexpr ::std::uintptr_t kRva_set_Detail = 0x2019EBE0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2019EBF0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2019ECA0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2019ED20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2019ED80u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2019EDE0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2019F0A0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2019F410u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2019F4E0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyActionResult_TypeDefinitionIndex = 32764u;
#pragma pack(push, 1)
class MonopolyActionResult : public ::Il2CppObject {
public:
    using u_u_c = ::Proto::MonopolyActionResult__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x10
    ::GPPKIMDCPBM* detail_; // 0x18
    ::System::UInt32 clickCellId_; // 0x20
    ::System::UInt32 triggerMapId_; // 0x24
    ::System::UInt32 effectType_; // 0x28
    ::System::UInt32 triggerCellId_; // 0x2C
    ::System::UInt32 clickMapId_; // 0x30
    ::BAKAELIMIJI sourceType_; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__parser() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MonopolyActionResult_TypeDefinitionIndex, 0xE290u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2019E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2019E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Proto::MonopolyActionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2019F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Parser = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0x2019E930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    static ::Il2CppObject* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_GET_PARSER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2019E990u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::Proto::MonopolyActionResult* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2019EA40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Proto::MonopolyActionResult* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::MonopolyActionResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Proto::MonopolyActionResult* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Proto::MonopolyActionResult*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ClickMapId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClickMapId { static constexpr ::std::uintptr_t rva = 0x2019EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClickMapId"; using Fn = Fn_get_ClickMapId; };
    ::System::UInt32 get_ClickMapId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_GET_CLICKMAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_GET_CLICKMAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClickMapId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ClickMapId { static constexpr ::std::uintptr_t rva = 0x2019EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClickMapId"; using Fn = Fn_set_ClickMapId; };
    ::System::Void set_ClickMapId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_SET_CLICKMAPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_SET_CLICKMAPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectType { static constexpr ::std::uintptr_t rva = 0x2019EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectType"; using Fn = Fn_get_EffectType; };
    ::System::UInt32 get_EffectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_GET_EFFECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_GET_EFFECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectType = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EffectType { static constexpr ::std::uintptr_t rva = 0x2019EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectType"; using Fn = Fn_set_EffectType; };
    ::System::Void set_EffectType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_SET_EFFECTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_SET_EFFECTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TriggerCellId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerCellId { static constexpr ::std::uintptr_t rva = 0x2019EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerCellId"; using Fn = Fn_get_TriggerCellId; };
    ::System::UInt32 get_TriggerCellId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_GET_TRIGGERCELLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_GET_TRIGGERCELLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TriggerCellId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TriggerCellId { static constexpr ::std::uintptr_t rva = 0x2019EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TriggerCellId"; using Fn = Fn_set_TriggerCellId; };
    ::System::Void set_TriggerCellId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_SET_TRIGGERCELLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_SET_TRIGGERCELLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TriggerMapId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerMapId { static constexpr ::std::uintptr_t rva = 0x2019EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerMapId"; using Fn = Fn_get_TriggerMapId; };
    ::System::UInt32 get_TriggerMapId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_GET_TRIGGERMAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_GET_TRIGGERMAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TriggerMapId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TriggerMapId { static constexpr ::std::uintptr_t rva = 0x2019EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TriggerMapId"; using Fn = Fn_set_TriggerMapId; };
    ::System::Void set_TriggerMapId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_SET_TRIGGERMAPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_SET_TRIGGERMAPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ClickCellId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClickCellId { static constexpr ::std::uintptr_t rva = 0x2019EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClickCellId"; using Fn = Fn_get_ClickCellId; };
    ::System::UInt32 get_ClickCellId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_GET_CLICKCELLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_GET_CLICKCELLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClickCellId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ClickCellId { static constexpr ::std::uintptr_t rva = 0x2019EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClickCellId"; using Fn = Fn_set_ClickCellId; };
    ::System::Void set_ClickCellId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_SET_CLICKCELLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_SET_CLICKCELLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SourceType = ::BAKAELIMIJI (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceType { static constexpr ::std::uintptr_t rva = 0x2019EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceType"; using Fn = Fn_get_SourceType; };
    ::BAKAELIMIJI get_SourceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_GET_SOURCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BAKAELIMIJI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_GET_SOURCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SourceType = ::System::Void (*)(void*, ::BAKAELIMIJI, const ::MethodInfo*);
    struct Hook_set_SourceType { static constexpr ::std::uintptr_t rva = 0x2019EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceType"; using Fn = Fn_set_SourceType; };
    ::System::Void set_SourceType(::BAKAELIMIJI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_SET_SOURCETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAKAELIMIJI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_SET_SOURCETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Detail = ::GPPKIMDCPBM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Detail { static constexpr ::std::uintptr_t rva = 0x2019EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Detail"; using Fn = Fn_get_Detail; };
    ::GPPKIMDCPBM* get_Detail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_GET_DETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPPKIMDCPBM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_GET_DETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Detail = ::System::Void (*)(void*, ::GPPKIMDCPBM*, const ::MethodInfo*);
    struct Hook_set_Detail { static constexpr ::std::uintptr_t rva = 0x2019EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Detail"; using Fn = Fn_set_Detail; };
    ::System::Void set_Detail(::GPPKIMDCPBM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_SET_DETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GPPKIMDCPBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_SET_DETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2019EBF0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2019ECA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Proto::MonopolyActionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Proto::MonopolyActionResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2019ED20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2019ED80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2019EDE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2019F0A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2019F410u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::Proto::MonopolyActionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::Proto::MonopolyActionResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2019F4E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_MONOPOLYACTIONRESULT_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_MONOPOLYACTIONRESULT_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyActionResult) == 0x38, "MonopolyActionResult size mismatch");
static_assert(offsetof(MonopolyActionResult, _unknownFields) == 0x10, "MonopolyActionResult._unknownFields offset mismatch");
static_assert(offsetof(MonopolyActionResult, detail_) == 0x18, "MonopolyActionResult.detail_ offset mismatch");
static_assert(offsetof(MonopolyActionResult, clickCellId_) == 0x20, "MonopolyActionResult.clickCellId_ offset mismatch");
static_assert(offsetof(MonopolyActionResult, triggerMapId_) == 0x24, "MonopolyActionResult.triggerMapId_ offset mismatch");
static_assert(offsetof(MonopolyActionResult, effectType_) == 0x28, "MonopolyActionResult.effectType_ offset mismatch");
static_assert(offsetof(MonopolyActionResult, triggerCellId_) == 0x2C, "MonopolyActionResult.triggerCellId_ offset mismatch");
static_assert(offsetof(MonopolyActionResult, clickMapId_) == 0x30, "MonopolyActionResult.clickMapId_ offset mismatch");
static_assert(offsetof(MonopolyActionResult, sourceType_) == 0x34, "MonopolyActionResult.sourceType_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Proto
