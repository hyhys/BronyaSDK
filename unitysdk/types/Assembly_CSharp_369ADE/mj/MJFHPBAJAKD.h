#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define MJFHPBAJAKD_CTOR_OFFSET UNITYSDK_OFFSET(0xC9B0C20)
#define MJFHPBAJAKD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC9B0FB0)
#define MJFHPBAJAKD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC9B1090)
#define MJFHPBAJAKD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9B10E0)
#define MJFHPBAJAKD_LINOOBJGCGJ_OFFSET UNITYSDK_OFFSET(0xC9B1640)
#define MJFHPBAJAKD_TICK_OFFSET UNITYSDK_OFFSET(0xC9B1CA0)

namespace offsets {
struct MJFHPBAJAKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55331u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JAKNDHHOCJE = 0x18u;
    static constexpr ::std::size_t kField_CIFOILLJFNF = 0x20u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x28u;
    static constexpr ::std::size_t kField_LGNCIBMAIEA = 0x30u;
    static constexpr ::std::size_t kField_BAONKBDCBDN = 0x38u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x40u;
    static constexpr ::std::size_t kField_NDPIPPKNDMA = 0x48u;
    static constexpr ::std::size_t kField_KIJAPLDDHNL = 0x50u;
    static constexpr ::std::size_t kField_PAOJOBEPBIO = 0x58u;
    static constexpr ::std::size_t kField_NJBHAENKEEF = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9B0C20u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC9B0FB0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC9B1090u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC9B10E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LINOOBJGCGJ = 0xC9B1640u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC9B1CA0u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJFHPBAJAKD_TypeDefinitionIndex = 55331u;
#pragma pack(push, 1)
class MJFHPBAJAKD : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* JAKNDHHOCJE; // 0x18
    ::KFELGAIGHAP* CIFOILLJFNF; // 0x20
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x28
    ::KFELGAIGHAP* LGNCIBMAIEA; // 0x30
    ::KFELGAIGHAP* BAONKBDCBDN; // 0x38
    ::RPG::GameCore::OpticalIllusionPuzzleEventListener* IGHAHBNLIJA; // 0x40
    ::KFELGAIGHAP* NDPIPPKNDMA; // 0x48
    ::KFELGAIGHAP* KIJAPLDDHNL; // 0x50
    ::KFELGAIGHAP* PAOJOBEPBIO; // 0x58
    ::KFELGAIGHAP* NJBHAENKEEF; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::OpticalIllusionPuzzleEventListener*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9B0C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::OpticalIllusionPuzzleEventListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFHPBAJAKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::OpticalIllusionPuzzleEventListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFHPBAJAKD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC9B0FB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFHPBAJAKD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFHPBAJAKD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC9B1090u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFHPBAJAKD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFHPBAJAKD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC9B10E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFHPBAJAKD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFHPBAJAKD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LINOOBJGCGJ = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_LINOOBJGCGJ { static constexpr ::std::uintptr_t rva = 0xC9B1640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LINOOBJGCGJ"; using Fn = Fn_LINOOBJGCGJ; };
    ::System::Void LINOOBJGCGJ(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFHPBAJAKD_LINOOBJGCGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFHPBAJAKD_LINOOBJGCGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC9B1CA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJFHPBAJAKD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJFHPBAJAKD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJFHPBAJAKD) == 0x68, "MJFHPBAJAKD size mismatch");
static_assert(offsetof(MJFHPBAJAKD, JAKNDHHOCJE) == 0x18, "MJFHPBAJAKD.JAKNDHHOCJE offset mismatch");
static_assert(offsetof(MJFHPBAJAKD, CIFOILLJFNF) == 0x20, "MJFHPBAJAKD.CIFOILLJFNF offset mismatch");
static_assert(offsetof(MJFHPBAJAKD, EEFMDEHLLFI) == 0x28, "MJFHPBAJAKD.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(MJFHPBAJAKD, LGNCIBMAIEA) == 0x30, "MJFHPBAJAKD.LGNCIBMAIEA offset mismatch");
static_assert(offsetof(MJFHPBAJAKD, BAONKBDCBDN) == 0x38, "MJFHPBAJAKD.BAONKBDCBDN offset mismatch");
static_assert(offsetof(MJFHPBAJAKD, IGHAHBNLIJA) == 0x40, "MJFHPBAJAKD.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(MJFHPBAJAKD, NDPIPPKNDMA) == 0x48, "MJFHPBAJAKD.NDPIPPKNDMA offset mismatch");
static_assert(offsetof(MJFHPBAJAKD, KIJAPLDDHNL) == 0x50, "MJFHPBAJAKD.KIJAPLDDHNL offset mismatch");
static_assert(offsetof(MJFHPBAJAKD, PAOJOBEPBIO) == 0x58, "MJFHPBAJAKD.PAOJOBEPBIO offset mismatch");
static_assert(offsetof(MJFHPBAJAKD, NJBHAENKEEF) == 0x60, "MJFHPBAJAKD.NJBHAENKEEF offset mismatch");
UNITYSDK_DIAG_POP
