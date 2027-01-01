#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FECPMLEGDBK_CTOR_OFFSET UNITYSDK_OFFSET(0x17126630)
#define FECPMLEGDBK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171266F0)
#define FECPMLEGDBK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17126740)
#define FECPMLEGDBK_TICK_OFFSET UNITYSDK_OFFSET(0x171274E0)
#define FECPMLEGDBK_NECAHGBMMPI_OFFSET UNITYSDK_OFFSET(0x17127370)
#define FECPMLEGDBK_BFJBKDGAJMO_OFFSET UNITYSDK_OFFSET(0x171276A0)
#define FECPMLEGDBK_OOGCMLCLMJF_OFFSET UNITYSDK_OFFSET(0x17127700)
#define FECPMLEGDBK_NCDLAIAFBGP_OFFSET UNITYSDK_OFFSET(0x171273D0)
#define FECPMLEGDBK_JLKJIHLELND_OFFSET UNITYSDK_OFFSET(0x171272B0)
#define FECPMLEGDBK_AAPKNHGHGPA_OFFSET UNITYSDK_OFFSET(0x17126EB0)
#define FECPMLEGDBK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17127760)

namespace offsets {
struct FECPMLEGDBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54428u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCDEEAAIFPK = 0x28u;
    static constexpr ::std::size_t kField_KBJNJLBILFH = 0x30u;
    static constexpr ::std::size_t kField_KJPPFFLLMAB = 0x38u;
    static constexpr ::std::size_t kField_OEJOIIMPMDP = 0x3Cu;
    static constexpr ::std::size_t kField_MBOJLOPIEEK = 0x40u;
    static constexpr ::std::size_t kField_KOGCFJCMFLD = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17126630u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x171266F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17126740u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0x171274E0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_NECAHGBMMPI = 0x17127370u;
    static constexpr ::std::uintptr_t kRva_BFJBKDGAJMO = 0x171276A0u;
    static constexpr ::std::uintptr_t kRva_OOGCMLCLMJF = 0x17127700u;
    static constexpr ::std::uintptr_t kRva_NCDLAIAFBGP = 0x171273D0u;
    static constexpr ::std::uintptr_t kRva_JLKJIHLELND = 0x171272B0u;
    static constexpr ::std::uintptr_t kRva_AAPKNHGHGPA = 0x17126EB0u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17127760u;
    static constexpr int kSlot_OnTaskReset = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FECPMLEGDBK_TypeDefinitionIndex = 54428u;
#pragma pack(push, 1)
class FECPMLEGDBK : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::AdventureAbilityComponent* PCDEEAAIFPK; // 0x28
    ::FOOIINCDBFA* KBJNJLBILFH; // 0x30
    ::System::Single KJPPFFLLMAB; // 0x38
    ::System::Single OEJOIIMPMDP; // 0x3C
    ::UnityEngine::Quaternion MBOJLOPIEEK; // 0x40
    ::UnityEngine::Vector3 KOGCFJCMFLD; // 0x50
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_MoveToPosition*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17126630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_MoveToPosition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECPMLEGDBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_MoveToPosition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECPMLEGDBK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x171266F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECPMLEGDBK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECPMLEGDBK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17126740u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECPMLEGDBK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECPMLEGDBK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x171274E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECPMLEGDBK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECPMLEGDBK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NECAHGBMMPI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NECAHGBMMPI { static constexpr ::std::uintptr_t rva = 0x17127370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NECAHGBMMPI"; using Fn = Fn_NECAHGBMMPI; };
    ::Il2CppObject* NECAHGBMMPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECPMLEGDBK_NECAHGBMMPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECPMLEGDBK_NECAHGBMMPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BFJBKDGAJMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BFJBKDGAJMO { static constexpr ::std::uintptr_t rva = 0x171276A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFJBKDGAJMO"; using Fn = Fn_BFJBKDGAJMO; };
    ::System::Void BFJBKDGAJMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECPMLEGDBK_BFJBKDGAJMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECPMLEGDBK_BFJBKDGAJMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOGCMLCLMJF = ::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*);
    struct Hook_OOGCMLCLMJF { static constexpr ::std::uintptr_t rva = 0x17127700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOGCMLCLMJF"; using Fn = Fn_OOGCMLCLMJF; };
    ::System::Void OOGCMLCLMJF(::RPG::GameCore::AdvNavigationFailReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECPMLEGDBK_OOGCMLCLMJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECPMLEGDBK_OOGCMLCLMJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCDLAIAFBGP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NCDLAIAFBGP { static constexpr ::std::uintptr_t rva = 0x171273D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCDLAIAFBGP"; using Fn = Fn_NCDLAIAFBGP; };
    ::System::Void NCDLAIAFBGP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECPMLEGDBK_NCDLAIAFBGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECPMLEGDBK_NCDLAIAFBGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLKJIHLELND = ::RPG::GameCore::CharacterMotionFlag (*)(void*, const ::MethodInfo*);
    struct Hook_JLKJIHLELND { static constexpr ::std::uintptr_t rva = 0x171272B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLKJIHLELND"; using Fn = Fn_JLKJIHLELND; };
    ::RPG::GameCore::CharacterMotionFlag JLKJIHLELND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECPMLEGDBK_JLKJIHLELND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterMotionFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECPMLEGDBK_JLKJIHLELND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AAPKNHGHGPA = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_AAPKNHGHGPA { static constexpr ::std::uintptr_t rva = 0x17126EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAPKNHGHGPA"; using Fn = Fn_AAPKNHGHGPA; };
    ::System::Boolean AAPKNHGHGPA(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECPMLEGDBK_AAPKNHGHGPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECPMLEGDBK_AAPKNHGHGPA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17127760u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECPMLEGDBK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECPMLEGDBK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FECPMLEGDBK) == 0x60, "FECPMLEGDBK size mismatch");
static_assert(offsetof(FECPMLEGDBK, PCDEEAAIFPK) == 0x28, "FECPMLEGDBK.PCDEEAAIFPK offset mismatch");
static_assert(offsetof(FECPMLEGDBK, KBJNJLBILFH) == 0x30, "FECPMLEGDBK.KBJNJLBILFH offset mismatch");
static_assert(offsetof(FECPMLEGDBK, KJPPFFLLMAB) == 0x38, "FECPMLEGDBK.KJPPFFLLMAB offset mismatch");
static_assert(offsetof(FECPMLEGDBK, OEJOIIMPMDP) == 0x3C, "FECPMLEGDBK.OEJOIIMPMDP offset mismatch");
static_assert(offsetof(FECPMLEGDBK, MBOJLOPIEEK) == 0x40, "FECPMLEGDBK.MBOJLOPIEEK offset mismatch");
static_assert(offsetof(FECPMLEGDBK, KOGCFJCMFLD) == 0x50, "FECPMLEGDBK.KOGCFJCMFLD offset mismatch");
UNITYSDK_DIAG_POP
