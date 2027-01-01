#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MessageContentBlock.h"

#define RPG_CLIENT_MESSAGECONTENTPLANETFESEXCHANGEBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xEAE2AE0)
#define RPG_CLIENT_MESSAGECONTENTPLANETFESEXCHANGEBLOCK_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEAE2A90)
#define RPG_CLIENT_MESSAGECONTENTPLANETFESEXCHANGEBLOCK_EQUALS_OFFSET UNITYSDK_OFFSET(0xEAE2B60)
#define RPG_CLIENT_MESSAGECONTENTPLANETFESEXCHANGEBLOCK_RPG_CLIENT_IMESSAGEEXTENDDATAGETTER_GETEXTENDDATA_OFFSET UNITYSDK_OFFSET(0xEAE2BB0)
#define RPG_CLIENT_MESSAGECONTENTPLANETFESEXCHANGEBLOCK_GET_PLANETFESDATA_OFFSET UNITYSDK_OFFSET(0xEAE2BF0)

namespace RPG::Client {
namespace offsets {
struct MessageContentPlanetFesExchangeBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65874u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlanetFesData_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAE2AE0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEAE2A90u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_Equals = 0xEAE2B60u;
    static constexpr int kSlot_Equals = 6;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IMessageExtendDataGetter_GetExtendData = 0xEAE2BB0u;
    static constexpr int kSlot_RPG_Client_IMessageExtendDataGetter_GetExtendData = 7;
    static constexpr ::std::uintptr_t kRva_get_PlanetFesData = 0xEAE2BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageContentPlanetFesExchangeBlock_TypeDefinitionIndex = 65874u;
#pragma pack(push, 1)
class MessageContentPlanetFesExchangeBlock : public ::RPG::Client::MessageContentBlock {
public:
    ::RPG::Client::ChatMessagePlanetfesExchangeData* m_PlanetFesData_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDOMFBJMKE*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAE2AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDOMFBJMKE* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTPLANETFESEXCHANGEBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDOMFBJMKE*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTPLANETFESEXCHANGEBLOCK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEAE2A90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::MessageContentBlock__BlockType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTPLANETFESEXCHANGEBLOCK_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTPLANETFESEXCHANGEBLOCK_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MessageContentBlock__BlockType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MessageContentBlock__BlockType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xEAE2B60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::MessageContentBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTPLANETFESEXCHANGEBLOCK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTPLANETFESEXCHANGEBLOCK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::MessageContentBlock* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_RPG_Client_IMessageExtendDataGetter_GetExtendData = ::RPG::Client::ChatMessageExtendData* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IMessageExtendDataGetter_GetExtendData { static constexpr ::std::uintptr_t rva = 0xEAE2BB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "RPG.Client.IMessageExtendDataGetter.GetExtendData"; using Fn = Fn_RPG_Client_IMessageExtendDataGetter_GetExtendData; };
    ::RPG::Client::ChatMessageExtendData* RPG_Client_IMessageExtendDataGetter_GetExtendData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTPLANETFESEXCHANGEBLOCK_RPG_CLIENT_IMESSAGEEXTENDDATAGETTER_GETEXTENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatMessageExtendData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTPLANETFESEXCHANGEBLOCK_RPG_CLIENT_IMESSAGEEXTENDDATAGETTER_GETEXTENDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ChatMessageExtendData* CallVirtual_RPG_Client_IMessageExtendDataGetter_GetExtendData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ChatMessageExtendData*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_PlanetFesData = ::RPG::Client::ChatMessagePlanetfesExchangeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanetFesData { static constexpr ::std::uintptr_t rva = 0xEAE2BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanetFesData"; using Fn = Fn_get_PlanetFesData; };
    ::RPG::Client::ChatMessagePlanetfesExchangeData* get_PlanetFesData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTPLANETFESEXCHANGEBLOCK_GET_PLANETFESDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatMessagePlanetfesExchangeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTPLANETFESEXCHANGEBLOCK_GET_PLANETFESDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageContentPlanetFesExchangeBlock) == 0x20, "MessageContentPlanetFesExchangeBlock size mismatch");
static_assert(offsetof(MessageContentPlanetFesExchangeBlock, m_PlanetFesData_k_u_BackingField) == 0x18, "MessageContentPlanetFesExchangeBlock.m_PlanetFesData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
