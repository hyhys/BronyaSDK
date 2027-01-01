#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define BDKPDALOCEP_CTOR_OFFSET UNITYSDK_OFFSET(0xBB36B30)
#define BDKPDALOCEP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBB36B60)
#define BDKPDALOCEP_LDMDENDECLA_OFFSET UNITYSDK_OFFSET(0xBB36BF0)
#define BDKPDALOCEP_COLLECTINFOS_B_2_0_OFFSET UNITYSDK_OFFSET(0xBB36ED0)

namespace offsets {
struct BDKPDALOCEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57670u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB36B30u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBB36B60u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_LDMDENDECLA = 0xBB36BF0u;
    static constexpr ::std::uintptr_t kRva_u_u_CollectInfos_b_u_2_0 = 0xBB36ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDKPDALOCEP_TypeDefinitionIndex = 57670u;
#pragma pack(push, 1)
class BDKPDALOCEP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetBattleUIPauseEnvironmentInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB36B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetBattleUIPauseEnvironmentInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDKPDALOCEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetBattleUIPauseEnvironmentInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDKPDALOCEP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBB36B60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDKPDALOCEP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDKPDALOCEP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LDMDENDECLA = ::Il2CppList<::NMALNALBEBM*>* (*)(void*, const ::MethodInfo*);
    struct Hook_LDMDENDECLA { static constexpr ::std::uintptr_t rva = 0xBB36BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDMDENDECLA"; using Fn = Fn_LDMDENDECLA; };
    ::Il2CppList<::NMALNALBEBM*>* LDMDENDECLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDKPDALOCEP_LDMDENDECLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NMALNALBEBM*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDKPDALOCEP_LDMDENDECLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CollectInfos_b_u_2_0 = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*);
    struct Hook_u_u_CollectInfos_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xBB36ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CollectInfos>b__2_0"; using Fn = Fn_u_u_CollectInfos_b_u_2_0; };
    ::RPG::GameCore::FixPoint u_u_CollectInfos_b_u_2_0(::RPG::GameCore::DynamicFloat* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDKPDALOCEP_COLLECTINFOS_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDKPDALOCEP_COLLECTINFOS_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
