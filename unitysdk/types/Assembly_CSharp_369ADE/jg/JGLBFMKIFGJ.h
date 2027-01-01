#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define JGLBFMKIFGJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC09CA80)
#define JGLBFMKIFGJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xC09DB90)
#define JGLBFMKIFGJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC09CAD0)
#define JGLBFMKIFGJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC09CB90)
#define JGLBFMKIFGJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC09D170)
#define JGLBFMKIFGJ_TICK_OFFSET UNITYSDK_OFFSET(0xC09D1C0)
#define JGLBFMKIFGJ_FFIPPBBDFIK_OFFSET UNITYSDK_OFFSET(0xC09D220)
#define JGLBFMKIFGJ_CJHOKFDDMAD_OFFSET UNITYSDK_OFFSET(0xC09D0F0)
#define JGLBFMKIFGJ_MPANPKKMDOI_OFFSET UNITYSDK_OFFSET(0xC09D680)
#define JGLBFMKIFGJ_EILJDOKJADD_OFFSET UNITYSDK_OFFSET(0xC09D540)
#define JGLBFMKIFGJ_LGOJDJBABID_OFFSET UNITYSDK_OFFSET(0xC09D9D0)
#define JGLBFMKIFGJ_IEDEPMNGMJP_OFFSET UNITYSDK_OFFSET(0xC09DA30)
#define JGLBFMKIFGJ_LMNCCLONKAA_OFFSET UNITYSDK_OFFSET(0xC09DAC0)

namespace offsets {
struct JGLBFMKIFGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55477u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPEGEBLMMII = 0x18u;
    static constexpr ::std::size_t kField_PKJBOFFIELG = 0x20u;
    static constexpr ::std::size_t kField_IHPLGIBHEPE = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x38u;
    static constexpr ::std::size_t kField_FMJAHJGAKNE = 0x40u;
    static constexpr ::std::uint32_t kStatic_BFIPCKLFEPA = 0x78C20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC09CA80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC09DB90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC09CAD0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC09CB90u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC09D170u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC09D1C0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_FFIPPBBDFIK = 0xC09D220u;
    static constexpr ::std::uintptr_t kRva_CJHOKFDDMAD = 0xC09D0F0u;
    static constexpr ::std::uintptr_t kRva_MPANPKKMDOI = 0xC09D680u;
    static constexpr ::std::uintptr_t kRva_EILJDOKJADD = 0xC09D540u;
    static constexpr ::std::uintptr_t kRva_LGOJDJBABID = 0xC09D9D0u;
    static constexpr ::std::uintptr_t kRva_IEDEPMNGMJP = 0xC09DA30u;
    static constexpr ::std::uintptr_t kRva_LMNCCLONKAA = 0xC09DAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGLBFMKIFGJ_TypeDefinitionIndex = 55477u;
#pragma pack(push, 1)
class JGLBFMKIFGJ : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::MazePuzzleOrigamiColonyRow* OPEGEBLMMII; // 0x18
    ::Il2CppList<::RPG::Client::MapPropDef*>* PKJBOFFIELG; // 0x20
    ::Il2CppList<::RPG::GameCore::MazePuzzleOrigamiRow*>* IHPLGIBHEPE; // 0x28
    ::RPG::GameCore::PropsReqInteractByColonyMirrorTakenDiff* OFKGLJOAMLD; // 0x30
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x38
    ::System::UInt32 FMJAHJGAKNE; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::PropState, ::System::UInt32>** StaticGet_BFIPCKLFEPA() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::PropState, ::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(JGLBFMKIFGJ_TypeDefinitionIndex, 0x78C20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropsReqInteractByColonyMirrorTakenDiff*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC09CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropsReqInteractByColonyMirrorTakenDiff* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLBFMKIFGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropsReqInteractByColonyMirrorTakenDiff*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLBFMKIFGJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC09DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLBFMKIFGJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLBFMKIFGJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC09CAD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLBFMKIFGJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLBFMKIFGJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC09CB90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLBFMKIFGJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLBFMKIFGJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC09D170u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLBFMKIFGJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLBFMKIFGJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC09D1C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLBFMKIFGJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLBFMKIFGJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FFIPPBBDFIK = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FFIPPBBDFIK { static constexpr ::std::uintptr_t rva = 0xC09D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFIPPBBDFIK"; using Fn = Fn_FFIPPBBDFIK; };
    ::System::Void FFIPPBBDFIK(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLBFMKIFGJ_FFIPPBBDFIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLBFMKIFGJ_FFIPPBBDFIK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CJHOKFDDMAD = ::System::Void (*)(void*, ::RPG::GameCore::MazePuzzleOrigamiRow*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_CJHOKFDDMAD { static constexpr ::std::uintptr_t rva = 0xC09D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJHOKFDDMAD"; using Fn = Fn_CJHOKFDDMAD; };
    ::System::Void CJHOKFDDMAD(::RPG::GameCore::MazePuzzleOrigamiRow* a1, ::RPG::Client::MapDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLBFMKIFGJ_CJHOKFDDMAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MazePuzzleOrigamiRow*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLBFMKIFGJ_CJHOKFDDMAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MPANPKKMDOI = ::System::Void (*)(void*, ::RPG::GameCore::MazePuzzleOrigamiRow*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_MPANPKKMDOI { static constexpr ::std::uintptr_t rva = 0xC09D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPANPKKMDOI"; using Fn = Fn_MPANPKKMDOI; };
    ::System::Void MPANPKKMDOI(::RPG::GameCore::MazePuzzleOrigamiRow* a1, ::RPG::Client::MapDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLBFMKIFGJ_MPANPKKMDOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MazePuzzleOrigamiRow*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLBFMKIFGJ_MPANPKKMDOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EILJDOKJADD = ::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleOrigamiRow*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_EILJDOKJADD { static constexpr ::std::uintptr_t rva = 0xC09D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EILJDOKJADD"; using Fn = Fn_EILJDOKJADD; };
    ::System::Boolean EILJDOKJADD(::RPG::GameCore::MazePuzzleOrigamiRow* a1, ::RPG::Client::MapDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLBFMKIFGJ_EILJDOKJADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleOrigamiRow*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLBFMKIFGJ_EILJDOKJADD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LGOJDJBABID = ::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleOrigamiRow*, const ::MethodInfo*);
    struct Hook_LGOJDJBABID { static constexpr ::std::uintptr_t rva = 0xC09D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGOJDJBABID"; using Fn = Fn_LGOJDJBABID; };
    ::System::Boolean LGOJDJBABID(::RPG::GameCore::MazePuzzleOrigamiRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLBFMKIFGJ_LGOJDJBABID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleOrigamiRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLBFMKIFGJ_LGOJDJBABID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEDEPMNGMJP = ::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleOrigamiRow*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_IEDEPMNGMJP { static constexpr ::std::uintptr_t rva = 0xC09DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEDEPMNGMJP"; using Fn = Fn_IEDEPMNGMJP; };
    ::System::Boolean IEDEPMNGMJP(::RPG::GameCore::MazePuzzleOrigamiRow* a1, ::RPG::Client::MapDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLBFMKIFGJ_IEDEPMNGMJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleOrigamiRow*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLBFMKIFGJ_IEDEPMNGMJP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LMNCCLONKAA = ::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleOrigamiRow*, const ::MethodInfo*);
    struct Hook_LMNCCLONKAA { static constexpr ::std::uintptr_t rva = 0xC09DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMNCCLONKAA"; using Fn = Fn_LMNCCLONKAA; };
    ::System::Boolean LMNCCLONKAA(::RPG::GameCore::MazePuzzleOrigamiRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLBFMKIFGJ_LMNCCLONKAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleOrigamiRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLBFMKIFGJ_LMNCCLONKAA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGLBFMKIFGJ) == 0x48, "JGLBFMKIFGJ size mismatch");
static_assert(offsetof(JGLBFMKIFGJ, OPEGEBLMMII) == 0x18, "JGLBFMKIFGJ.OPEGEBLMMII offset mismatch");
static_assert(offsetof(JGLBFMKIFGJ, PKJBOFFIELG) == 0x20, "JGLBFMKIFGJ.PKJBOFFIELG offset mismatch");
static_assert(offsetof(JGLBFMKIFGJ, IHPLGIBHEPE) == 0x28, "JGLBFMKIFGJ.IHPLGIBHEPE offset mismatch");
static_assert(offsetof(JGLBFMKIFGJ, OFKGLJOAMLD) == 0x30, "JGLBFMKIFGJ.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(JGLBFMKIFGJ, DDDNLILNMKA) == 0x38, "JGLBFMKIFGJ.DDDNLILNMKA offset mismatch");
static_assert(offsetof(JGLBFMKIFGJ, FMJAHJGAKNE) == 0x40, "JGLBFMKIFGJ.FMJAHJGAKNE offset mismatch");
UNITYSDK_DIAG_POP
