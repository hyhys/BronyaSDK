#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GPEFGMHKCFK_CTOR_OFFSET UNITYSDK_OFFSET(0x17600EF0)
#define GPEFGMHKCFK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17600F10)
#define GPEFGMHKCFK_TICK_OFFSET UNITYSDK_OFFSET(0x17601060)
#define GPEFGMHKCFK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x176010C0)
#define GPEFGMHKCFK_FNCPKIDNNPE_OFFSET UNITYSDK_OFFSET(0x17601410)
#define GPEFGMHKCFK_BLGNPEBOIJE_OFFSET UNITYSDK_OFFSET(0x176016D0)
#define GPEFGMHKCFK_ALKOAGMGIIO_OFFSET UNITYSDK_OFFSET(0x17601470)
#define GPEFGMHKCFK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17601790)
#define GPEFGMHKCFK_ONBEFOREMODELARTUNLOAD_OFFSET UNITYSDK_OFFSET(0x176017E0)
#define GPEFGMHKCFK_ONAFTERMODELARTLOAD_OFFSET UNITYSDK_OFFSET(0x17601830)
#define GPEFGMHKCFK_SETTEXTURE_B_6_0_OFFSET UNITYSDK_OFFSET(0x17601880)
#define GPEFGMHKCFK_SETTEXTURE_B_6_1_OFFSET UNITYSDK_OFFSET(0x17601910)

namespace offsets {
struct GPEFGMHKCFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60856u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_BCCLENOIOBD = 0x20u;
    static constexpr ::std::size_t kField_NFMNKFPMDDB = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_LDKFBCDPHJD = 0x38u;
    static constexpr ::std::size_t kField_MJGDFAHFDDF = 0x3Cu;
    static constexpr ::std::size_t kField_FBJCMAAHKIP = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17600EF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17600F10u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17601060u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x176010C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_FNCPKIDNNPE = 0x17601410u;
    static constexpr ::std::uintptr_t kRva_BLGNPEBOIJE = 0x176016D0u;
    static constexpr ::std::uintptr_t kRva_ALKOAGMGIIO = 0x17601470u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17601790u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnBeforeModelArtUnload = 0x176017E0u;
    static constexpr int kSlot_OnBeforeModelArtUnload = 10;
    static constexpr ::std::uintptr_t kRva_OnAfterModelArtLoad = 0x17601830u;
    static constexpr int kSlot_OnAfterModelArtLoad = 11;
    static constexpr ::std::uintptr_t kRva_u_u_SetTexture_b_u_6_0 = 0x17601880u;
    static constexpr ::std::uintptr_t kRva_u_u_SetTexture_b_u_6_1 = 0x17601910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPEFGMHKCFK_TypeDefinitionIndex = 60856u;
#pragma pack(push, 1)
class GPEFGMHKCFK : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::RogueGambleLoadShowTex* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::PropComponent* BCCLENOIOBD; // 0x20
    ::RPG::Client::RogueGambleBaseFunc* NFMNKFPMDDB; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::System::UInt32 LDKFBCDPHJD; // 0x38
    ::System::Boolean MJGDFAHFDDF; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::UInt32 FBJCMAAHKIP; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueGambleLoadShowTex*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17600EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RogueGambleLoadShowTex* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPEFGMHKCFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueGambleLoadShowTex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPEFGMHKCFK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17600F10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPEFGMHKCFK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPEFGMHKCFK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17601060u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPEFGMHKCFK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPEFGMHKCFK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x176010C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPEFGMHKCFK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPEFGMHKCFK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FNCPKIDNNPE = ::System::Void (*)(void*, ::HKOEAOPNEAC*, const ::MethodInfo*);
    struct Hook_FNCPKIDNNPE { static constexpr ::std::uintptr_t rva = 0x17601410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNCPKIDNNPE"; using Fn = Fn_FNCPKIDNNPE; };
    ::System::Void FNCPKIDNNPE(::HKOEAOPNEAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPEFGMHKCFK_FNCPKIDNNPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HKOEAOPNEAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPEFGMHKCFK_FNCPKIDNNPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLGNPEBOIJE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BLGNPEBOIJE { static constexpr ::std::uintptr_t rva = 0x176016D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLGNPEBOIJE"; using Fn = Fn_BLGNPEBOIJE; };
    ::System::Void BLGNPEBOIJE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPEFGMHKCFK_BLGNPEBOIJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPEFGMHKCFK_BLGNPEBOIJE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALKOAGMGIIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ALKOAGMGIIO { static constexpr ::std::uintptr_t rva = 0x17601470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALKOAGMGIIO"; using Fn = Fn_ALKOAGMGIIO; };
    ::System::Void ALKOAGMGIIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPEFGMHKCFK_ALKOAGMGIIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPEFGMHKCFK_ALKOAGMGIIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17601790u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPEFGMHKCFK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPEFGMHKCFK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnBeforeModelArtUnload = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnBeforeModelArtUnload { static constexpr ::std::uintptr_t rva = 0x176017E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnBeforeModelArtUnload"; using Fn = Fn_OnBeforeModelArtUnload; };
    ::System::Void OnBeforeModelArtUnload(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPEFGMHKCFK_ONBEFOREMODELARTUNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPEFGMHKCFK_ONBEFOREMODELARTUNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeModelArtUnload(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OnAfterModelArtLoad = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAfterModelArtLoad { static constexpr ::std::uintptr_t rva = 0x17601830u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnAfterModelArtLoad"; using Fn = Fn_OnAfterModelArtLoad; };
    ::System::Void OnAfterModelArtLoad(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPEFGMHKCFK_ONAFTERMODELARTLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPEFGMHKCFK_ONAFTERMODELARTLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAfterModelArtLoad(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_u_u_SetTexture_b_u_6_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SetTexture_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x17601880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetTexture>b__6_0"; using Fn = Fn_u_u_SetTexture_b_u_6_0; };
    ::System::Void u_u_SetTexture_b_u_6_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPEFGMHKCFK_SETTEXTURE_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPEFGMHKCFK_SETTEXTURE_B_6_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetTexture_b_u_6_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SetTexture_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0x17601910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetTexture>b__6_1"; using Fn = Fn_u_u_SetTexture_b_u_6_1; };
    ::System::Void u_u_SetTexture_b_u_6_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPEFGMHKCFK_SETTEXTURE_B_6_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPEFGMHKCFK_SETTEXTURE_B_6_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPEFGMHKCFK) == 0x48, "GPEFGMHKCFK size mismatch");
static_assert(offsetof(GPEFGMHKCFK, OFKGLJOAMLD) == 0x18, "GPEFGMHKCFK.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(GPEFGMHKCFK, BCCLENOIOBD) == 0x20, "GPEFGMHKCFK.BCCLENOIOBD offset mismatch");
static_assert(offsetof(GPEFGMHKCFK, NFMNKFPMDDB) == 0x28, "GPEFGMHKCFK.NFMNKFPMDDB offset mismatch");
static_assert(offsetof(GPEFGMHKCFK, DDDNLILNMKA) == 0x30, "GPEFGMHKCFK.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GPEFGMHKCFK, LDKFBCDPHJD) == 0x38, "GPEFGMHKCFK.LDKFBCDPHJD offset mismatch");
static_assert(offsetof(GPEFGMHKCFK, MJGDFAHFDDF) == 0x3C, "GPEFGMHKCFK.MJGDFAHFDDF offset mismatch");
static_assert(offsetof(GPEFGMHKCFK, FBJCMAAHKIP) == 0x40, "GPEFGMHKCFK.FBJCMAAHKIP offset mismatch");
UNITYSDK_DIAG_POP
