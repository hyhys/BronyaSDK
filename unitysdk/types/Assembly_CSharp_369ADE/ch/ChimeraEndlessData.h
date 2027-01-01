#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraData.h"

#define RPG_CLIENT_CHIMERAENDLESSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDE3D10)
#define RPG_CLIENT_CHIMERAENDLESSDATA_UPDATEAFTERBATTLEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xDDE3D20)
#define RPG_CLIENT_CHIMERAENDLESSDATA_SYNCENDLESSATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xDDE3DF0)
#define RPG_CLIENT_CHIMERAENDLESSDATA_CLEARENDLESSATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xDDE3ED0)
#define RPG_CLIENT_CHIMERAENDLESSDATA_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xDDE3F20)
#define RPG_CLIENT_CHIMERAENDLESSDATA_GET_CURRENTATK_OFFSET UNITYSDK_OFFSET(0xDDE3FE0)
#define RPG_CLIENT_CHIMERAENDLESSDATA_GET_ISDEAD_OFFSET UNITYSDK_OFFSET(0xDDE40A0)

namespace RPG::Client {
namespace offsets {
struct ChimeraEndlessData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66042u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EndlessAttribute = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDE3D10u;
    static constexpr ::std::uintptr_t kRva_UpdateAfterBattleAttribute = 0xDDE3D20u;
    static constexpr ::std::uintptr_t kRva_SyncEndlessAttribute = 0xDDE3DF0u;
    static constexpr ::std::uintptr_t kRva_ClearEndlessAttribute = 0xDDE3ED0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentHP = 0xDDE3F20u;
    static constexpr int kSlot_get_CurrentHP = 11;
    static constexpr ::std::uintptr_t kRva_get_CurrentAtk = 0xDDE3FE0u;
    static constexpr int kSlot_get_CurrentAtk = 12;
    static constexpr ::std::uintptr_t kRva_get_IsDead = 0xDDE40A0u;
    static constexpr int kSlot_get_IsDead = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraEndlessData_TypeDefinitionIndex = 66042u;
#pragma pack(push, 1)
class ChimeraEndlessData : public ::RPG::Client::ChimeraData {
public:
    ::GBBPAALDNBG* m_EndlessAttribute; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDE3D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAENDLESSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAENDLESSDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateAfterBattleAttribute = ::System::Void (*)(void*, ::GBBPAALDNBG*, const ::MethodInfo*);
    struct Hook_UpdateAfterBattleAttribute { static constexpr ::std::uintptr_t rva = 0xDDE3D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAfterBattleAttribute"; using Fn = Fn_UpdateAfterBattleAttribute; };
    ::System::Void UpdateAfterBattleAttribute(::GBBPAALDNBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAENDLESSDATA_UPDATEAFTERBATTLEATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GBBPAALDNBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAENDLESSDATA_UPDATEAFTERBATTLEATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncEndlessAttribute = ::System::Void (*)(void*, ::GADFFIFFNHM*, const ::MethodInfo*);
    struct Hook_SyncEndlessAttribute { static constexpr ::std::uintptr_t rva = 0xDDE3DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncEndlessAttribute"; using Fn = Fn_SyncEndlessAttribute; };
    ::System::Void SyncEndlessAttribute(::GADFFIFFNHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAENDLESSDATA_SYNCENDLESSATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GADFFIFFNHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAENDLESSDATA_SYNCENDLESSATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearEndlessAttribute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearEndlessAttribute { static constexpr ::std::uintptr_t rva = 0xDDE3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearEndlessAttribute"; using Fn = Fn_ClearEndlessAttribute; };
    ::System::Void ClearEndlessAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAENDLESSDATA_CLEARENDLESSATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAENDLESSDATA_CLEARENDLESSATTRIBUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentHP { static constexpr ::std::uintptr_t rva = 0xDDE3F20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_CurrentHP"; using Fn = Fn_get_CurrentHP; };
    ::System::Int32 get_CurrentHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAENDLESSDATA_GET_CURRENTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAENDLESSDATA_GET_CURRENTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CurrentHP() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_CurrentAtk = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentAtk { static constexpr ::std::uintptr_t rva = 0xDDE3FE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_CurrentAtk"; using Fn = Fn_get_CurrentAtk; };
    ::System::Int32 get_CurrentAtk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAENDLESSDATA_GET_CURRENTATK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAENDLESSDATA_GET_CURRENTATK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CurrentAtk() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_IsDead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDead { static constexpr ::std::uintptr_t rva = 0xDDE40A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_IsDead"; using Fn = Fn_get_IsDead; };
    ::System::Boolean get_IsDead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAENDLESSDATA_GET_ISDEAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAENDLESSDATA_GET_ISDEAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDead() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraEndlessData) == 0x48, "ChimeraEndlessData size mismatch");
static_assert(offsetof(ChimeraEndlessData, m_EndlessAttribute) == 0x40, "ChimeraEndlessData.m_EndlessAttribute offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
