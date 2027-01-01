#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EKFGFNBBPMO_CTOR_OFFSET UNITYSDK_OFFSET(0x16F0A030)
#define EKFGFNBBPMO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16F0A660)
#define EKFGFNBBPMO_AAPKNHGHGPA_OFFSET UNITYSDK_OFFSET(0x16F0B1F0)
#define EKFGFNBBPMO_AOHJBDNNPGF_OFFSET UNITYSDK_OFFSET(0x16F0AD10)
#define EKFGFNBBPMO_EPIILIHIKLB_OFFSET UNITYSDK_OFFSET(0x16F0B8A0)
#define EKFGFNBBPMO_FKPBIKPOHJI_OFFSET UNITYSDK_OFFSET(0x16F0B630)
#define EKFGFNBBPMO_HOMEACGEIMB_OFFSET UNITYSDK_OFFSET(0x16F0B950)
#define EKFGFNBBPMO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16F0BA40)
#define EKFGFNBBPMO_TICK_OFFSET UNITYSDK_OFFSET(0x16F0BCD0)
#define EKFGFNBBPMO_AFPCPOEJCJI_OFFSET UNITYSDK_OFFSET(0x16F0C530)
#define EKFGFNBBPMO_AFPCPOEJCJI_OFFSET_2 UNITYSDK_OFFSET(0x16F0C2B0)
#define EKFGFNBBPMO_IFODHMECLHF_OFFSET UNITYSDK_OFFSET(0x16F0C0B0)
#define EKFGFNBBPMO_CGPDEAONKDE_OFFSET UNITYSDK_OFFSET(0x16F0C6A0)
#define EKFGFNBBPMO_NCDLAIAFBGP_OFFSET UNITYSDK_OFFSET(0x16F0B830)
#define EKFGFNBBPMO_JLKJIHLELND_OFFSET UNITYSDK_OFFSET(0x16F0B760)
#define EKFGFNBBPMO_OOGCMLCLMJF_OFFSET UNITYSDK_OFFSET(0x16F0C6F0)

namespace offsets {
struct EKFGFNBBPMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54429u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCDEEAAIFPK = 0x28u;
    static constexpr ::std::size_t kField_NLOMMHDHDMK = 0x30u;
    static constexpr ::std::size_t kField_HDIAPOOCACN = 0x38u;
    static constexpr ::std::size_t kField_AFIBNIPMICJ = 0x40u;
    static constexpr ::std::size_t kField_IHAMICMPFLL = 0x48u;
    static constexpr ::std::size_t kField_GPACEDIFLNG = 0x50u;
    static constexpr ::std::size_t kField_KCKEHDGBGGG = 0x58u;
    static constexpr ::std::size_t kField_CNPNMBNLKFJ = 0x60u;
    static constexpr ::std::size_t kField_HFHNFNHNGHB = 0x68u;
    static constexpr ::std::size_t kField_MFKLFPLLLFE = 0x6Cu;
    static constexpr ::std::size_t kField_LMJOGIHJFIO = 0x70u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x7Cu;
    static constexpr ::std::size_t kField_LOFLFDNPNIE = 0x80u;
    static constexpr ::std::size_t kField_OOLNPGAHODC = 0x84u;
    static constexpr ::std::size_t kField_GAJCPBIEBDG = 0x85u;
    static constexpr ::std::size_t kField_NKHIBFCIFKI = 0x86u;
    static constexpr ::std::size_t kField_EHCMLAFEDMP = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F0A030u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16F0A660u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_AAPKNHGHGPA = 0x16F0B1F0u;
    static constexpr ::std::uintptr_t kRva_AOHJBDNNPGF = 0x16F0AD10u;
    static constexpr ::std::uintptr_t kRva_EPIILIHIKLB = 0x16F0B8A0u;
    static constexpr ::std::uintptr_t kRva_FKPBIKPOHJI = 0x16F0B630u;
    static constexpr ::std::uintptr_t kRva_HOMEACGEIMB = 0x16F0B950u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x16F0BA40u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x16F0BCD0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_AFPCPOEJCJI = 0x16F0C530u;
    static constexpr ::std::uintptr_t kRva_AFPCPOEJCJI_2 = 0x16F0C2B0u;
    static constexpr ::std::uintptr_t kRva_IFODHMECLHF = 0x16F0C0B0u;
    static constexpr ::std::uintptr_t kRva_CGPDEAONKDE = 0x16F0C6A0u;
    static constexpr ::std::uintptr_t kRva_NCDLAIAFBGP = 0x16F0B830u;
    static constexpr ::std::uintptr_t kRva_JLKJIHLELND = 0x16F0B760u;
    static constexpr ::std::uintptr_t kRva_OOGCMLCLMJF = 0x16F0C6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKFGFNBBPMO_TypeDefinitionIndex = 54429u;
#pragma pack(push, 1)
class EKFGFNBBPMO : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::AdventureAbilityComponent* PCDEEAAIFPK; // 0x28
    ::NJFHGODIBPN* NLOMMHDHDMK; // 0x30
    ::NJFHGODIBPN__APAKABJFNJJ* HDIAPOOCACN; // 0x38
    ::RPG::GameCore::TransformComponent* AFIBNIPMICJ; // 0x40
    ::RPG::GameCore::GameEntity* IHAMICMPFLL; // 0x48
    ::RPG::GameCore::AdventureCharacterController* GPACEDIFLNG; // 0x50
    ::RPG::GameCore::GameEntity* KCKEHDGBGGG; // 0x58
    ::FOOIINCDBFA* CNPNMBNLKFJ; // 0x60
    ::System::Single HFHNFNHNGHB; // 0x68
    ::System::Single MFKLFPLLLFE; // 0x6C
    ::UnityEngine::Vector3 LMJOGIHJFIO; // 0x70
    ::System::Single PGMIOKKLHIE; // 0x7C
    ::System::Single LOFLFDNPNIE; // 0x80
    ::System::Boolean OOLNPGAHODC; // 0x84
    ::System::Boolean GAJCPBIEBDG; // 0x85
    ::System::Boolean NKHIBFCIFKI; // 0x86
    ::std::uint8_t _pad_0x87[0x1];
    ::System::Single EHCMLAFEDMP; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_MoveToTarget*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F0A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_MoveToTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFGFNBBPMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_MoveToTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFGFNBBPMO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16F0A660u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFGFNBBPMO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFGFNBBPMO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AAPKNHGHGPA = ::System::Boolean (*)(void*, ::RPG::GameCore::TransformComponent*, const ::MethodInfo*);
    struct Hook_AAPKNHGHGPA { static constexpr ::std::uintptr_t rva = 0x16F0B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAPKNHGHGPA"; using Fn = Fn_AAPKNHGHGPA; };
    ::System::Boolean AAPKNHGHGPA(::RPG::GameCore::TransformComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFGFNBBPMO_AAPKNHGHGPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TransformComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFGFNBBPMO_AAPKNHGHGPA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOHJBDNNPGF = ::System::Void (*)(void*, ::RPG::GameCore::TransformComponent*, const ::MethodInfo*);
    struct Hook_AOHJBDNNPGF { static constexpr ::std::uintptr_t rva = 0x16F0AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOHJBDNNPGF"; using Fn = Fn_AOHJBDNNPGF; };
    ::System::Void AOHJBDNNPGF(::RPG::GameCore::TransformComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFGFNBBPMO_AOHJBDNNPGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TransformComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFGFNBBPMO_AOHJBDNNPGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPIILIHIKLB = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EPIILIHIKLB { static constexpr ::std::uintptr_t rva = 0x16F0B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPIILIHIKLB"; using Fn = Fn_EPIILIHIKLB; };
    ::UnityEngine::Vector3 EPIILIHIKLB(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFGFNBBPMO_EPIILIHIKLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFGFNBBPMO_EPIILIHIKLB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKPBIKPOHJI = ::UnityEngine::Vector3 (*)(void*, ::RPG::GameCore::TransformComponent*, const ::MethodInfo*);
    struct Hook_FKPBIKPOHJI { static constexpr ::std::uintptr_t rva = 0x16F0B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKPBIKPOHJI"; using Fn = Fn_FKPBIKPOHJI; };
    ::UnityEngine::Vector3 FKPBIKPOHJI(::RPG::GameCore::TransformComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFGFNBBPMO_FKPBIKPOHJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::GameCore::TransformComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFGFNBBPMO_FKPBIKPOHJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOMEACGEIMB = ::System::Boolean (*)(void*, ::RPG::GameCore::TransformComponent*, ::System::Single, const ::MethodInfo*);
    struct Hook_HOMEACGEIMB { static constexpr ::std::uintptr_t rva = 0x16F0B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOMEACGEIMB"; using Fn = Fn_HOMEACGEIMB; };
    ::System::Boolean HOMEACGEIMB(::RPG::GameCore::TransformComponent* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFGFNBBPMO_HOMEACGEIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TransformComponent*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFGFNBBPMO_HOMEACGEIMB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x16F0BA40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFGFNBBPMO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFGFNBBPMO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x16F0BCD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFGFNBBPMO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFGFNBBPMO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AFPCPOEJCJI = ::System::Boolean (*)(void*, ::RPG::GameCore::TransformComponent*, const ::MethodInfo*);
    struct Hook_AFPCPOEJCJI { static constexpr ::std::uintptr_t rva = 0x16F0C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFPCPOEJCJI"; using Fn = Fn_AFPCPOEJCJI; };
    ::System::Boolean AFPCPOEJCJI(::RPG::GameCore::TransformComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFGFNBBPMO_AFPCPOEJCJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TransformComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFGFNBBPMO_AFPCPOEJCJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFPCPOEJCJI_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::TransformComponent*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AFPCPOEJCJI_2 { static constexpr ::std::uintptr_t rva = 0x16F0C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFPCPOEJCJI"; using Fn = Fn_AFPCPOEJCJI_2; };
    ::System::Boolean AFPCPOEJCJI_2(::RPG::GameCore::TransformComponent* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFGFNBBPMO_AFPCPOEJCJI_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TransformComponent*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFGFNBBPMO_AFPCPOEJCJI_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IFODHMECLHF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IFODHMECLHF { static constexpr ::std::uintptr_t rva = 0x16F0C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFODHMECLHF"; using Fn = Fn_IFODHMECLHF; };
    ::System::Void IFODHMECLHF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFGFNBBPMO_IFODHMECLHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFGFNBBPMO_IFODHMECLHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGPDEAONKDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGPDEAONKDE { static constexpr ::std::uintptr_t rva = 0x16F0C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGPDEAONKDE"; using Fn = Fn_CGPDEAONKDE; };
    ::System::Void CGPDEAONKDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFGFNBBPMO_CGPDEAONKDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFGFNBBPMO_CGPDEAONKDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NCDLAIAFBGP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NCDLAIAFBGP { static constexpr ::std::uintptr_t rva = 0x16F0B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCDLAIAFBGP"; using Fn = Fn_NCDLAIAFBGP; };
    ::System::Void NCDLAIAFBGP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFGFNBBPMO_NCDLAIAFBGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFGFNBBPMO_NCDLAIAFBGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLKJIHLELND = ::RPG::GameCore::CharacterMotionFlag (*)(void*, const ::MethodInfo*);
    struct Hook_JLKJIHLELND { static constexpr ::std::uintptr_t rva = 0x16F0B760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLKJIHLELND"; using Fn = Fn_JLKJIHLELND; };
    ::RPG::GameCore::CharacterMotionFlag JLKJIHLELND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFGFNBBPMO_JLKJIHLELND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterMotionFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFGFNBBPMO_JLKJIHLELND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OOGCMLCLMJF = ::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*);
    struct Hook_OOGCMLCLMJF { static constexpr ::std::uintptr_t rva = 0x16F0C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOGCMLCLMJF"; using Fn = Fn_OOGCMLCLMJF; };
    ::System::Void OOGCMLCLMJF(::RPG::GameCore::AdvNavigationFailReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFGFNBBPMO_OOGCMLCLMJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFGFNBBPMO_OOGCMLCLMJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKFGFNBBPMO) == 0x90, "EKFGFNBBPMO size mismatch");
static_assert(offsetof(EKFGFNBBPMO, PCDEEAAIFPK) == 0x28, "EKFGFNBBPMO.PCDEEAAIFPK offset mismatch");
static_assert(offsetof(EKFGFNBBPMO, NLOMMHDHDMK) == 0x30, "EKFGFNBBPMO.NLOMMHDHDMK offset mismatch");
static_assert(offsetof(EKFGFNBBPMO, HDIAPOOCACN) == 0x38, "EKFGFNBBPMO.HDIAPOOCACN offset mismatch");
static_assert(offsetof(EKFGFNBBPMO, AFIBNIPMICJ) == 0x40, "EKFGFNBBPMO.AFIBNIPMICJ offset mismatch");
static_assert(offsetof(EKFGFNBBPMO, IHAMICMPFLL) == 0x48, "EKFGFNBBPMO.IHAMICMPFLL offset mismatch");
static_assert(offsetof(EKFGFNBBPMO, GPACEDIFLNG) == 0x50, "EKFGFNBBPMO.GPACEDIFLNG offset mismatch");
static_assert(offsetof(EKFGFNBBPMO, KCKEHDGBGGG) == 0x58, "EKFGFNBBPMO.KCKEHDGBGGG offset mismatch");
static_assert(offsetof(EKFGFNBBPMO, CNPNMBNLKFJ) == 0x60, "EKFGFNBBPMO.CNPNMBNLKFJ offset mismatch");
static_assert(offsetof(EKFGFNBBPMO, HFHNFNHNGHB) == 0x68, "EKFGFNBBPMO.HFHNFNHNGHB offset mismatch");
static_assert(offsetof(EKFGFNBBPMO, MFKLFPLLLFE) == 0x6C, "EKFGFNBBPMO.MFKLFPLLLFE offset mismatch");
static_assert(offsetof(EKFGFNBBPMO, LMJOGIHJFIO) == 0x70, "EKFGFNBBPMO.LMJOGIHJFIO offset mismatch");
static_assert(offsetof(EKFGFNBBPMO, PGMIOKKLHIE) == 0x7C, "EKFGFNBBPMO.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(EKFGFNBBPMO, LOFLFDNPNIE) == 0x80, "EKFGFNBBPMO.LOFLFDNPNIE offset mismatch");
static_assert(offsetof(EKFGFNBBPMO, OOLNPGAHODC) == 0x84, "EKFGFNBBPMO.OOLNPGAHODC offset mismatch");
static_assert(offsetof(EKFGFNBBPMO, GAJCPBIEBDG) == 0x85, "EKFGFNBBPMO.GAJCPBIEBDG offset mismatch");
static_assert(offsetof(EKFGFNBBPMO, NKHIBFCIFKI) == 0x86, "EKFGFNBBPMO.NKHIBFCIFKI offset mismatch");
static_assert(offsetof(EKFGFNBBPMO, EHCMLAFEDMP) == 0x88, "EKFGFNBBPMO.EHCMLAFEDMP offset mismatch");
UNITYSDK_DIAG_POP
