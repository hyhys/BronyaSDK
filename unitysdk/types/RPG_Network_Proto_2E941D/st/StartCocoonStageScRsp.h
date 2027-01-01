#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PROTO_STARTCOCOONSTAGESCRSP_CTOR_OFFSET UNITYSDK_OFFSET(0x201AC600)
#define PROTO_STARTCOCOONSTAGESCRSP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x201AC610)
#define PROTO_STARTCOCOONSTAGESCRSP_CCTOR_OFFSET UNITYSDK_OFFSET(0x201AD030)
#define PROTO_STARTCOCOONSTAGESCRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x201AC5C0)
#define PROTO_STARTCOCOONSTAGESCRSP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x201AC5F0)
#define PROTO_STARTCOCOONSTAGESCRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x201AC680)
#define PROTO_STARTCOCOONSTAGESCRSP_GET_CHALLENGECNT_OFFSET UNITYSDK_OFFSET(0x201AC700)
#define PROTO_STARTCOCOONSTAGESCRSP_SET_CHALLENGECNT_OFFSET UNITYSDK_OFFSET(0x201AC710)
#define PROTO_STARTCOCOONSTAGESCRSP_GET_COCOONID_OFFSET UNITYSDK_OFFSET(0x201AC720)
#define PROTO_STARTCOCOONSTAGESCRSP_SET_COCOONID_OFFSET UNITYSDK_OFFSET(0x201AC730)
#define PROTO_STARTCOCOONSTAGESCRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x201AC740)
#define PROTO_STARTCOCOONSTAGESCRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x201AC750)
#define PROTO_STARTCOCOONSTAGESCRSP_GET_PROPENTITYID_OFFSET UNITYSDK_OFFSET(0x201AC760)
#define PROTO_STARTCOCOONSTAGESCRSP_SET_PROPENTITYID_OFFSET UNITYSDK_OFFSET(0x201AC770)
#define PROTO_STARTCOCOONSTAGESCRSP_GET_WAVE_OFFSET UNITYSDK_OFFSET(0x201AC780)
#define PROTO_STARTCOCOONSTAGESCRSP_SET_WAVE_OFFSET UNITYSDK_OFFSET(0x201AC790)
#define PROTO_STARTCOCOONSTAGESCRSP_GET_BATTLEINFO_OFFSET UNITYSDK_OFFSET(0x201AC7A0)
#define PROTO_STARTCOCOONSTAGESCRSP_SET_BATTLEINFO_OFFSET UNITYSDK_OFFSET(0x201AC7B0)
#define PROTO_STARTCOCOONSTAGESCRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x201AC7C0)
#define PROTO_STARTCOCOONSTAGESCRSP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x201AC840)
#define PROTO_STARTCOCOONSTAGESCRSP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x201AC8B0)
#define PROTO_STARTCOCOONSTAGESCRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x201AC910)
#define PROTO_STARTCOCOONSTAGESCRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x201AC970)
#define PROTO_STARTCOCOONSTAGESCRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x201ACBC0)
#define PROTO_STARTCOCOONSTAGESCRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x201ACE80)
#define PROTO_STARTCOCOONSTAGESCRSP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x201ACF30)

namespace Proto {
namespace offsets {
struct StartCocoonStageScRsp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35706u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__unknownFields = 0x10u;
    static constexpr ::std::size_t kField_battleInfo_ = 0x18u;
    static constexpr ::std::size_t kField_wave_ = 0x20u;
    static constexpr ::std::size_t kField_cocoonId_ = 0x24u;
    static constexpr ::std::size_t kField_challengeCnt_ = 0x28u;
    static constexpr ::std::size_t kField_retcode_ = 0x2Cu;
    static constexpr ::std::size_t kField_propEntityId_ = 0x30u;
    static constexpr ::std::uint32_t kStatic__parser = 0x2FFA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x201AC600u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x201AC610u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x201AD030u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0x201AC5C0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x201AC5F0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x201AC680u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_get_ChallengeCnt = 0x201AC700u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeCnt = 0x201AC710u;
    static constexpr ::std::uintptr_t kRva_get_CocoonId = 0x201AC720u;
    static constexpr ::std::uintptr_t kRva_set_CocoonId = 0x201AC730u;
    static constexpr ::std::uintptr_t kRva_get_Retcode = 0x201AC740u;
    static constexpr ::std::uintptr_t kRva_set_Retcode = 0x201AC750u;
    static constexpr ::std::uintptr_t kRva_get_PropEntityId = 0x201AC760u;
    static constexpr ::std::uintptr_t kRva_set_PropEntityId = 0x201AC770u;
    static constexpr ::std::uintptr_t kRva_get_Wave = 0x201AC780u;
    static constexpr ::std::uintptr_t kRva_set_Wave = 0x201AC790u;
    static constexpr ::std::uintptr_t kRva_get_BattleInfo = 0x201AC7A0u;
    static constexpr ::std::uintptr_t kRva_set_BattleInfo = 0x201AC7B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x201AC7C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x201AC840u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x201AC8B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x201AC910u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x201AC970u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x201ACBC0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x201ACE80u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x201ACF30u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StartCocoonStageScRsp_TypeDefinitionIndex = 35706u;
#pragma pack(push, 1)
class StartCocoonStageScRsp : public ::Il2CppObject {
public:
    using u_u_c = ::Proto::StartCocoonStageScRsp__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x10
    ::NNPGLCGNICI* battleInfo_; // 0x18
    ::System::UInt32 wave_; // 0x20
    ::System::UInt32 cocoonId_; // 0x24
    ::System::UInt32 challengeCnt_; // 0x28
    ::System::UInt32 retcode_; // 0x2C
    ::System::UInt32 propEntityId_; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__parser() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StartCocoonStageScRsp_TypeDefinitionIndex, 0x2FFA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x201AC600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_STARTCOCOONSTAGESCRSP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_STARTCOCOONSTAGESCRSP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Proto::StartCocoonStageScRsp*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x201AC610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Proto::StartCocoonStageScRsp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_STARTCOCOONSTAGESCRSP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::StartCocoonStageScRsp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_STARTCOCOONSTAGESCRSP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x201AD030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_STARTCOCOONSTAGESCRSP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_STARTCOCOONSTAGESCRSP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Parser = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0x201AC5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    static ::Il2CppObject* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_STARTCOCOONSTAGESCRSP_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_STARTCOCOONSTAGESCRSP_GET_PARSER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x201AC5F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_STARTCOCOONSTAGESCRSP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_STARTCOCOONSTAGESCRSP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::Proto::StartCocoonStageScRsp* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x201AC680u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Proto::StartCocoonStageScRsp* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_STARTCOCOONSTAGESCRSP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::StartCocoonStageScRsp* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_STARTCOCOONSTAGESCRSP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Proto::StartCocoonStageScRsp* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Proto::StartCocoonStageScRsp*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ChallengeCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeCnt { static constexpr ::std::uintptr_t rva = 0x201AC700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeCnt"; using Fn = Fn_get_ChallengeCnt; };
    ::System::UInt32 get_ChallengeCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_STARTCOCOONSTAGESCRSP_GET_CHALLENGECNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_STARTCOCOONSTAGESCRSP_GET_CHALLENGECNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChallengeCnt { static constexpr ::std::uintptr_t rva = 0x201AC710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeCnt"; using Fn = Fn_set_ChallengeCnt; };
    ::System::Void set_ChallengeCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_STARTCOCOONSTAGESCRSP_SET_CHALLENGECNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_STARTCOCOONSTAGESCRSP_SET_CHALLENGECNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CocoonId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CocoonId { static constexpr ::std::uintptr_t rva = 0x201AC720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CocoonId"; using Fn = Fn_get_CocoonId; };
    ::System::UInt32 get_CocoonId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_STARTCOCOONSTAGESCRSP_GET_COCOONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_STARTCOCOONSTAGESCRSP_GET_COCOONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CocoonId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CocoonId { static constexpr ::std::uintptr_t rva = 0x201AC730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CocoonId"; using Fn = Fn_set_CocoonId; };
    ::System::Void set_CocoonId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_STARTCOCOONSTAGESCRSP_SET_COCOONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_STARTCOCOONSTAGESCRSP_SET_COCOONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Retcode = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Retcode { static constexpr ::std::uintptr_t rva = 0x201AC740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Retcode"; using Fn = Fn_get_Retcode; };
    ::System::UInt32 get_Retcode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_STARTCOCOONSTAGESCRSP_GET_RETCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_STARTCOCOONSTAGESCRSP_GET_RETCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Retcode = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Retcode { static constexpr ::std::uintptr_t rva = 0x201AC750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Retcode"; using Fn = Fn_set_Retcode; };
    ::System::Void set_Retcode(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_STARTCOCOONSTAGESCRSP_SET_RETCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_STARTCOCOONSTAGESCRSP_SET_RETCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropEntityId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropEntityId { static constexpr ::std::uintptr_t rva = 0x201AC760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropEntityId"; using Fn = Fn_get_PropEntityId; };
    ::System::UInt32 get_PropEntityId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_STARTCOCOONSTAGESCRSP_GET_PROPENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_STARTCOCOONSTAGESCRSP_GET_PROPENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropEntityId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PropEntityId { static constexpr ::std::uintptr_t rva = 0x201AC770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropEntityId"; using Fn = Fn_set_PropEntityId; };
    ::System::Void set_PropEntityId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_STARTCOCOONSTAGESCRSP_SET_PROPENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_STARTCOCOONSTAGESCRSP_SET_PROPENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Wave = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Wave { static constexpr ::std::uintptr_t rva = 0x201AC780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Wave"; using Fn = Fn_get_Wave; };
    ::System::UInt32 get_Wave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_STARTCOCOONSTAGESCRSP_GET_WAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_STARTCOCOONSTAGESCRSP_GET_WAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Wave = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Wave { static constexpr ::std::uintptr_t rva = 0x201AC790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Wave"; using Fn = Fn_set_Wave; };
    ::System::Void set_Wave(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_STARTCOCOONSTAGESCRSP_SET_WAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_STARTCOCOONSTAGESCRSP_SET_WAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleInfo = ::NNPGLCGNICI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleInfo { static constexpr ::std::uintptr_t rva = 0x201AC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleInfo"; using Fn = Fn_get_BattleInfo; };
    ::NNPGLCGNICI* get_BattleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_STARTCOCOONSTAGESCRSP_GET_BATTLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NNPGLCGNICI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_STARTCOCOONSTAGESCRSP_GET_BATTLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleInfo = ::System::Void (*)(void*, ::NNPGLCGNICI*, const ::MethodInfo*);
    struct Hook_set_BattleInfo { static constexpr ::std::uintptr_t rva = 0x201AC7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleInfo"; using Fn = Fn_set_BattleInfo; };
    ::System::Void set_BattleInfo(::NNPGLCGNICI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_STARTCOCOONSTAGESCRSP_SET_BATTLEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNPGLCGNICI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_STARTCOCOONSTAGESCRSP_SET_BATTLEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x201AC7C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_STARTCOCOONSTAGESCRSP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_STARTCOCOONSTAGESCRSP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Proto::StartCocoonStageScRsp*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x201AC840u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Proto::StartCocoonStageScRsp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_STARTCOCOONSTAGESCRSP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Proto::StartCocoonStageScRsp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_STARTCOCOONSTAGESCRSP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Proto::StartCocoonStageScRsp* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x201AC8B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_STARTCOCOONSTAGESCRSP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_STARTCOCOONSTAGESCRSP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x201AC910u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_STARTCOCOONSTAGESCRSP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_STARTCOCOONSTAGESCRSP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x201AC970u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_STARTCOCOONSTAGESCRSP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_STARTCOCOONSTAGESCRSP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x201ACBC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_STARTCOCOONSTAGESCRSP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_STARTCOCOONSTAGESCRSP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::Proto::StartCocoonStageScRsp*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x201ACE80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::Proto::StartCocoonStageScRsp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_STARTCOCOONSTAGESCRSP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::StartCocoonStageScRsp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_STARTCOCOONSTAGESCRSP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::Proto::StartCocoonStageScRsp* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x201ACF30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_STARTCOCOONSTAGESCRSP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_STARTCOCOONSTAGESCRSP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StartCocoonStageScRsp) == 0x38, "StartCocoonStageScRsp size mismatch");
static_assert(offsetof(StartCocoonStageScRsp, _unknownFields) == 0x10, "StartCocoonStageScRsp._unknownFields offset mismatch");
static_assert(offsetof(StartCocoonStageScRsp, battleInfo_) == 0x18, "StartCocoonStageScRsp.battleInfo_ offset mismatch");
static_assert(offsetof(StartCocoonStageScRsp, wave_) == 0x20, "StartCocoonStageScRsp.wave_ offset mismatch");
static_assert(offsetof(StartCocoonStageScRsp, cocoonId_) == 0x24, "StartCocoonStageScRsp.cocoonId_ offset mismatch");
static_assert(offsetof(StartCocoonStageScRsp, challengeCnt_) == 0x28, "StartCocoonStageScRsp.challengeCnt_ offset mismatch");
static_assert(offsetof(StartCocoonStageScRsp, retcode_) == 0x2C, "StartCocoonStageScRsp.retcode_ offset mismatch");
static_assert(offsetof(StartCocoonStageScRsp, propEntityId_) == 0x30, "StartCocoonStageScRsp.propEntityId_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Proto
