#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DICKPDFNEHP_CTOR_OFFSET UNITYSDK_OFFSET(0x109D7A60)
#define DICKPDFNEHP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x109D7930)
#define DICKPDFNEHP_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x109D7B00)
#define DICKPDFNEHP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x109D7D60)
#define DICKPDFNEHP_OCGKMGIBKKF_OFFSET UNITYSDK_OFFSET(0x109D7C50)
#define DICKPDFNEHP_ILEMLGEGLCC_OFFSET UNITYSDK_OFFSET(0x109D7DE0)
#define DICKPDFNEHP_MMFMHFDHHKK_OFFSET UNITYSDK_OFFSET(0x109D7EC0)
#define DICKPDFNEHP_CNBBDJBCKEI_OFFSET UNITYSDK_OFFSET(0x109D8020)

namespace offsets {
struct DICKPDFNEHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82412u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKBPJMOBAHO = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109D7A60u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x109D7930u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0x109D7B00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x109D7D60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_OCGKMGIBKKF = 0x109D7C50u;
    static constexpr ::std::uintptr_t kRva_ILEMLGEGLCC = 0x109D7DE0u;
    static constexpr ::std::uintptr_t kRva_MMFMHFDHHKK = 0x109D7EC0u;
    static constexpr ::std::uintptr_t kRva_CNBBDJBCKEI = 0x109D8020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DICKPDFNEHP_TypeDefinitionIndex = 82412u;
#pragma pack(push, 1)
class DICKPDFNEHP : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass6_0 = ::DICKPDFNEHP__u_u_c_u_DisplayClass6_0;
    ::Il2CppDictionary<::RPG::GameCore::CakeRaceTriggerEventType, ::LAFPIMJLEGL*>* CKBPJMOBAHO; // 0x10
    ::JBACCAGFHON* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109D7A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DICKPDFNEHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DICKPDFNEHP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DICKPDFNEHP* (*)(::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x109D7930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DICKPDFNEHP* BPLPBPMEODA(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DICKPDFNEHP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DICKPDFNEHP* (*)(::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DICKPDFNEHP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0x109D7B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DICKPDFNEHP_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DICKPDFNEHP_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x109D7D60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DICKPDFNEHP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DICKPDFNEHP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OCGKMGIBKKF = ::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceEventType, const ::MethodInfo*);
    struct Hook_OCGKMGIBKKF { static constexpr ::std::uintptr_t rva = 0x109D7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCGKMGIBKKF"; using Fn = Fn_OCGKMGIBKKF; };
    ::System::Void OCGKMGIBKKF(::RPG::Client::LittleGame::CakeRace::CakeRaceEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DICKPDFNEHP_OCGKMGIBKKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DICKPDFNEHP_OCGKMGIBKKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILEMLGEGLCC = ::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceEventType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ILEMLGEGLCC { static constexpr ::std::uintptr_t rva = 0x109D7DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILEMLGEGLCC"; using Fn = Fn_ILEMLGEGLCC; };
    ::System::Void ILEMLGEGLCC(::RPG::Client::LittleGame::CakeRace::CakeRaceEventType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DICKPDFNEHP_ILEMLGEGLCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceEventType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DICKPDFNEHP_ILEMLGEGLCC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MMFMHFDHHKK = ::LAFPIMJLEGL* (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceEventType, const ::MethodInfo*);
    struct Hook_MMFMHFDHHKK { static constexpr ::std::uintptr_t rva = 0x109D7EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMFMHFDHHKK"; using Fn = Fn_MMFMHFDHHKK; };
    ::LAFPIMJLEGL* MMFMHFDHHKK(::RPG::Client::LittleGame::CakeRace::CakeRaceEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DICKPDFNEHP_MMFMHFDHHKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LAFPIMJLEGL* (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DICKPDFNEHP_MMFMHFDHHKK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNBBDJBCKEI = ::RPG::GameCore::CakeRaceTriggerEventType (*)(::RPG::Client::LittleGame::CakeRace::CakeRaceEventType, const ::MethodInfo*);
    struct Hook_CNBBDJBCKEI { static constexpr ::std::uintptr_t rva = 0x109D8020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNBBDJBCKEI"; using Fn = Fn_CNBBDJBCKEI; };
    static ::RPG::GameCore::CakeRaceTriggerEventType CNBBDJBCKEI(::RPG::Client::LittleGame::CakeRace::CakeRaceEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DICKPDFNEHP_CNBBDJBCKEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceTriggerEventType (*)(::RPG::Client::LittleGame::CakeRace::CakeRaceEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DICKPDFNEHP_CNBBDJBCKEI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DICKPDFNEHP) == 0x20, "DICKPDFNEHP size mismatch");
static_assert(offsetof(DICKPDFNEHP, CKBPJMOBAHO) == 0x10, "DICKPDFNEHP.CKBPJMOBAHO offset mismatch");
static_assert(offsetof(DICKPDFNEHP, PDENFEFCAGN) == 0x18, "DICKPDFNEHP.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
