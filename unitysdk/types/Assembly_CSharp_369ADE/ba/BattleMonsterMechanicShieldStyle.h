#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define RPG_CLIENT_BATTLEMONSTERMECHANICSHIELDSTYLE_CTOR_OFFSET UNITYSDK_OFFSET(0xDA4AD10)
#define RPG_CLIENT_BATTLEMONSTERMECHANICSHIELDSTYLE_GET_BEHAVIORFLAG_OFFSET UNITYSDK_OFFSET(0xDA4AC40)
#define RPG_CLIENT_BATTLEMONSTERMECHANICSHIELDSTYLE_GET_TRANSFORMORDER_OFFSET UNITYSDK_OFFSET(0xDA4AC90)
#define RPG_CLIENT_BATTLEMONSTERMECHANICSHIELDSTYLE_GETSTYLEDYNAMICVALUEKEY_OFFSET UNITYSDK_OFFSET(0xDA4ACD0)

namespace RPG::Client {
namespace offsets {
struct BattleMonsterMechanicShieldStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74982u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA4AD10u;
    static constexpr ::std::uintptr_t kRva_get_BehaviorFlag = 0xDA4AC40u;
    static constexpr int kSlot_get_BehaviorFlag = 4;
    static constexpr ::std::uintptr_t kRva_get_TransformOrder = 0xDA4AC90u;
    static constexpr int kSlot_get_TransformOrder = 5;
    static constexpr ::std::uintptr_t kRva_GetStyleDynamicValueKey = 0xDA4ACD0u;
    static constexpr int kSlot_GetStyleDynamicValueKey = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleMonsterMechanicShieldStyle_TypeDefinitionIndex = 74982u;
#pragma pack(push, 1)
class BattleMonsterMechanicShieldStyle : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA4AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERMECHANICSHIELDSTYLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERMECHANICSHIELDSTYLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BehaviorFlag = ::RPG::GameCore::ModifierBehaviorFlag (*)(void*, const ::MethodInfo*);
    struct Hook_get_BehaviorFlag { static constexpr ::std::uintptr_t rva = 0xDA4AC40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_BehaviorFlag"; using Fn = Fn_get_BehaviorFlag; };
    ::RPG::GameCore::ModifierBehaviorFlag get_BehaviorFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERMECHANICSHIELDSTYLE_GET_BEHAVIORFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ModifierBehaviorFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERMECHANICSHIELDSTYLE_GET_BEHAVIORFLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ModifierBehaviorFlag CallVirtual_get_BehaviorFlag() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ModifierBehaviorFlag>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_TransformOrder = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransformOrder { static constexpr ::std::uintptr_t rva = 0xDA4AC90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_TransformOrder"; using Fn = Fn_get_TransformOrder; };
    ::System::Int32 get_TransformOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERMECHANICSHIELDSTYLE_GET_TRANSFORMORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERMECHANICSHIELDSTYLE_GET_TRANSFORMORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_TransformOrder() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetStyleDynamicValueKey = ::RPG::GameCore::StringHash (*)(void*, const ::MethodInfo*);
    struct Hook_GetStyleDynamicValueKey { static constexpr ::std::uintptr_t rva = 0xDA4ACD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetStyleDynamicValueKey"; using Fn = Fn_GetStyleDynamicValueKey; };
    ::RPG::GameCore::StringHash GetStyleDynamicValueKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERMECHANICSHIELDSTYLE_GETSTYLEDYNAMICVALUEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StringHash (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERMECHANICSHIELDSTYLE_GETSTYLEDYNAMICVALUEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::StringHash CallVirtual_GetStyleDynamicValueKey() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::StringHash>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleMonsterMechanicShieldStyle) == 0x10, "BattleMonsterMechanicShieldStyle size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
