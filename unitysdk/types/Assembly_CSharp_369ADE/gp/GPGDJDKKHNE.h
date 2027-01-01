#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GPGDJDKKHNE_CTOR_OFFSET UNITYSDK_OFFSET(0x176077A0)
#define GPGDJDKKHNE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17607820)
#define GPGDJDKKHNE_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x17607870)
#define GPGDJDKKHNE_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0x17607950)
#define GPGDJDKKHNE_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x176079B0)
#define GPGDJDKKHNE_MOCPCLHLAHK_OFFSET UNITYSDK_OFFSET(0x17607A10)
#define GPGDJDKKHNE_MENMHDNIBLA_OFFSET UNITYSDK_OFFSET(0x17607A70)
#define GPGDJDKKHNE_CINOHIMAPDC_OFFSET UNITYSDK_OFFSET(0x17607AB0)
#define GPGDJDKKHNE_LFAAEANCCFM_OFFSET UNITYSDK_OFFSET(0x17607AF0)
#define GPGDJDKKHNE_DMAIHDDADBH_OFFSET UNITYSDK_OFFSET(0x17607B30)
#define GPGDJDKKHNE_OOOBKMCDGCE_OFFSET UNITYSDK_OFFSET(0x17607DA0)
#define GPGDJDKKHNE_KEMMKAEGNAD_OFFSET UNITYSDK_OFFSET(0x17607E30)
#define GPGDJDKKHNE_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0x17608350)
#define GPGDJDKKHNE_CCKJJOCLPHI_OFFSET UNITYSDK_OFFSET(0x17608360)
#define GPGDJDKKHNE_GFGONBPODFK_OFFSET UNITYSDK_OFFSET(0x176083B0)
#define GPGDJDKKHNE_JMOALKAOPBJ_OFFSET UNITYSDK_OFFSET(0x17608430)

namespace offsets {
struct GPGDJDKKHNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71947u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JCCHOIPFHHD = 0x10u;
    static constexpr ::std::size_t kField_EFGGDNKIPNM = 0x18u;
    static constexpr ::std::size_t kField_CEODOONOFBM = 0x20u;
    static constexpr ::std::size_t kField_PDJGEDNLBKJ = 0x28u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x30u;
    static constexpr ::std::size_t kField_OPGACHANGIN = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176077A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17607820u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x17607870u;
    static constexpr int kSlot_KIGBILLGNOH = 6;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0x17607950u;
    static constexpr int kSlot_CHAHBFGGIDL = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x176079B0u;
    static constexpr int kSlot_JLANKNHFKCN = 8;
    static constexpr ::std::uintptr_t kRva_MOCPCLHLAHK = 0x17607A10u;
    static constexpr int kSlot_MOCPCLHLAHK = 9;
    static constexpr ::std::uintptr_t kRva_MENMHDNIBLA = 0x17607A70u;
    static constexpr int kSlot_MENMHDNIBLA = 10;
    static constexpr ::std::uintptr_t kRva_CINOHIMAPDC = 0x17607AB0u;
    static constexpr int kSlot_CINOHIMAPDC = 11;
    static constexpr ::std::uintptr_t kRva_LFAAEANCCFM = 0x17607AF0u;
    static constexpr int kSlot_LFAAEANCCFM = 12;
    static constexpr ::std::uintptr_t kRva_DMAIHDDADBH = 0x17607B30u;
    static constexpr ::std::uintptr_t kRva_OOOBKMCDGCE = 0x17607DA0u;
    static constexpr ::std::uintptr_t kRva_KEMMKAEGNAD = 0x17607E30u;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0x17608350u;
    static constexpr int kSlot_BGDKFHEBDFJ = 13;
    static constexpr ::std::uintptr_t kRva_CCKJJOCLPHI = 0x17608360u;
    static constexpr ::std::uintptr_t kRva_GFGONBPODFK = 0x176083B0u;
    static constexpr ::std::uintptr_t kRva_JMOALKAOPBJ = 0x17608430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPGDJDKKHNE_TypeDefinitionIndex = 71947u;
#pragma pack(push, 1)
class GPGDJDKKHNE : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* JCCHOIPFHHD; // 0x10
    ::MGJOAOHPFBO* EFGGDNKIPNM; // 0x18
    ::RPG::Client::MonoTravelShipController* CEODOONOFBM; // 0x20
    ::UnityEngine::Transform* PDJGEDNLBKJ; // 0x28
    ::RPG::GameCore::AdventureCharacterController* CPIIOIPAAKK; // 0x30
    ::UnityEngine::Vector3 OPGACHANGIN; // 0x38
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::MGJOAOHPFBO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176077A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::MGJOAOHPFBO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGDJDKKHNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::MGJOAOHPFBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGDJDKKHNE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17607820u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGDJDKKHNE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGDJDKKHNE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x17607870u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGDJDKKHNE_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGDJDKKHNE_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0x17607950u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGDJDKKHNE_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGDJDKKHNE_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x176079B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGDJDKKHNE_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGDJDKKHNE_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MOCPCLHLAHK = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*);
    struct Hook_MOCPCLHLAHK { static constexpr ::std::uintptr_t rva = 0x17607A10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MOCPCLHLAHK"; using Fn = Fn_MOCPCLHLAHK; };
    ::System::Void MOCPCLHLAHK(::RPG::GameCore::CharacterInputData* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGDJDKKHNE_MOCPCLHLAHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGDJDKKHNE_MOCPCLHLAHK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MOCPCLHLAHK(::RPG::GameCore::CharacterInputData* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_MENMHDNIBLA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MENMHDNIBLA { static constexpr ::std::uintptr_t rva = 0x17607A70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MENMHDNIBLA"; using Fn = Fn_MENMHDNIBLA; };
    ::System::Void MENMHDNIBLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGDJDKKHNE_MENMHDNIBLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGDJDKKHNE_MENMHDNIBLA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MENMHDNIBLA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CINOHIMAPDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CINOHIMAPDC { static constexpr ::std::uintptr_t rva = 0x17607AB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CINOHIMAPDC"; using Fn = Fn_CINOHIMAPDC; };
    ::System::Void CINOHIMAPDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGDJDKKHNE_CINOHIMAPDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGDJDKKHNE_CINOHIMAPDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CINOHIMAPDC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_LFAAEANCCFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFAAEANCCFM { static constexpr ::std::uintptr_t rva = 0x17607AF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LFAAEANCCFM"; using Fn = Fn_LFAAEANCCFM; };
    ::System::Void LFAAEANCCFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGDJDKKHNE_LFAAEANCCFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGDJDKKHNE_LFAAEANCCFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LFAAEANCCFM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_DMAIHDDADBH = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DMAIHDDADBH { static constexpr ::std::uintptr_t rva = 0x17607B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMAIHDDADBH"; using Fn = Fn_DMAIHDDADBH; };
    ::System::Void DMAIHDDADBH(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGDJDKKHNE_DMAIHDDADBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGDJDKKHNE_DMAIHDDADBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOOBKMCDGCE = ::UnityEngine::Vector3 (*)(void*, ::RPG::Client::ClientInputData*, const ::MethodInfo*);
    struct Hook_OOOBKMCDGCE { static constexpr ::std::uintptr_t rva = 0x17607DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOOBKMCDGCE"; using Fn = Fn_OOOBKMCDGCE; };
    ::UnityEngine::Vector3 OOOBKMCDGCE(::RPG::Client::ClientInputData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGDJDKKHNE_OOOBKMCDGCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::Client::ClientInputData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGDJDKKHNE_OOOBKMCDGCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KEMMKAEGNAD = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_KEMMKAEGNAD { static constexpr ::std::uintptr_t rva = 0x17607E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEMMKAEGNAD"; using Fn = Fn_KEMMKAEGNAD; };
    ::UnityEngine::Vector3 KEMMKAEGNAD(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGDJDKKHNE_KEMMKAEGNAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGDJDKKHNE_KEMMKAEGNAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGDKFHEBDFJ = ::RPG::Client::ETravelShipState (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0x17608350u; static constexpr int slot = 13; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::RPG::Client::ETravelShipState BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGDJDKKHNE_BGDKFHEBDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ETravelShipState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGDJDKKHNE_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ETravelShipState CallVirtual_BGDKFHEBDFJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ETravelShipState>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_CCKJJOCLPHI = ::RPG::Client::TravelShipPuzzleBoard* (*)(void*, const ::MethodInfo*);
    struct Hook_CCKJJOCLPHI { static constexpr ::std::uintptr_t rva = 0x17608360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCKJJOCLPHI"; using Fn = Fn_CCKJJOCLPHI; };
    ::RPG::Client::TravelShipPuzzleBoard* CCKJJOCLPHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGDJDKKHNE_CCKJJOCLPHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TravelShipPuzzleBoard* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGDJDKKHNE_CCKJJOCLPHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GFGONBPODFK = ::JPHCGLNOHHL* (*)(void*, const ::MethodInfo*);
    struct Hook_GFGONBPODFK { static constexpr ::std::uintptr_t rva = 0x176083B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFGONBPODFK"; using Fn = Fn_GFGONBPODFK; };
    ::JPHCGLNOHHL* GFGONBPODFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGDJDKKHNE_GFGONBPODFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JPHCGLNOHHL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGDJDKKHNE_GFGONBPODFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JMOALKAOPBJ = ::IIMKPMNCFFI* (*)(void*, const ::MethodInfo*);
    struct Hook_JMOALKAOPBJ { static constexpr ::std::uintptr_t rva = 0x17608430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMOALKAOPBJ"; using Fn = Fn_JMOALKAOPBJ; };
    ::IIMKPMNCFFI* JMOALKAOPBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGDJDKKHNE_JMOALKAOPBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IIMKPMNCFFI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGDJDKKHNE_JMOALKAOPBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPGDJDKKHNE) == 0x48, "GPGDJDKKHNE size mismatch");
static_assert(offsetof(GPGDJDKKHNE, JCCHOIPFHHD) == 0x10, "GPGDJDKKHNE.JCCHOIPFHHD offset mismatch");
static_assert(offsetof(GPGDJDKKHNE, EFGGDNKIPNM) == 0x18, "GPGDJDKKHNE.EFGGDNKIPNM offset mismatch");
static_assert(offsetof(GPGDJDKKHNE, CEODOONOFBM) == 0x20, "GPGDJDKKHNE.CEODOONOFBM offset mismatch");
static_assert(offsetof(GPGDJDKKHNE, PDJGEDNLBKJ) == 0x28, "GPGDJDKKHNE.PDJGEDNLBKJ offset mismatch");
static_assert(offsetof(GPGDJDKKHNE, CPIIOIPAAKK) == 0x30, "GPGDJDKKHNE.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(GPGDJDKKHNE, OPGACHANGIN) == 0x38, "GPGDJDKKHNE.OPGACHANGIN offset mismatch");
UNITYSDK_DIAG_POP
