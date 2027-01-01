#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA4AA50)
#define RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSDATA_GETCUSTOMIZEDWEAKNESSDATA_OFFSET UNITYSDK_OFFSET(0xDA49C40)
#define RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xDA49CD0)
#define RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSDATA_INIT_OFFSET UNITYSDK_OFFSET(0xDA49D60)
#define RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSDATA_SET_OFFSET UNITYSDK_OFFSET(0xDA4A1F0)
#define RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSDATA_APPLYSET_OFFSET UNITYSDK_OFFSET(0xDA4A4C0)
#define RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSDATA_NOTIFY_OFFSET UNITYSDK_OFFSET(0xDA4A190)

namespace RPG::Client {
namespace offsets {
struct BattleMonsterCustomizedWeaknessData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75010u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MonsterCustomizedWeaknessDataDict = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA4AA50u;
    static constexpr ::std::uintptr_t kRva_GetCustomizedWeaknessData = 0xDA49C40u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDA49CD0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDA49D60u;
    static constexpr ::std::uintptr_t kRva_Set = 0xDA4A1F0u;
    static constexpr ::std::uintptr_t kRva_m_ApplySet = 0xDA4A4C0u;
    static constexpr ::std::uintptr_t kRva_m_Notify = 0xDA4A190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleMonsterCustomizedWeaknessData_TypeDefinitionIndex = 75010u;
#pragma pack(push, 1)
class BattleMonsterCustomizedWeaknessData : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::BattleSingleMonsterCustomizedWeaknessData*>* m_MonsterCustomizedWeaknessDataDict; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA4AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCustomizedWeaknessData = ::RPG::Client::BattleSingleMonsterCustomizedWeaknessData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCustomizedWeaknessData { static constexpr ::std::uintptr_t rva = 0xDA49C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomizedWeaknessData"; using Fn = Fn_GetCustomizedWeaknessData; };
    ::RPG::Client::BattleSingleMonsterCustomizedWeaknessData* GetCustomizedWeaknessData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSDATA_GETCUSTOMIZEDWEAKNESSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleSingleMonsterCustomizedWeaknessData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSDATA_GETCUSTOMIZEDWEAKNESSDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDA49CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSDATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::RPG::GameCore::CustomizedMonsterStanceBarType, ::NILMOLIGDGM*, ::System::Single, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDA49D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::RPG::GameCore::CustomizedMonsterStanceBarType a3, ::NILMOLIGDGM* a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::RPG::GameCore::CustomizedMonsterStanceBarType, ::NILMOLIGDGM*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSDATA_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::NILMOLIGDGM*, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0xDA4A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::NILMOLIGDGM* a3, ::System::Boolean a4, ::System::Boolean a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSDATA_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::NILMOLIGDGM*, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSDATA_SET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_ApplySet = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::BattleSingleMonsterCustomizedWeaknessData*, ::System::String*, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, ::System::Boolean, ::Il2CppList<::KILLLKIAIDO*>*, const ::MethodInfo*);
    struct Hook_m_ApplySet { static constexpr ::std::uintptr_t rva = 0xDA4A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplySet"; using Fn = Fn_m_ApplySet; };
    ::System::Void m_ApplySet(::System::UInt32 a1, ::RPG::Client::BattleSingleMonsterCustomizedWeaknessData* a2, ::System::String* a3, ::System::Boolean a4, ::System::Boolean a5, ::Il2CppObject* a6, ::System::Boolean a7, ::Il2CppList<::KILLLKIAIDO*>* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSDATA_APPLYSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::BattleSingleMonsterCustomizedWeaknessData*, ::System::String*, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, ::System::Boolean, ::Il2CppList<::KILLLKIAIDO*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSDATA_APPLYSET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_m_Notify = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_Notify { static constexpr ::std::uintptr_t rva = 0xDA4A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Notify"; using Fn = Fn_m_Notify; };
    static ::System::Void m_Notify(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSDATA_NOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSDATA_NOTIFY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleMonsterCustomizedWeaknessData) == 0x18, "BattleMonsterCustomizedWeaknessData size mismatch");
static_assert(offsetof(BattleMonsterCustomizedWeaknessData, m_MonsterCustomizedWeaknessDataDict) == 0x10, "BattleMonsterCustomizedWeaknessData.m_MonsterCustomizedWeaknessDataDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
