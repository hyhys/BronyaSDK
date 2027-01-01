#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NMNNJBEGLIE_CTOR_OFFSET UNITYSDK_OFFSET(0xCD302D0)
#define NMNNJBEGLIE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD302E0)
#define NMNNJBEGLIE_TICK_OFFSET UNITYSDK_OFFSET(0xCD30320)
#define NMNNJBEGLIE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCD30380)
#define NMNNJBEGLIE_ICMONKPLCMH_OFFSET UNITYSDK_OFFSET(0xCD31150)
#define NMNNJBEGLIE_JMLBGDIIBND_OFFSET UNITYSDK_OFFSET(0xCD317D0)
#define NMNNJBEGLIE_BJFBNHDGHND_OFFSET UNITYSDK_OFFSET(0xCD315B0)
#define NMNNJBEGLIE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCD329C0)
#define NMNNJBEGLIE_EEBDAGMGAAP_OFFSET UNITYSDK_OFFSET(0xCD320F0)
#define NMNNJBEGLIE_CCONCENLJNE_OFFSET UNITYSDK_OFFSET(0xCD32340)
#define NMNNJBEGLIE_FOMPGDIFMCK_OFFSET UNITYSDK_OFFSET(0xCD31D20)
#define NMNNJBEGLIE_BNGHILNFBOL_OFFSET UNITYSDK_OFFSET(0xCD32A10)

namespace offsets {
struct NMNNJBEGLIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58772u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_PKNPAPLFMHO = 0x28u;
    static constexpr ::std::size_t kField_INAKMLFKHAM = 0x38u;
    static constexpr ::std::size_t kField_HFINBPNMFEA = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD302D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCD302E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCD30320u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCD30380u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_ICMONKPLCMH = 0xCD31150u;
    static constexpr ::std::uintptr_t kRva_JMLBGDIIBND = 0xCD317D0u;
    static constexpr ::std::uintptr_t kRva_BJFBNHDGHND = 0xCD315B0u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCD329C0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_EEBDAGMGAAP = 0xCD320F0u;
    static constexpr ::std::uintptr_t kRva_CCONCENLJNE = 0xCD32340u;
    static constexpr ::std::uintptr_t kRva_FOMPGDIFMCK = 0xCD31D20u;
    static constexpr ::std::uintptr_t kRva_BNGHILNFBOL = 0xCD32A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMNNJBEGLIE_TypeDefinitionIndex = 58772u;
#pragma pack(push, 1)
class NMNNJBEGLIE : public ::GELIALJDFBL {
public:
    using u_u_c = ::NMNNJBEGLIE__u_u_c;
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::SetSkillTargetFormation* OFKGLJOAMLD; // 0x20
    ::UnityEngine::Quaternion PKNPAPLFMHO; // 0x28
    ::System::Int32 INAKMLFKHAM; // 0x38
    ::UnityEngine::Vector3 HFINBPNMFEA; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetSkillTargetFormation*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD302D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetSkillTargetFormation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNNJBEGLIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetSkillTargetFormation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNNJBEGLIE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCD302E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNNJBEGLIE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNNJBEGLIE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCD30320u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNNJBEGLIE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNNJBEGLIE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCD30380u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNNJBEGLIE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNNJBEGLIE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ICMONKPLCMH = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>**, const ::MethodInfo*);
    struct Hook_ICMONKPLCMH { static constexpr ::std::uintptr_t rva = 0xCD31150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICMONKPLCMH"; using Fn = Fn_ICMONKPLCMH; };
    ::System::Void ICMONKPLCMH(::Il2CppList<::RPG::GameCore::GameEntity*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNNJBEGLIE_ICMONKPLCMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNNJBEGLIE_ICMONKPLCMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMLBGDIIBND = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_JMLBGDIIBND { static constexpr ::std::uintptr_t rva = 0xCD317D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMLBGDIIBND"; using Fn = Fn_JMLBGDIIBND; };
    ::System::Void JMLBGDIIBND(::RPG::GameCore::GameEntity* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNNJBEGLIE_JMLBGDIIBND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNNJBEGLIE_JMLBGDIIBND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BJFBNHDGHND = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BJFBNHDGHND { static constexpr ::std::uintptr_t rva = 0xCD315B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJFBNHDGHND"; using Fn = Fn_BJFBNHDGHND; };
    ::System::Void BJFBNHDGHND(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNNJBEGLIE_BJFBNHDGHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNNJBEGLIE_BJFBNHDGHND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCD329C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNNJBEGLIE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNNJBEGLIE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_EEBDAGMGAAP = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EEBDAGMGAAP { static constexpr ::std::uintptr_t rva = 0xCD320F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEBDAGMGAAP"; using Fn = Fn_EEBDAGMGAAP; };
    ::System::Void EEBDAGMGAAP(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNNJBEGLIE_EEBDAGMGAAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNNJBEGLIE_EEBDAGMGAAP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CCONCENLJNE = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_CCONCENLJNE { static constexpr ::std::uintptr_t rva = 0xCD32340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCONCENLJNE"; using Fn = Fn_CCONCENLJNE; };
    ::System::Void CCONCENLJNE(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNNJBEGLIE_CCONCENLJNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNNJBEGLIE_CCONCENLJNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOMPGDIFMCK = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TargetFormationConfig*, const ::MethodInfo*);
    struct Hook_FOMPGDIFMCK { static constexpr ::std::uintptr_t rva = 0xCD31D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOMPGDIFMCK"; using Fn = Fn_FOMPGDIFMCK; };
    ::System::Void FOMPGDIFMCK(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TargetFormationConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNNJBEGLIE_FOMPGDIFMCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TargetFormationConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNNJBEGLIE_FOMPGDIFMCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BNGHILNFBOL = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BNGHILNFBOL { static constexpr ::std::uintptr_t rva = 0xCD32A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNGHILNFBOL"; using Fn = Fn_BNGHILNFBOL; };
    ::UnityEngine::Vector3 BNGHILNFBOL(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMNNJBEGLIE_BNGHILNFBOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMNNJBEGLIE_BNGHILNFBOL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMNNJBEGLIE) == 0x48, "NMNNJBEGLIE size mismatch");
static_assert(offsetof(NMNNJBEGLIE, DDDNLILNMKA) == 0x18, "NMNNJBEGLIE.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NMNNJBEGLIE, OFKGLJOAMLD) == 0x20, "NMNNJBEGLIE.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NMNNJBEGLIE, PKNPAPLFMHO) == 0x28, "NMNNJBEGLIE.PKNPAPLFMHO offset mismatch");
static_assert(offsetof(NMNNJBEGLIE, INAKMLFKHAM) == 0x38, "NMNNJBEGLIE.INAKMLFKHAM offset mismatch");
static_assert(offsetof(NMNNJBEGLIE, HFINBPNMFEA) == 0x3C, "NMNNJBEGLIE.HFINBPNMFEA offset mismatch");
UNITYSDK_DIAG_POP
