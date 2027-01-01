#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChallengeInstance.h"

#define RPG_CLIENT_CHALLENGESTORYINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xDC36B90)
#define RPG_CLIENT_CHALLENGESTORYINSTANCE_SYNCEXTRAINFO_OFFSET UNITYSDK_OFFSET(0xDC5A5E0)
#define RPG_CLIENT_CHALLENGESTORYINSTANCE_CALCISNEWRECORD_OFFSET UNITYSDK_OFFSET(0xDC5AAB0)
#define RPG_CLIENT_CHALLENGESTORYINSTANCE_SETUPLOADINGSTRATEGY_OFFSET UNITYSDK_OFFSET(0xDC5AB80)

namespace RPG::Client {
namespace offsets {
struct ChallengeStoryInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65772u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffList = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC36B90u;
    static constexpr ::std::uintptr_t kRva_m_SyncExtraInfo = 0xDC5A5E0u;
    static constexpr int kSlot_m_SyncExtraInfo = 7;
    static constexpr ::std::uintptr_t kRva_m_CalcIsNewRecord = 0xDC5AAB0u;
    static constexpr int kSlot_m_CalcIsNewRecord = 6;
    static constexpr ::std::uintptr_t kRva_SetupLoadingStrategy = 0xDC5AB80u;
    static constexpr int kSlot_SetupLoadingStrategy = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeStoryInstance_TypeDefinitionIndex = 65772u;
#pragma pack(push, 1)
class ChallengeStoryInstance : public ::RPG::Client::ChallengeInstance {
public:
    ::Il2CppList<::System::UInt32>* BuffList; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC36B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESTORYINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESTORYINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncExtraInfo = ::System::Void (*)(void*, ::GEGKPEHKGCB*, const ::MethodInfo*);
    struct Hook_m_SyncExtraInfo { static constexpr ::std::uintptr_t rva = 0xDC5A5E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_SyncExtraInfo"; using Fn = Fn_m_SyncExtraInfo; };
    ::System::Void m_SyncExtraInfo(::GEGKPEHKGCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESTORYINSTANCE_SYNCEXTRAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEGKPEHKGCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESTORYINSTANCE_SYNCEXTRAINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SyncExtraInfo(::GEGKPEHKGCB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_m_CalcIsNewRecord = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CalcIsNewRecord { static constexpr ::std::uintptr_t rva = 0xDC5AAB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_CalcIsNewRecord"; using Fn = Fn_m_CalcIsNewRecord; };
    ::System::Void m_CalcIsNewRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESTORYINSTANCE_CALCISNEWRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESTORYINSTANCE_CALCISNEWRECORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CalcIsNewRecord() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_SetupLoadingStrategy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupLoadingStrategy { static constexpr ::std::uintptr_t rva = 0xDC5AB80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetupLoadingStrategy"; using Fn = Fn_SetupLoadingStrategy; };
    ::System::Void SetupLoadingStrategy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESTORYINSTANCE_SETUPLOADINGSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESTORYINSTANCE_SETUPLOADINGSTRATEGY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetupLoadingStrategy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeStoryInstance) == 0x70, "ChallengeStoryInstance size mismatch");
static_assert(offsetof(ChallengeStoryInstance, BuffList) == 0x68, "ChallengeStoryInstance.BuffList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
