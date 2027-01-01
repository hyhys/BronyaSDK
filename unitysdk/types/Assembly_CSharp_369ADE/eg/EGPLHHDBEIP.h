#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lh/LHHEGNEBMLN.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EGPLHHDBEIP_CTOR_OFFSET UNITYSDK_OFFSET(0x16E89180)
#define EGPLHHDBEIP_ONBATTLEINSTANCECREATED_OFFSET UNITYSDK_OFFSET(0x16E88E50)
#define EGPLHHDBEIP_ONAFTERPLAYERCREATE_OFFSET UNITYSDK_OFFSET(0x16E88F00)
#define EGPLHHDBEIP_MLKICMLGALL_OFFSET UNITYSDK_OFFSET(0x16E88F70)
#define EGPLHHDBEIP_GET_ISPERMANENT_OFFSET UNITYSDK_OFFSET(0x16E89140)
#define EGPLHHDBEIP_SET_ISPERMANENT_OFFSET UNITYSDK_OFFSET(0x16E89150)
#define EGPLHHDBEIP_GET_DIFFICULTYRATIO_OFFSET UNITYSDK_OFFSET(0x16E89160)
#define EGPLHHDBEIP_SET_DIFFICULTYRATIO_OFFSET UNITYSDK_OFFSET(0x16E89170)

namespace offsets {
struct EGPLHHDBEIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58350u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DifficultyRatio_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_IsPermanent_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16E89180u;
    static constexpr ::std::uintptr_t kRva_OnBattleInstanceCreated = 0x16E88E50u;
    static constexpr int kSlot_OnBattleInstanceCreated = 27;
    static constexpr ::std::uintptr_t kRva_OnAfterPlayerCreate = 0x16E88F00u;
    static constexpr int kSlot_OnAfterPlayerCreate = 25;
    static constexpr ::std::uintptr_t kRva_MLKICMLGALL = 0x16E88F70u;
    static constexpr ::std::uintptr_t kRva_get_IsPermanent = 0x16E89140u;
    static constexpr ::std::uintptr_t kRva_set_IsPermanent = 0x16E89150u;
    static constexpr ::std::uintptr_t kRva_get_DifficultyRatio = 0x16E89160u;
    static constexpr ::std::uintptr_t kRva_set_DifficultyRatio = 0x16E89170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGPLHHDBEIP_TypeDefinitionIndex = 58350u;
#pragma pack(push, 1)
class EGPLHHDBEIP : public ::LHHEGNEBMLN {
public:
    ::RPG::GameCore::FixPoint m_DifficultyRatio_k_u_BackingField; // 0x48
    ::System::Boolean m_IsPermanent_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16E89180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGPLHHDBEIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGPLHHDBEIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBattleInstanceCreated = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBattleInstanceCreated { static constexpr ::std::uintptr_t rva = 0x16E88E50u; static constexpr int slot = 27; static constexpr ::std::string_view name = "OnBattleInstanceCreated"; using Fn = Fn_OnBattleInstanceCreated; };
    ::System::Void OnBattleInstanceCreated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGPLHHDBEIP_ONBATTLEINSTANCECREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGPLHHDBEIP_ONBATTLEINSTANCECREATED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBattleInstanceCreated() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_OnAfterPlayerCreate = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAfterPlayerCreate { static constexpr ::std::uintptr_t rva = 0x16E88F00u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnAfterPlayerCreate"; using Fn = Fn_OnAfterPlayerCreate; };
    ::System::Void OnAfterPlayerCreate(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGPLHHDBEIP_ONAFTERPLAYERCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGPLHHDBEIP_ONAFTERPLAYERCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAfterPlayerCreate(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_MLKICMLGALL = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MLKICMLGALL { static constexpr ::std::uintptr_t rva = 0x16E88F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLKICMLGALL"; using Fn = Fn_MLKICMLGALL; };
    ::System::Void MLKICMLGALL(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGPLHHDBEIP_MLKICMLGALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGPLHHDBEIP_MLKICMLGALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPermanent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPermanent { static constexpr ::std::uintptr_t rva = 0x16E89140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPermanent"; using Fn = Fn_get_IsPermanent; };
    ::System::Boolean get_IsPermanent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGPLHHDBEIP_GET_ISPERMANENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGPLHHDBEIP_GET_ISPERMANENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPermanent = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPermanent { static constexpr ::std::uintptr_t rva = 0x16E89150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPermanent"; using Fn = Fn_set_IsPermanent; };
    ::System::Void set_IsPermanent(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGPLHHDBEIP_SET_ISPERMANENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGPLHHDBEIP_SET_ISPERMANENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DifficultyRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DifficultyRatio { static constexpr ::std::uintptr_t rva = 0x16E89160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DifficultyRatio"; using Fn = Fn_get_DifficultyRatio; };
    ::RPG::GameCore::FixPoint get_DifficultyRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGPLHHDBEIP_GET_DIFFICULTYRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGPLHHDBEIP_GET_DIFFICULTYRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DifficultyRatio = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_DifficultyRatio { static constexpr ::std::uintptr_t rva = 0x16E89170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DifficultyRatio"; using Fn = Fn_set_DifficultyRatio; };
    ::System::Void set_DifficultyRatio(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGPLHHDBEIP_SET_DIFFICULTYRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGPLHHDBEIP_SET_DIFFICULTYRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGPLHHDBEIP) == 0x58, "EGPLHHDBEIP size mismatch");
static_assert(offsetof(EGPLHHDBEIP, m_DifficultyRatio_k_u_BackingField) == 0x48, "EGPLHHDBEIP.m_DifficultyRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(EGPLHHDBEIP, m_IsPermanent_k_u_BackingField) == 0x50, "EGPLHHDBEIP.m_IsPermanent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
