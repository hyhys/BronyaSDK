#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ek/EKMIAOPFNGK__EEffectorSpace.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FABRIK_CTOR_OFFSET UNITYSDK_OFFSET(0xE1BB720)
#define RPG_CLIENT_FABRIK_GET_ISPROCESSABLE_OFFSET UNITYSDK_OFFSET(0xE1BB140)
#define RPG_CLIENT_FABRIK_SAFEINIT_OFFSET UNITYSDK_OFFSET(0xE1BB220)
#define RPG_CLIENT_FABRIK_PROCESS_OFFSET UNITYSDK_OFFSET(0xE1BB300)
#define RPG_CLIENT_FABRIK_IKRESET_OFFSET UNITYSDK_OFFSET(0xE1BB5D0)
#define RPG_CLIENT_FABRIK_AWAKE_OFFSET UNITYSDK_OFFSET(0xE1BB660)
#define RPG_CLIENT_FABRIK_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0xE1BB1D0)

namespace RPG::Client {
namespace offsets {
struct FABRIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71568u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKEnabled = 0x18u;
    static constexpr ::std::size_t kField_manualUpdate = 0x19u;
    static constexpr ::std::size_t kField_keepTipRotation = 0x1Au;
    static constexpr ::std::size_t kField_effectorTarget = 0x20u;
    static constexpr ::std::size_t kField_effectorPosition = 0x28u;
    static constexpr ::std::size_t kField_effectorSpace = 0x34u;
    static constexpr ::std::size_t kField_fadeInTime = 0x38u;
    static constexpr ::std::size_t kField_fadeOutTime = 0x3Cu;
    static constexpr ::std::size_t kField_maxSolveIterations = 0x40u;
    static constexpr ::std::size_t kField_tipBone = 0x48u;
    static constexpr ::std::size_t kField_spineBoneNum = 0x50u;
    static constexpr ::std::size_t kField_MOFKDLANDGM = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1BB720u;
    static constexpr ::std::uintptr_t kRva_get_IsProcessable = 0xE1BB140u;
    static constexpr int kSlot_get_IsProcessable = 7;
    static constexpr ::std::uintptr_t kRva_SafeInit = 0xE1BB220u;
    static constexpr int kSlot_SafeInit = 8;
    static constexpr ::std::uintptr_t kRva_Process = 0xE1BB300u;
    static constexpr int kSlot_Process = 9;
    static constexpr ::std::uintptr_t kRva_IKReset = 0xE1BB5D0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE1BB660u;
    static constexpr ::std::uintptr_t kRva_get_Weight = 0xE1BB1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FABRIK_TypeDefinitionIndex = 71568u;
#pragma pack(push, 1)
class FABRIK : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean IKEnabled; // 0x18
    ::System::Boolean manualUpdate; // 0x19
    ::System::Boolean keepTipRotation; // 0x1A
    ::std::uint8_t _pad_0x1B[0x5];
    ::UnityEngine::Transform* effectorTarget; // 0x20
    ::UnityEngine::Vector3 effectorPosition; // 0x28
    ::EKMIAOPFNGK__EEffectorSpace effectorSpace; // 0x34
    ::System::Single fadeInTime; // 0x38
    ::System::Single fadeOutTime; // 0x3C
    ::System::Int32 maxSolveIterations; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::UnityEngine::Transform* tipBone; // 0x48
    ::System::Int32 spineBoneNum; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::EKMIAOPFNGK* MOFKDLANDGM; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1BB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FABRIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FABRIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsProcessable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProcessable { static constexpr ::std::uintptr_t rva = 0xE1BB140u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsProcessable"; using Fn = Fn_get_IsProcessable; };
    ::System::Boolean get_IsProcessable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FABRIK_GET_ISPROCESSABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FABRIK_GET_ISPROCESSABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsProcessable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_SafeInit = ::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*);
    struct Hook_SafeInit { static constexpr ::std::uintptr_t rva = 0xE1BB220u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SafeInit"; using Fn = Fn_SafeInit; };
    ::System::Void SafeInit(::RPG::Client::AttachPointMapping* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FABRIK_SAFEINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FABRIK_SAFEINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SafeInit(::RPG::Client::AttachPointMapping* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Process = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Process { static constexpr ::std::uintptr_t rva = 0xE1BB300u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Process"; using Fn = Fn_Process; };
    ::System::Boolean Process(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FABRIK_PROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FABRIK_PROCESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Process(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_IKReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKReset { static constexpr ::std::uintptr_t rva = 0xE1BB5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKReset"; using Fn = Fn_IKReset; };
    ::System::Void IKReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FABRIK_IKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FABRIK_IKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE1BB660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FABRIK_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FABRIK_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Weight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Weight { static constexpr ::std::uintptr_t rva = 0xE1BB1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Weight"; using Fn = Fn_get_Weight; };
    ::System::Single get_Weight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FABRIK_GET_WEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FABRIK_GET_WEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FABRIK) == 0x60, "FABRIK size mismatch");
static_assert(offsetof(FABRIK, IKEnabled) == 0x18, "FABRIK.IKEnabled offset mismatch");
static_assert(offsetof(FABRIK, manualUpdate) == 0x19, "FABRIK.manualUpdate offset mismatch");
static_assert(offsetof(FABRIK, keepTipRotation) == 0x1A, "FABRIK.keepTipRotation offset mismatch");
static_assert(offsetof(FABRIK, effectorTarget) == 0x20, "FABRIK.effectorTarget offset mismatch");
static_assert(offsetof(FABRIK, effectorPosition) == 0x28, "FABRIK.effectorPosition offset mismatch");
static_assert(offsetof(FABRIK, effectorSpace) == 0x34, "FABRIK.effectorSpace offset mismatch");
static_assert(offsetof(FABRIK, fadeInTime) == 0x38, "FABRIK.fadeInTime offset mismatch");
static_assert(offsetof(FABRIK, fadeOutTime) == 0x3C, "FABRIK.fadeOutTime offset mismatch");
static_assert(offsetof(FABRIK, maxSolveIterations) == 0x40, "FABRIK.maxSolveIterations offset mismatch");
static_assert(offsetof(FABRIK, tipBone) == 0x48, "FABRIK.tipBone offset mismatch");
static_assert(offsetof(FABRIK, spineBoneNum) == 0x50, "FABRIK.spineBoneNum offset mismatch");
static_assert(offsetof(FABRIK, MOFKDLANDGM) == 0x58, "FABRIK.MOFKDLANDGM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
