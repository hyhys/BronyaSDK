#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTASSISTANT_CTOR_OFFSET UNITYSDK_OFFSET(0xE3EB1B0)
#define RPG_CLIENT_GRIDFIGHTASSISTANT_USEDORB_OFFSET UNITYSDK_OFFSET(0xE3E97E0)
#define RPG_CLIENT_GRIDFIGHTASSISTANT_BOUGHTEXP_OFFSET UNITYSDK_OFFSET(0xE3E99A0)
#define RPG_CLIENT_GRIDFIGHTASSISTANT_USEDEQUIP_OFFSET UNITYSDK_OFFSET(0xE3E9B60)
#define RPG_CLIENT_GRIDFIGHTASSISTANT_INIT_OFFSET UNITYSDK_OFFSET(0xE3E9D20)
#define RPG_CLIENT_GRIDFIGHTASSISTANT_TICKROUND_OFFSET UNITYSDK_OFFSET(0xE3E9F40)
#define RPG_CLIENT_GRIDFIGHTASSISTANT_GETALLMESSAGE_OFFSET UNITYSDK_OFFSET(0xE3EA100)

namespace RPG::Client {
namespace offsets {
struct GridFightAssistant_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67000u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Assistants = 0x10u;
    static constexpr ::std::size_t kField_AssistantTimeInMs = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3EB1B0u;
    static constexpr ::std::uintptr_t kRva_UsedOrb = 0xE3E97E0u;
    static constexpr ::std::uintptr_t kRva_BoughtExp = 0xE3E99A0u;
    static constexpr ::std::uintptr_t kRva_UsedEquip = 0xE3E9B60u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE3E9D20u;
    static constexpr ::std::uintptr_t kRva_TickRound = 0xE3E9F40u;
    static constexpr ::std::uintptr_t kRva_GetAllMessage = 0xE3EA100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAssistant_TypeDefinitionIndex = 67000u;
#pragma pack(push, 1)
class GridFightAssistant : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightAssistant__u_u_c;
    ::Il2CppList<::PMIAJMPNJOO*>* m_Assistants; // 0x10
    ::System::UInt32 AssistantTimeInMs; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3EB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTASSISTANT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTASSISTANT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UsedOrb = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UsedOrb { static constexpr ::std::uintptr_t rva = 0xE3E97E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UsedOrb"; using Fn = Fn_UsedOrb; };
    ::System::Void UsedOrb(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTASSISTANT_USEDORB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTASSISTANT_USEDORB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BoughtExp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BoughtExp { static constexpr ::std::uintptr_t rva = 0xE3E99A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BoughtExp"; using Fn = Fn_BoughtExp; };
    ::System::Void BoughtExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTASSISTANT_BOUGHTEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTASSISTANT_BOUGHTEXP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UsedEquip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UsedEquip { static constexpr ::std::uintptr_t rva = 0xE3E9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UsedEquip"; using Fn = Fn_UsedEquip; };
    ::System::Void UsedEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTASSISTANT_USEDEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTASSISTANT_USEDEQUIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE3E9D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTASSISTANT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTASSISTANT_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TickRound = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TickRound { static constexpr ::std::uintptr_t rva = 0xE3E9F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickRound"; using Fn = Fn_TickRound; };
    ::System::Void TickRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTASSISTANT_TICKROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTASSISTANT_TICKROUND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllMessage = ::Il2CppList<::RPG::Client::GridFightAssistantMessage*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllMessage { static constexpr ::std::uintptr_t rva = 0xE3EA100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllMessage"; using Fn = Fn_GetAllMessage; };
    ::Il2CppList<::RPG::Client::GridFightAssistantMessage*>* GetAllMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTASSISTANT_GETALLMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightAssistantMessage*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTASSISTANT_GETALLMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAssistant) == 0x20, "GridFightAssistant size mismatch");
static_assert(offsetof(GridFightAssistant, m_Assistants) == 0x10, "GridFightAssistant.m_Assistants offset mismatch");
static_assert(offsetof(GridFightAssistant, AssistantTimeInMs) == 0x18, "GridFightAssistant.AssistantTimeInMs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
