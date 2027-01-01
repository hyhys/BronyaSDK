#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHDPCDPMIGM_CTOR_OFFSET UNITYSDK_OFFSET(0xC3857A0)
#define KHDPCDPMIGM_CCTOR_OFFSET UNITYSDK_OFFSET(0xC3880F0)
#define KHDPCDPMIGM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC385730)
#define KHDPCDPMIGM_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC3857B0)
#define KHDPCDPMIGM_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC385890)
#define KHDPCDPMIGM_CONFIAMBBBC_OFFSET UNITYSDK_OFFSET(0xC385F10)
#define KHDPCDPMIGM_MMMCJCCLNIG_OFFSET UNITYSDK_OFFSET(0xC387060)
#define KHDPCDPMIGM_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xC3875C0)
#define KHDPCDPMIGM_PAHHKGIJONL_OFFSET UNITYSDK_OFFSET(0xC387600)
#define KHDPCDPMIGM_IHGPOKKKBGM_OFFSET UNITYSDK_OFFSET(0xC387690)
#define KHDPCDPMIGM_EFKCGCHEMEB_OFFSET UNITYSDK_OFFSET(0xC386070)
#define KHDPCDPMIGM_DKAJFNKOKMD_OFFSET UNITYSDK_OFFSET(0xC386990)
#define KHDPCDPMIGM_ACNLKBMLABP_OFFSET UNITYSDK_OFFSET(0xC387AD0)
#define KHDPCDPMIGM_GBIBFAJHIID_OFFSET UNITYSDK_OFFSET(0xC386A50)
#define KHDPCDPMIGM_OCHHCEPLMOP_OFFSET UNITYSDK_OFFSET(0xC387BF0)
#define KHDPCDPMIGM_OHOGICBBLAD_OFFSET UNITYSDK_OFFSET(0xC387A40)

namespace offsets {
struct KHDPCDPMIGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82450u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uint32_t kStatic_COLGOEEHJPG = 0x9D00u;
    static constexpr ::std::uint32_t kStatic_EIMHPHBLGEM = 0x9D04u;
    static constexpr ::std::uint32_t kStatic_NNKBAMMOHCN = 0x9D08u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3857A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC3880F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC385730u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xC3857B0u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC385890u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_CONFIAMBBBC = 0xC385F10u;
    static constexpr ::std::uintptr_t kRva_MMMCJCCLNIG = 0xC387060u;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xC3875C0u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_PAHHKGIJONL = 0xC387600u;
    static constexpr ::std::uintptr_t kRva_IHGPOKKKBGM = 0xC387690u;
    static constexpr ::std::uintptr_t kRva_EFKCGCHEMEB = 0xC386070u;
    static constexpr ::std::uintptr_t kRva_DKAJFNKOKMD = 0xC386990u;
    static constexpr ::std::uintptr_t kRva_ACNLKBMLABP = 0xC387AD0u;
    static constexpr ::std::uintptr_t kRva_GBIBFAJHIID = 0xC386A50u;
    static constexpr ::std::uintptr_t kRva_OCHHCEPLMOP = 0xC387BF0u;
    static constexpr ::std::uintptr_t kRva_OHOGICBBLAD = 0xC387A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHDPCDPMIGM_TypeDefinitionIndex = 82450u;
#pragma pack(push, 1)
class KHDPCDPMIGM : public ::Il2CppObject {
public:
    ::JBACCAGFHON* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_COLGOEEHJPG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KHDPCDPMIGM_TypeDefinitionIndex, 0x9D00u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_EIMHPHBLGEM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KHDPCDPMIGM_TypeDefinitionIndex, 0x9D04u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NNKBAMMOHCN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KHDPCDPMIGM_TypeDefinitionIndex, 0x9D08u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3857A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDPCDPMIGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDPCDPMIGM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC3880F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDPCDPMIGM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDPCDPMIGM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KHDPCDPMIGM* (*)(::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC385730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KHDPCDPMIGM* BPLPBPMEODA(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDPCDPMIGM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHDPCDPMIGM* (*)(::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDPCDPMIGM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xC3857B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDPCDPMIGM_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDPCDPMIGM_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC385890u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDPCDPMIGM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDPCDPMIGM_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CONFIAMBBBC = ::System::Void (*)(void*, ::FLHEIJDHPKB*, const ::MethodInfo*);
    struct Hook_CONFIAMBBBC { static constexpr ::std::uintptr_t rva = 0xC385F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CONFIAMBBBC"; using Fn = Fn_CONFIAMBBBC; };
    ::System::Void CONFIAMBBBC(::FLHEIJDHPKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDPCDPMIGM_CONFIAMBBBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLHEIJDHPKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDPCDPMIGM_CONFIAMBBBC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMMCJCCLNIG = ::System::Void (*)(void*, ::KOHMAKDCHPP*, const ::MethodInfo*);
    struct Hook_MMMCJCCLNIG { static constexpr ::std::uintptr_t rva = 0xC387060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMMCJCCLNIG"; using Fn = Fn_MMMCJCCLNIG; };
    ::System::Void MMMCJCCLNIG(::KOHMAKDCHPP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDPCDPMIGM_MMMCJCCLNIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOHMAKDCHPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDPCDPMIGM_MMMCJCCLNIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xC3875C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDPCDPMIGM_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDPCDPMIGM_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PAHHKGIJONL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PAHHKGIJONL { static constexpr ::std::uintptr_t rva = 0xC387600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAHHKGIJONL"; using Fn = Fn_PAHHKGIJONL; };
    ::System::Void PAHHKGIJONL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDPCDPMIGM_PAHHKGIJONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDPCDPMIGM_PAHHKGIJONL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHGPOKKKBGM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IHGPOKKKBGM { static constexpr ::std::uintptr_t rva = 0xC387690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHGPOKKKBGM"; using Fn = Fn_IHGPOKKKBGM; };
    ::System::Void IHGPOKKKBGM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDPCDPMIGM_IHGPOKKKBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDPCDPMIGM_IHGPOKKKBGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFKCGCHEMEB = ::System::Void (*)(void*, ::AGCPAMNLCGN*, ::RPG::Client::LittleGame::CakeRace::CakeRaceTrapMonoView*, ::System::Single, const ::MethodInfo*);
    struct Hook_EFKCGCHEMEB { static constexpr ::std::uintptr_t rva = 0xC386070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFKCGCHEMEB"; using Fn = Fn_EFKCGCHEMEB; };
    ::System::Void EFKCGCHEMEB(::AGCPAMNLCGN* a1, ::RPG::Client::LittleGame::CakeRace::CakeRaceTrapMonoView* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDPCDPMIGM_EFKCGCHEMEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGCPAMNLCGN*, ::RPG::Client::LittleGame::CakeRace::CakeRaceTrapMonoView*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDPCDPMIGM_EFKCGCHEMEB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DKAJFNKOKMD = ::System::Void (*)(void*, ::AGCPAMNLCGN*, ::RPG::Client::LittleGame::CakeRace::CakeRaceTrapMonoView*, const ::MethodInfo*);
    struct Hook_DKAJFNKOKMD { static constexpr ::std::uintptr_t rva = 0xC386990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKAJFNKOKMD"; using Fn = Fn_DKAJFNKOKMD; };
    ::System::Void DKAJFNKOKMD(::AGCPAMNLCGN* a1, ::RPG::Client::LittleGame::CakeRace::CakeRaceTrapMonoView* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDPCDPMIGM_DKAJFNKOKMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGCPAMNLCGN*, ::RPG::Client::LittleGame::CakeRace::CakeRaceTrapMonoView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDPCDPMIGM_DKAJFNKOKMD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ACNLKBMLABP = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_ACNLKBMLABP { static constexpr ::std::uintptr_t rva = 0xC387AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACNLKBMLABP"; using Fn = Fn_ACNLKBMLABP; };
    ::System::Void ACNLKBMLABP(::UnityEngine::Animator* a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDPCDPMIGM_ACNLKBMLABP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDPCDPMIGM_ACNLKBMLABP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GBIBFAJHIID = ::System::Void (*)(void*, ::AGCPAMNLCGN*, ::RPG::Client::LittleGame::CakeRace::CakeRaceTrapMonoView*, ::System::Single, const ::MethodInfo*);
    struct Hook_GBIBFAJHIID { static constexpr ::std::uintptr_t rva = 0xC386A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBIBFAJHIID"; using Fn = Fn_GBIBFAJHIID; };
    ::System::Void GBIBFAJHIID(::AGCPAMNLCGN* a1, ::RPG::Client::LittleGame::CakeRace::CakeRaceTrapMonoView* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDPCDPMIGM_GBIBFAJHIID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGCPAMNLCGN*, ::RPG::Client::LittleGame::CakeRace::CakeRaceTrapMonoView*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDPCDPMIGM_GBIBFAJHIID_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OCHHCEPLMOP = ::System::Void (*)(void*, ::AGCPAMNLCGN*, ::RPG::Client::LittleGame::CakeRace::CakeRaceTrapMonoView*, const ::MethodInfo*);
    struct Hook_OCHHCEPLMOP { static constexpr ::std::uintptr_t rva = 0xC387BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCHHCEPLMOP"; using Fn = Fn_OCHHCEPLMOP; };
    ::System::Void OCHHCEPLMOP(::AGCPAMNLCGN* a1, ::RPG::Client::LittleGame::CakeRace::CakeRaceTrapMonoView* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDPCDPMIGM_OCHHCEPLMOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGCPAMNLCGN*, ::RPG::Client::LittleGame::CakeRace::CakeRaceTrapMonoView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDPCDPMIGM_OCHHCEPLMOP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OHOGICBBLAD = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Single, const ::MethodInfo*);
    struct Hook_OHOGICBBLAD { static constexpr ::std::uintptr_t rva = 0xC387A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHOGICBBLAD"; using Fn = Fn_OHOGICBBLAD; };
    ::System::Void OHOGICBBLAD(::UnityEngine::Animator* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDPCDPMIGM_OHOGICBBLAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDPCDPMIGM_OHOGICBBLAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHDPCDPMIGM) == 0x18, "KHDPCDPMIGM size mismatch");
static_assert(offsetof(KHDPCDPMIGM, PDENFEFCAGN) == 0x10, "KHDPCDPMIGM.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
