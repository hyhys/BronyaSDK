#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MCGNFDFJBGD_CTOR_OFFSET UNITYSDK_OFFSET(0xC8A54F0)
#define MCGNFDFJBGD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC8A5500)
#define MCGNFDFJBGD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC8A5560)
#define MCGNFDFJBGD_TICK_OFFSET UNITYSDK_OFFSET(0xC8A55D0)
#define MCGNFDFJBGD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC8A5630)
#define MCGNFDFJBGD_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xC8A6A20)
#define MCGNFDFJBGD_PGMEGIAGOLL_OFFSET UNITYSDK_OFFSET(0xC8A6B50)
#define MCGNFDFJBGD_KODOILAFOMG_OFFSET UNITYSDK_OFFSET(0xC8A6C30)
#define MCGNFDFJBGD_FFAGJFOJHEG_OFFSET UNITYSDK_OFFSET(0xC8A65F0)

namespace offsets {
struct MCGNFDFJBGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60723u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_OIGGFCOBKCG = 0x28u;
    static constexpr ::std::size_t kField_HDIOLMOJFDN = 0x30u;
    static constexpr ::std::size_t kField_KCKEHDGBGGG = 0x38u;
    static constexpr ::std::size_t kField_KOGCFJCMFLD = 0x40u;
    static constexpr ::std::size_t kField_MBOJLOPIEEK = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8A54F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC8A5500u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC8A5560u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC8A55D0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC8A5630u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnFinishImmediatelyInPerformance = 0xC8A6A20u;
    static constexpr int kSlot_OnFinishImmediatelyInPerformance = 10;
    static constexpr ::std::uintptr_t kRva_PGMEGIAGOLL = 0xC8A6B50u;
    static constexpr ::std::uintptr_t kRva_KODOILAFOMG = 0xC8A6C30u;
    static constexpr ::std::uintptr_t kRva_FFAGJFOJHEG = 0xC8A65F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCGNFDFJBGD_TypeDefinitionIndex = 60723u;
#pragma pack(push, 1)
class MCGNFDFJBGD : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::PropMoveTo* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::RPG::GameCore::TransformComponent* OIGGFCOBKCG; // 0x28
    ::EDHPIGIAOLE* HDIOLMOJFDN; // 0x30
    ::RPG::GameCore::GameEntity* KCKEHDGBGGG; // 0x38
    ::UnityEngine::Vector3 KOGCFJCMFLD; // 0x40
    ::UnityEngine::Quaternion MBOJLOPIEEK; // 0x4C
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropMoveTo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8A54F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropMoveTo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCGNFDFJBGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropMoveTo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCGNFDFJBGD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC8A5500u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCGNFDFJBGD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCGNFDFJBGD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC8A5560u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCGNFDFJBGD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCGNFDFJBGD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC8A55D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCGNFDFJBGD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCGNFDFJBGD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC8A5630u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCGNFDFJBGD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCGNFDFJBGD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnFinishImmediatelyInPerformance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnFinishImmediatelyInPerformance { static constexpr ::std::uintptr_t rva = 0xC8A6A20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnFinishImmediatelyInPerformance"; using Fn = Fn_OnFinishImmediatelyInPerformance; };
    ::System::Void OnFinishImmediatelyInPerformance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCGNFDFJBGD_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCGNFDFJBGD_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinishImmediatelyInPerformance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_PGMEGIAGOLL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PGMEGIAGOLL { static constexpr ::std::uintptr_t rva = 0xC8A6B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGMEGIAGOLL"; using Fn = Fn_PGMEGIAGOLL; };
    ::System::Void PGMEGIAGOLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCGNFDFJBGD_PGMEGIAGOLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCGNFDFJBGD_PGMEGIAGOLL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KODOILAFOMG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KODOILAFOMG { static constexpr ::std::uintptr_t rva = 0xC8A6C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KODOILAFOMG"; using Fn = Fn_KODOILAFOMG; };
    ::System::Void KODOILAFOMG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCGNFDFJBGD_KODOILAFOMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCGNFDFJBGD_KODOILAFOMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFAGJFOJHEG = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::UnityEngine::Collider*>*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_FFAGJFOJHEG { static constexpr ::std::uintptr_t rva = 0xC8A65F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFAGJFOJHEG"; using Fn = Fn_FFAGJFOJHEG; };
    ::System::Boolean FFAGJFOJHEG(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::Il2CppList<::UnityEngine::Collider*>* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCGNFDFJBGD_FFAGJFOJHEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::UnityEngine::Collider*>*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCGNFDFJBGD_FFAGJFOJHEG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCGNFDFJBGD) == 0x60, "MCGNFDFJBGD size mismatch");
static_assert(offsetof(MCGNFDFJBGD, OFKGLJOAMLD) == 0x18, "MCGNFDFJBGD.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(MCGNFDFJBGD, DDDNLILNMKA) == 0x20, "MCGNFDFJBGD.DDDNLILNMKA offset mismatch");
static_assert(offsetof(MCGNFDFJBGD, OIGGFCOBKCG) == 0x28, "MCGNFDFJBGD.OIGGFCOBKCG offset mismatch");
static_assert(offsetof(MCGNFDFJBGD, HDIOLMOJFDN) == 0x30, "MCGNFDFJBGD.HDIOLMOJFDN offset mismatch");
static_assert(offsetof(MCGNFDFJBGD, KCKEHDGBGGG) == 0x38, "MCGNFDFJBGD.KCKEHDGBGGG offset mismatch");
static_assert(offsetof(MCGNFDFJBGD, KOGCFJCMFLD) == 0x40, "MCGNFDFJBGD.KOGCFJCMFLD offset mismatch");
static_assert(offsetof(MCGNFDFJBGD, MBOJLOPIEEK) == 0x4C, "MCGNFDFJBGD.MBOJLOPIEEK offset mismatch");
UNITYSDK_DIAG_POP
