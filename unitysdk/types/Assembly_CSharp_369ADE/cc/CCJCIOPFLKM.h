#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define CCJCIOPFLKM_CTOR_OFFSET UNITYSDK_OFFSET(0xD7ED7D0)
#define CCJCIOPFLKM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD7ED7E0)
#define CCJCIOPFLKM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD7ED980)
#define CCJCIOPFLKM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD7EE130)
#define CCJCIOPFLKM_TICK_OFFSET UNITYSDK_OFFSET(0xD7EE180)
#define CCJCIOPFLKM_PKGAKBODAGC_OFFSET UNITYSDK_OFFSET(0xD7EDF30)
#define CCJCIOPFLKM_LCKMCJLDBLK_OFFSET UNITYSDK_OFFSET(0xD7EDFD0)
#define CCJCIOPFLKM_MBLIEJHBADJ_OFFSET UNITYSDK_OFFSET(0xD7EE030)
#define CCJCIOPFLKM_EHBBMDMLBLF_OFFSET UNITYSDK_OFFSET(0xD7ED870)
#define CCJCIOPFLKM_IFCNMIBPBOI_OFFSET UNITYSDK_OFFSET(0xD7EE1E0)
#define CCJCIOPFLKM_LMNCCLONKAA_OFFSET UNITYSDK_OFFSET(0xD7EE5F0)
#define CCJCIOPFLKM_JHJMOIFLPDA_OFFSET UNITYSDK_OFFSET(0xD7EE500)

namespace offsets {
struct CCJCIOPFLKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55779u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPEGEBLMMII = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_FDMFNICLDEO = 0x28u;
    static constexpr ::std::size_t kField_IHPLGIBHEPE = 0x30u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x38u;
    static constexpr ::std::size_t kField_FMJAHJGAKNE = 0x40u;
    static constexpr ::std::size_t kField_MMNOIOHPBGC = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7ED7D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD7ED7E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD7ED980u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD7EE130u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD7EE180u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_PKGAKBODAGC = 0xD7EDF30u;
    static constexpr ::std::uintptr_t kRva_LCKMCJLDBLK = 0xD7EDFD0u;
    static constexpr ::std::uintptr_t kRva_MBLIEJHBADJ = 0xD7EE030u;
    static constexpr ::std::uintptr_t kRva_EHBBMDMLBLF = 0xD7ED870u;
    static constexpr ::std::uintptr_t kRva_IFCNMIBPBOI = 0xD7EE1E0u;
    static constexpr ::std::uintptr_t kRva_LMNCCLONKAA = 0xD7EE5F0u;
    static constexpr ::std::uintptr_t kRva_JHJMOIFLPDA = 0xD7EE500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCJCIOPFLKM_TypeDefinitionIndex = 55779u;
#pragma pack(push, 1)
class CCJCIOPFLKM : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::MazePuzzleOrigamiColonyRow* OPEGEBLMMII; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::Il2CppList<::Il2CppObject*>* FDMFNICLDEO; // 0x28
    ::Il2CppList<::RPG::GameCore::MazePuzzleOrigamiRow*>* IHPLGIBHEPE; // 0x30
    ::RPG::GameCore::WaitPropStateChangeByCollectionMirrorTakenDiff* OFKGLJOAMLD; // 0x38
    ::System::UInt32 FMJAHJGAKNE; // 0x40
    ::System::Boolean MMNOIOHPBGC; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitPropStateChangeByCollectionMirrorTakenDiff*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7ED7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitPropStateChangeByCollectionMirrorTakenDiff* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJCIOPFLKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitPropStateChangeByCollectionMirrorTakenDiff*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJCIOPFLKM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD7ED7E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJCIOPFLKM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJCIOPFLKM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD7ED980u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJCIOPFLKM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJCIOPFLKM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD7EE130u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJCIOPFLKM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJCIOPFLKM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD7EE180u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJCIOPFLKM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJCIOPFLKM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PKGAKBODAGC = ::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleOrigamiRow*, ::RPG::Client::MapDef*, ::RPG::Client::MapPropDef**, const ::MethodInfo*);
    struct Hook_PKGAKBODAGC { static constexpr ::std::uintptr_t rva = 0xD7EDF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKGAKBODAGC"; using Fn = Fn_PKGAKBODAGC; };
    ::System::Boolean PKGAKBODAGC(::RPG::GameCore::MazePuzzleOrigamiRow* a1, ::RPG::Client::MapDef* a2, ::RPG::Client::MapPropDef** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJCIOPFLKM_PKGAKBODAGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleOrigamiRow*, ::RPG::Client::MapDef*, ::RPG::Client::MapPropDef**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJCIOPFLKM_PKGAKBODAGC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LCKMCJLDBLK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LCKMCJLDBLK { static constexpr ::std::uintptr_t rva = 0xD7EDFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCKMCJLDBLK"; using Fn = Fn_LCKMCJLDBLK; };
    ::System::Boolean LCKMCJLDBLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJCIOPFLKM_LCKMCJLDBLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJCIOPFLKM_LCKMCJLDBLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MBLIEJHBADJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBLIEJHBADJ { static constexpr ::std::uintptr_t rva = 0xD7EE030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBLIEJHBADJ"; using Fn = Fn_MBLIEJHBADJ; };
    ::System::Void MBLIEJHBADJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJCIOPFLKM_MBLIEJHBADJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJCIOPFLKM_MBLIEJHBADJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHBBMDMLBLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHBBMDMLBLF { static constexpr ::std::uintptr_t rva = 0xD7ED870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHBBMDMLBLF"; using Fn = Fn_EHBBMDMLBLF; };
    ::System::Void EHBBMDMLBLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJCIOPFLKM_EHBBMDMLBLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJCIOPFLKM_EHBBMDMLBLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFCNMIBPBOI = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_IFCNMIBPBOI { static constexpr ::std::uintptr_t rva = 0xD7EE1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFCNMIBPBOI"; using Fn = Fn_IFCNMIBPBOI; };
    ::System::Void IFCNMIBPBOI(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJCIOPFLKM_IFCNMIBPBOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJCIOPFLKM_IFCNMIBPBOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMNCCLONKAA = ::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleOrigamiRow*, const ::MethodInfo*);
    struct Hook_LMNCCLONKAA { static constexpr ::std::uintptr_t rva = 0xD7EE5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMNCCLONKAA"; using Fn = Fn_LMNCCLONKAA; };
    ::System::Boolean LMNCCLONKAA(::RPG::GameCore::MazePuzzleOrigamiRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJCIOPFLKM_LMNCCLONKAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleOrigamiRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJCIOPFLKM_LMNCCLONKAA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHJMOIFLPDA = ::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleOrigamiRow*, const ::MethodInfo*);
    struct Hook_JHJMOIFLPDA { static constexpr ::std::uintptr_t rva = 0xD7EE500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHJMOIFLPDA"; using Fn = Fn_JHJMOIFLPDA; };
    ::System::Boolean JHJMOIFLPDA(::RPG::GameCore::MazePuzzleOrigamiRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJCIOPFLKM_JHJMOIFLPDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleOrigamiRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJCIOPFLKM_JHJMOIFLPDA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCJCIOPFLKM) == 0x48, "CCJCIOPFLKM size mismatch");
static_assert(offsetof(CCJCIOPFLKM, OPEGEBLMMII) == 0x18, "CCJCIOPFLKM.OPEGEBLMMII offset mismatch");
static_assert(offsetof(CCJCIOPFLKM, DDDNLILNMKA) == 0x20, "CCJCIOPFLKM.DDDNLILNMKA offset mismatch");
static_assert(offsetof(CCJCIOPFLKM, FDMFNICLDEO) == 0x28, "CCJCIOPFLKM.FDMFNICLDEO offset mismatch");
static_assert(offsetof(CCJCIOPFLKM, IHPLGIBHEPE) == 0x30, "CCJCIOPFLKM.IHPLGIBHEPE offset mismatch");
static_assert(offsetof(CCJCIOPFLKM, OFKGLJOAMLD) == 0x38, "CCJCIOPFLKM.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(CCJCIOPFLKM, FMJAHJGAKNE) == 0x40, "CCJCIOPFLKM.FMJAHJGAKNE offset mismatch");
static_assert(offsetof(CCJCIOPFLKM, MMNOIOHPBGC) == 0x44, "CCJCIOPFLKM.MMNOIOHPBGC offset mismatch");
UNITYSDK_DIAG_POP
