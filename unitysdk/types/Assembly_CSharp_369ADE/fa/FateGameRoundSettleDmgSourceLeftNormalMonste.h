#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTNORMALMONSTERITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE1FAB40)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTNORMALMONSTERITEM_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xE1FAB50)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTNORMALMONSTERITEM_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE1FAFA0)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTNORMALMONSTERITEM_GET_DMGPERLEFTMONSTER_OFFSET UNITYSDK_OFFSET(0xE1FACE0)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTNORMALMONSTERITEM_GET_DMGMAXLIMIT_OFFSET UNITYSDK_OFFSET(0xE1FAE40)

namespace RPG::Client {
namespace offsets {
struct FateGameRoundSettleDmgSourceLeftNormalMonsterItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66688u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LeftMonsterCount = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1FAB40u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0xE1FAB50u;
    static constexpr int kSlot_get_Value = 4;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE1FAFA0u;
    static constexpr int kSlot_get_Desc = 5;
    static constexpr ::std::uintptr_t kRva_get_u_DmgPerLeftMonster = 0xE1FACE0u;
    static constexpr ::std::uintptr_t kRva_get_u_DmgMaxLimit = 0xE1FAE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateGameRoundSettleDmgSourceLeftNormalMonsterItem_TypeDefinitionIndex = 66688u;
#pragma pack(push, 1)
class FateGameRoundSettleDmgSourceLeftNormalMonsterItem : public ::Il2CppObject {
public:
    ::System::UInt32 m_LeftMonsterCount; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1FAB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTNORMALMONSTERITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTNORMALMONSTERITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0xE1FAB50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTNORMALMONSTERITEM_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTNORMALMONSTERITEM_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE1FAFA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTNORMALMONSTERITEM_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTNORMALMONSTERITEM_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_u_DmgPerLeftMonster = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DmgPerLeftMonster { static constexpr ::std::uintptr_t rva = 0xE1FACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DmgPerLeftMonster"; using Fn = Fn_get_u_DmgPerLeftMonster; };
    ::System::UInt32 get_u_DmgPerLeftMonster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTNORMALMONSTERITEM_GET_DMGPERLEFTMONSTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTNORMALMONSTERITEM_GET_DMGPERLEFTMONSTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_DmgMaxLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DmgMaxLimit { static constexpr ::std::uintptr_t rva = 0xE1FAE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DmgMaxLimit"; using Fn = Fn_get_u_DmgMaxLimit; };
    ::System::UInt32 get_u_DmgMaxLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTNORMALMONSTERITEM_GET_DMGMAXLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCELEFTNORMALMONSTERITEM_GET_DMGMAXLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateGameRoundSettleDmgSourceLeftNormalMonsterItem) == 0x18, "FateGameRoundSettleDmgSourceLeftNormalMonsterItem size mismatch");
static_assert(offsetof(FateGameRoundSettleDmgSourceLeftNormalMonsterItem, m_LeftMonsterCount) == 0x10, "FateGameRoundSettleDmgSourceLeftNormalMonsterItem.m_LeftMonsterCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
