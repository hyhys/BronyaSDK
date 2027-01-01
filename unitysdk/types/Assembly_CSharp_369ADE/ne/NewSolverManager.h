#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE39D540)
#define RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_DISABLE_OFFSET UNITYSDK_OFFSET(0xE39D7C0)
#define RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_NHEEOHLLJMB_OFFSET UNITYSDK_OFFSET(0xE39D8D0)
#define RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_EFLLCMNJGPC_OFFSET UNITYSDK_OFFSET(0xE39D910)
#define RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_KPKDAIGMCHM_OFFSET UNITYSDK_OFFSET(0xE39D950)
#define RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE39D990)
#define RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_START_OFFSET UNITYSDK_OFFSET(0xE39DAC0)
#define RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_AAKPPDGDOOI_OFFSET UNITYSDK_OFFSET(0xE39DB10)
#define RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_ACDPBPKPKGE_OFFSET UNITYSDK_OFFSET(0xE39D9F0)
#define RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xE39DF10)
#define RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_AHGLGHMHPOA_OFFSET UNITYSDK_OFFSET(0xE39DB90)
#define RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_EELCBKHMPBA_OFFSET UNITYSDK_OFFSET(0xE39E050)
#define RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xE39E0C0)
#define RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE39E200)
#define RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_UPDATESOLVEREXTERNAL_OFFSET UNITYSDK_OFFSET(0xE39E340)

namespace RPG::Client::FullBody {
namespace offsets {
struct NewSolverManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77666u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_manualUpdate = 0x18u;
    static constexpr ::std::size_t kField_fixTransforms = 0x19u;
    static constexpr ::std::size_t kField_PKLLLOPBIJA = 0x20u;
    static constexpr ::std::size_t kField_FDFOKHDBBKG = 0x28u;
    static constexpr ::std::size_t kField_GJEBGPPJPAE = 0x30u;
    static constexpr ::std::size_t kField_JKAILKPLPDH = 0x31u;
    static constexpr ::std::size_t kField_HDPCJAIFAJH = 0x32u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE39D540u;
    static constexpr ::std::uintptr_t kRva_Disable = 0xE39D7C0u;
    static constexpr ::std::uintptr_t kRva_NHEEOHLLJMB = 0xE39D8D0u;
    static constexpr int kSlot_NHEEOHLLJMB = 4;
    static constexpr ::std::uintptr_t kRva_EFLLCMNJGPC = 0xE39D910u;
    static constexpr int kSlot_EFLLCMNJGPC = 5;
    static constexpr ::std::uintptr_t kRva_KPKDAIGMCHM = 0xE39D950u;
    static constexpr int kSlot_KPKDAIGMCHM = 6;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE39D990u;
    static constexpr ::std::uintptr_t kRva_Start = 0xE39DAC0u;
    static constexpr ::std::uintptr_t kRva_AAKPPDGDOOI = 0xE39DB10u;
    static constexpr ::std::uintptr_t kRva_ACDPBPKPKGE = 0xE39D9F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE39DF10u;
    static constexpr ::std::uintptr_t kRva_AHGLGHMHPOA = 0xE39DB90u;
    static constexpr ::std::uintptr_t kRva_EELCBKHMPBA = 0xE39E050u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0xE39E0C0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE39E200u;
    static constexpr ::std::uintptr_t kRva_UpdateSolverExternal = 0xE39E340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NewSolverManager_TypeDefinitionIndex = 77666u;
#pragma pack(push, 1)
class NewSolverManager : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean manualUpdate; // 0x18
    ::System::Boolean fixTransforms; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::UnityEngine::Animator* PKLLLOPBIJA; // 0x20
    ::UnityEngine::Animation* FDFOKHDBBKG; // 0x28
    ::System::Boolean GJEBGPPJPAE; // 0x30
    ::System::Boolean JKAILKPLPDH; // 0x31
    ::System::Boolean HDPCJAIFAJH; // 0x32
    ::std::uint8_t _tail_pad_0x33[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE39D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Disable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Disable { static constexpr ::std::uintptr_t rva = 0xE39D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Disable"; using Fn = Fn_Disable; };
    ::System::Void Disable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_DISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_DISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHEEOHLLJMB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NHEEOHLLJMB { static constexpr ::std::uintptr_t rva = 0xE39D8D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NHEEOHLLJMB"; using Fn = Fn_NHEEOHLLJMB; };
    ::System::Void NHEEOHLLJMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_NHEEOHLLJMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_NHEEOHLLJMB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NHEEOHLLJMB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EFLLCMNJGPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFLLCMNJGPC { static constexpr ::std::uintptr_t rva = 0xE39D910u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EFLLCMNJGPC"; using Fn = Fn_EFLLCMNJGPC; };
    ::System::Void EFLLCMNJGPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_EFLLCMNJGPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_EFLLCMNJGPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EFLLCMNJGPC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KPKDAIGMCHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPKDAIGMCHM { static constexpr ::std::uintptr_t rva = 0xE39D950u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KPKDAIGMCHM"; using Fn = Fn_KPKDAIGMCHM; };
    ::System::Void KPKDAIGMCHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_KPKDAIGMCHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_KPKDAIGMCHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPKDAIGMCHM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE39D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE39DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AAKPPDGDOOI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AAKPPDGDOOI { static constexpr ::std::uintptr_t rva = 0xE39DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAKPPDGDOOI"; using Fn = Fn_AAKPPDGDOOI; };
    ::System::Boolean AAKPPDGDOOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_AAKPPDGDOOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_AAKPPDGDOOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ACDPBPKPKGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACDPBPKPKGE { static constexpr ::std::uintptr_t rva = 0xE39D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDPBPKPKGE"; using Fn = Fn_ACDPBPKPKGE; };
    ::System::Void ACDPBPKPKGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_ACDPBPKPKGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_ACDPBPKPKGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE39DF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHGLGHMHPOA = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AHGLGHMHPOA { static constexpr ::std::uintptr_t rva = 0xE39DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHGLGHMHPOA"; using Fn = Fn_AHGLGHMHPOA; };
    ::System::Void AHGLGHMHPOA(::UnityEngine::Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_AHGLGHMHPOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_AHGLGHMHPOA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EELCBKHMPBA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EELCBKHMPBA { static constexpr ::std::uintptr_t rva = 0xE39E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EELCBKHMPBA"; using Fn = Fn_EELCBKHMPBA; };
    ::System::Boolean EELCBKHMPBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_EELCBKHMPBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_EELCBKHMPBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0xE39E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE39E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSolverExternal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSolverExternal { static constexpr ::std::uintptr_t rva = 0xE39E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSolverExternal"; using Fn = Fn_UpdateSolverExternal; };
    ::System::Void UpdateSolverExternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_UPDATESOLVEREXTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_NEWSOLVERMANAGER_UPDATESOLVEREXTERNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NewSolverManager) == 0x38, "NewSolverManager size mismatch");
static_assert(offsetof(NewSolverManager, manualUpdate) == 0x18, "NewSolverManager.manualUpdate offset mismatch");
static_assert(offsetof(NewSolverManager, fixTransforms) == 0x19, "NewSolverManager.fixTransforms offset mismatch");
static_assert(offsetof(NewSolverManager, PKLLLOPBIJA) == 0x20, "NewSolverManager.PKLLLOPBIJA offset mismatch");
static_assert(offsetof(NewSolverManager, FDFOKHDBBKG) == 0x28, "NewSolverManager.FDFOKHDBBKG offset mismatch");
static_assert(offsetof(NewSolverManager, GJEBGPPJPAE) == 0x30, "NewSolverManager.GJEBGPPJPAE offset mismatch");
static_assert(offsetof(NewSolverManager, JKAILKPLPDH) == 0x31, "NewSolverManager.JKAILKPLPDH offset mismatch");
static_assert(offsetof(NewSolverManager, HDPCJAIFAJH) == 0x32, "NewSolverManager.HDPCJAIFAJH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
