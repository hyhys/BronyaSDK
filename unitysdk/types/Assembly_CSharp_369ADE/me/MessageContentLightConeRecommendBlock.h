#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MessageContentFunctionCallBlock.h"

#define RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xEAE1F20)
#define RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEAE1ED0)
#define RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_REQUESTLIGHTCONERECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xEAE1FC0)
#define RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_EQUALS_OFFSET UNITYSDK_OFFSET(0xEAE20F0)
#define RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_CREATELIGHTCONEGUIDE_OFFSET UNITYSDK_OFFSET(0xEAE1F40)
#define RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_ISRECOMMENDDATAREADY_OFFSET UNITYSDK_OFFSET(0xEAE21A0)
#define RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xEAE2290)
#define RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_GET_LIGHTCONEGUIDE_OFFSET UNITYSDK_OFFSET(0xEAE22A0)
#define RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_GET_ISDATAREADY_OFFSET UNITYSDK_OFFSET(0xEAE22B0)

namespace RPG::Client {
namespace offsets {
struct MessageContentLightConeRecommendBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65880u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LightConeGuide_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAE1F20u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEAE1ED0u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_RequestLightConeRecommendData = 0xEAE1FC0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xEAE20F0u;
    static constexpr int kSlot_Equals = 6;
    static constexpr ::std::uintptr_t kRva_m_CreateLightConeGuide = 0xEAE1F40u;
    static constexpr ::std::uintptr_t kRva_m_IsRecommendDataReady = 0xEAE21A0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xEAE2290u;
    static constexpr ::std::uintptr_t kRva_get_LightConeGuide = 0xEAE22A0u;
    static constexpr ::std::uintptr_t kRva_get_IsDataReady = 0xEAE22B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageContentLightConeRecommendBlock_TypeDefinitionIndex = 65880u;
#pragma pack(push, 1)
class MessageContentLightConeRecommendBlock : public ::RPG::Client::MessageContentFunctionCallBlock {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::MessageContentLightConeRecommendBlock__u_u_c_u_DisplayClass3_0;
    ::RPG::Client::LightConeGrowthGuide* m_LightConeGuide_k_u_BackingField; // 0x28
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAE1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEAE1ED0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::MessageContentBlock__BlockType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MessageContentBlock__BlockType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MessageContentBlock__BlockType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_RequestLightConeRecommendData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestLightConeRecommendData { static constexpr ::std::uintptr_t rva = 0xEAE1FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestLightConeRecommendData"; using Fn = Fn_RequestLightConeRecommendData; };
    ::System::Void RequestLightConeRecommendData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_REQUESTLIGHTCONERECOMMENDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_REQUESTLIGHTCONERECOMMENDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xEAE20F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::MessageContentBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::MessageContentBlock* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_CreateLightConeGuide = ::RPG::Client::LightConeGrowthGuide* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateLightConeGuide { static constexpr ::std::uintptr_t rva = 0xEAE1F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateLightConeGuide"; using Fn = Fn_m_CreateLightConeGuide; };
    ::RPG::Client::LightConeGrowthGuide* m_CreateLightConeGuide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_CREATELIGHTCONEGUIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LightConeGrowthGuide* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_CREATELIGHTCONEGUIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsRecommendDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsRecommendDataReady { static constexpr ::std::uintptr_t rva = 0xEAE21A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsRecommendDataReady"; using Fn = Fn_m_IsRecommendDataReady; };
    ::System::Boolean m_IsRecommendDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_ISRECOMMENDDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_ISRECOMMENDDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xEAE2290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LightConeGuide = ::RPG::Client::LightConeGrowthGuide* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LightConeGuide { static constexpr ::std::uintptr_t rva = 0xEAE22A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LightConeGuide"; using Fn = Fn_get_LightConeGuide; };
    ::RPG::Client::LightConeGrowthGuide* get_LightConeGuide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_GET_LIGHTCONEGUIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LightConeGrowthGuide* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_GET_LIGHTCONEGUIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDataReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDataReady { static constexpr ::std::uintptr_t rva = 0xEAE22B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDataReady"; using Fn = Fn_get_IsDataReady; };
    ::System::Boolean get_IsDataReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_GET_ISDATAREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_GET_ISDATAREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageContentLightConeRecommendBlock) == 0x38, "MessageContentLightConeRecommendBlock size mismatch");
static_assert(offsetof(MessageContentLightConeRecommendBlock, m_LightConeGuide_k_u_BackingField) == 0x28, "MessageContentLightConeRecommendBlock.m_LightConeGuide_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageContentLightConeRecommendBlock, m_AvatarID_k_u_BackingField) == 0x30, "MessageContentLightConeRecommendBlock.m_AvatarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
