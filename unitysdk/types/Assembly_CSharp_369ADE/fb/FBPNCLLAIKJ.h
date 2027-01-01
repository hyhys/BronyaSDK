#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FBPNCLLAIKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x170E3780)
#define FBPNCLLAIKJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170E3790)
#define FBPNCLLAIKJ_ENTER_OFFSET UNITYSDK_OFFSET(0x170E3870)
#define FBPNCLLAIKJ_AJKDKKDFHBD_OFFSET UNITYSDK_OFFSET(0x170E39D0)
#define FBPNCLLAIKJ_TICK_OFFSET UNITYSDK_OFFSET(0x170E3DD0)
#define FBPNCLLAIKJ_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x170E3E40)
#define FBPNCLLAIKJ_LEAVE_OFFSET UNITYSDK_OFFSET(0x170E3EB0)
#define FBPNCLLAIKJ_GETGAMEPHASETYPE_OFFSET UNITYSDK_OFFSET(0x170E3FA0)
#define FBPNCLLAIKJ_GETENVIRONMENTSYSTEM_OFFSET UNITYSDK_OFFSET(0x170E3FF0)
#define FBPNCLLAIKJ_EEMLHFMMKFD_OFFSET UNITYSDK_OFFSET(0x170E4030)
#define FBPNCLLAIKJ_LMKPLMOHAMC_OFFSET UNITYSDK_OFFSET(0x170E4070)

namespace offsets {
struct FBPNCLLAIKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63754u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLKKPKJEAOO = 0x10u;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x18u;
    static constexpr ::std::size_t kField_PMECLILMEDH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170E3780u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x170E3790u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_Enter = 0x170E3870u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_AJKDKKDFHBD = 0x170E39D0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x170E3DD0u;
    static constexpr int kSlot_Tick = 9;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x170E3E40u;
    static constexpr int kSlot_LateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_Leave = 0x170E3EB0u;
    static constexpr int kSlot_Leave = 6;
    static constexpr ::std::uintptr_t kRva_GetGamePhaseType = 0x170E3FA0u;
    static constexpr int kSlot_GetGamePhaseType = 7;
    static constexpr ::std::uintptr_t kRva_GetEnvironmentSystem = 0x170E3FF0u;
    static constexpr int kSlot_GetEnvironmentSystem = 11;
    static constexpr ::std::uintptr_t kRva_EEMLHFMMKFD = 0x170E4030u;
    static constexpr ::std::uintptr_t kRva_LMKPLMOHAMC = 0x170E4070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBPNCLLAIKJ_TypeDefinitionIndex = 63754u;
#pragma pack(push, 1)
class FBPNCLLAIKJ : public ::Il2CppObject {
public:
    ::RPG::Client::EnvironmentSystem* NLKKPKJEAOO; // 0x10
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x18
    ::RPG::Client::StoryTestPhaseInitParams* PMECLILMEDH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::StoryTestPhaseInitParams*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170E3780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::StoryTestPhaseInitParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBPNCLLAIKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::StoryTestPhaseInitParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBPNCLLAIKJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x170E3790u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBPNCLLAIKJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBPNCLLAIKJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Enter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0x170E3870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Boolean Enter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBPNCLLAIKJ_ENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBPNCLLAIKJ_ENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Enter() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AJKDKKDFHBD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJKDKKDFHBD { static constexpr ::std::uintptr_t rva = 0x170E39D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJKDKKDFHBD"; using Fn = Fn_AJKDKKDFHBD; };
    ::System::Void AJKDKKDFHBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBPNCLLAIKJ_AJKDKKDFHBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBPNCLLAIKJ_AJKDKKDFHBD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x170E3DD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBPNCLLAIKJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBPNCLLAIKJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x170E3E40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBPNCLLAIKJ_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBPNCLLAIKJ_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Leave = ::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*);
    struct Hook_Leave { static constexpr ::std::uintptr_t rva = 0x170E3EB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Leave"; using Fn = Fn_Leave; };
    ::System::Boolean Leave(::CFNBLNHMHGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBPNCLLAIKJ_LEAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBPNCLLAIKJ_LEAVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Leave(::CFNBLNHMHGO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetGamePhaseType = ::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*);
    struct Hook_GetGamePhaseType { static constexpr ::std::uintptr_t rva = 0x170E3FA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetGamePhaseType"; using Fn = Fn_GetGamePhaseType; };
    ::RPG::Client::GamePhaseType GetGamePhaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBPNCLLAIKJ_GETGAMEPHASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBPNCLLAIKJ_GETGAMEPHASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GamePhaseType CallVirtual_GetGamePhaseType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GamePhaseType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetEnvironmentSystem = ::RPG::Client::EnvironmentSystem* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnvironmentSystem { static constexpr ::std::uintptr_t rva = 0x170E3FF0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetEnvironmentSystem"; using Fn = Fn_GetEnvironmentSystem; };
    ::RPG::Client::EnvironmentSystem* GetEnvironmentSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBPNCLLAIKJ_GETENVIRONMENTSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EnvironmentSystem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBPNCLLAIKJ_GETENVIRONMENTSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::EnvironmentSystem* CallVirtual_GetEnvironmentSystem() {
        return ::unitysdk::invoke_virtual<::RPG::Client::EnvironmentSystem*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_EEMLHFMMKFD = ::RPG::GameCore::GameWorld* (*)(void*, const ::MethodInfo*);
    struct Hook_EEMLHFMMKFD { static constexpr ::std::uintptr_t rva = 0x170E4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEMLHFMMKFD"; using Fn = Fn_EEMLHFMMKFD; };
    ::RPG::GameCore::GameWorld* EEMLHFMMKFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBPNCLLAIKJ_EEMLHFMMKFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameWorld* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBPNCLLAIKJ_EEMLHFMMKFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LMKPLMOHAMC = ::RPG::Client::StoryTestPhaseInitParams* (*)(void*, const ::MethodInfo*);
    struct Hook_LMKPLMOHAMC { static constexpr ::std::uintptr_t rva = 0x170E4070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMKPLMOHAMC"; using Fn = Fn_LMKPLMOHAMC; };
    ::RPG::Client::StoryTestPhaseInitParams* LMKPLMOHAMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBPNCLLAIKJ_LMKPLMOHAMC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StoryTestPhaseInitParams* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBPNCLLAIKJ_LMKPLMOHAMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBPNCLLAIKJ) == 0x28, "FBPNCLLAIKJ size mismatch");
static_assert(offsetof(FBPNCLLAIKJ, NLKKPKJEAOO) == 0x10, "FBPNCLLAIKJ.NLKKPKJEAOO offset mismatch");
static_assert(offsetof(FBPNCLLAIKJ, IMMBMILPPFB) == 0x18, "FBPNCLLAIKJ.IMMBMILPPFB offset mismatch");
static_assert(offsetof(FBPNCLLAIKJ, PMECLILMEDH) == 0x20, "FBPNCLLAIKJ.PMECLILMEDH offset mismatch");
UNITYSDK_DIAG_POP
