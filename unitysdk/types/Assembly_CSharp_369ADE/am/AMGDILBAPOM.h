#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define AMGDILBAPOM_CTOR_OFFSET UNITYSDK_OFFSET(0x170971A0)
#define AMGDILBAPOM_CCTOR_OFFSET UNITYSDK_OFFSET(0x17098C20)
#define AMGDILBAPOM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17097230)
#define AMGDILBAPOM_TICK_OFFSET UNITYSDK_OFFSET(0x17097390)
#define AMGDILBAPOM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x170975A0)
#define AMGDILBAPOM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17097C20)
#define AMGDILBAPOM_KAOIHHCJFDO_OFFSET UNITYSDK_OFFSET(0x17097600)
#define AMGDILBAPOM_LGGGOMPGBBA_OFFSET UNITYSDK_OFFSET(0x17097280)
#define AMGDILBAPOM_MLHAOLGPKKC_OFFSET UNITYSDK_OFFSET(0x17097C70)
#define AMGDILBAPOM_DGBGOIHKJOL_OFFSET UNITYSDK_OFFSET(0x17097E80)
#define AMGDILBAPOM_BEPKDGBGNAG_OFFSET UNITYSDK_OFFSET(0x17097490)
#define AMGDILBAPOM_AEIOLMDKKDG_OFFSET UNITYSDK_OFFSET(0x17098090)
#define AMGDILBAPOM_LPNLBEEGDJD_OFFSET UNITYSDK_OFFSET(0x170984C0)
#define AMGDILBAPOM_PGCFDFAAOLG_OFFSET UNITYSDK_OFFSET(0x17097510)
#define AMGDILBAPOM_GLHIHBLFAAG_OFFSET UNITYSDK_OFFSET(0x17098790)
#define AMGDILBAPOM_IIFINBAGBDG_OFFSET UNITYSDK_OFFSET(0x17097710)
#define AMGDILBAPOM_GFNNOAPOPNC_OFFSET UNITYSDK_OFFSET(0x170978C0)
#define AMGDILBAPOM_HFPJFAHCOFL_OFFSET UNITYSDK_OFFSET(0x170985B0)

namespace offsets {
struct AMGDILBAPOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60829u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFCDPCNECEL = 0x18u;
    static constexpr ::std::size_t kField_DCKMBGHLHEH = 0x20u;
    static constexpr ::std::size_t kField_JILGFHGMAAC = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x38u;
    static constexpr ::std::size_t kField_JPMHMKAMPBA = 0x40u;
    static constexpr ::std::size_t kField_ILENDFMOAAF = 0x44u;
    static constexpr ::std::uint32_t kStatic_HOEBEBCBIBM = 0xD280u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170971A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17098C20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17097230u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17097390u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x170975A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17097C20u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_KAOIHHCJFDO = 0x17097600u;
    static constexpr ::std::uintptr_t kRva_LGGGOMPGBBA = 0x17097280u;
    static constexpr ::std::uintptr_t kRva_MLHAOLGPKKC = 0x17097C70u;
    static constexpr ::std::uintptr_t kRva_DGBGOIHKJOL = 0x17097E80u;
    static constexpr ::std::uintptr_t kRva_BEPKDGBGNAG = 0x17097490u;
    static constexpr ::std::uintptr_t kRva_AEIOLMDKKDG = 0x17098090u;
    static constexpr ::std::uintptr_t kRva_LPNLBEEGDJD = 0x170984C0u;
    static constexpr ::std::uintptr_t kRva_PGCFDFAAOLG = 0x17097510u;
    static constexpr ::std::uintptr_t kRva_GLHIHBLFAAG = 0x17098790u;
    static constexpr ::std::uintptr_t kRva_IIFINBAGBDG = 0x17097710u;
    static constexpr ::std::uintptr_t kRva_GFNNOAPOPNC = 0x170978C0u;
    static constexpr ::std::uintptr_t kRva_HFPJFAHCOFL = 0x170985B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMGDILBAPOM_TypeDefinitionIndex = 60829u;
#pragma pack(push, 1)
class AMGDILBAPOM : public ::GELIALJDFBL {
public:
    using LENCCMGOMCM = ::AMGDILBAPOM__LENCCMGOMCM;
    ::Il2CppList<::AMGDILBAPOM__LENCCMGOMCM*>* LFCDPCNECEL; // 0x18
    ::Il2CppObject* DCKMBGHLHEH; // 0x20
    ::RPG::GameCore::RogueAdvRoomCandyCrashGroupTemplate* JILGFHGMAAC; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::RPG::GameCore::RogueAdvRoomCandyCrashGroupProcess* OFKGLJOAMLD; // 0x38
    ::System::Single JPMHMKAMPBA; // 0x40
    ::System::Single ILENDFMOAAF; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_HOEBEBCBIBM() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(AMGDILBAPOM_TypeDefinitionIndex, 0xD280u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueAdvRoomCandyCrashGroupProcess*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170971A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RogueAdvRoomCandyCrashGroupProcess* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGDILBAPOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueAdvRoomCandyCrashGroupProcess*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGDILBAPOM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17098C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGDILBAPOM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGDILBAPOM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17097230u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGDILBAPOM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGDILBAPOM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17097390u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGDILBAPOM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGDILBAPOM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x170975A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGDILBAPOM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGDILBAPOM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17097C20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGDILBAPOM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGDILBAPOM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KAOIHHCJFDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAOIHHCJFDO { static constexpr ::std::uintptr_t rva = 0x17097600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAOIHHCJFDO"; using Fn = Fn_KAOIHHCJFDO; };
    ::System::Void KAOIHHCJFDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGDILBAPOM_KAOIHHCJFDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGDILBAPOM_KAOIHHCJFDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LGGGOMPGBBA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGGGOMPGBBA { static constexpr ::std::uintptr_t rva = 0x17097280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGGGOMPGBBA"; using Fn = Fn_LGGGOMPGBBA; };
    ::System::Void LGGGOMPGBBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGDILBAPOM_LGGGOMPGBBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGDILBAPOM_LGGGOMPGBBA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MLHAOLGPKKC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MLHAOLGPKKC { static constexpr ::std::uintptr_t rva = 0x17097C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLHAOLGPKKC"; using Fn = Fn_MLHAOLGPKKC; };
    ::System::Void MLHAOLGPKKC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGDILBAPOM_MLHAOLGPKKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGDILBAPOM_MLHAOLGPKKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGBGOIHKJOL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DGBGOIHKJOL { static constexpr ::std::uintptr_t rva = 0x17097E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGBGOIHKJOL"; using Fn = Fn_DGBGOIHKJOL; };
    ::System::Void DGBGOIHKJOL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGDILBAPOM_DGBGOIHKJOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGDILBAPOM_DGBGOIHKJOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEPKDGBGNAG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BEPKDGBGNAG { static constexpr ::std::uintptr_t rva = 0x17097490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEPKDGBGNAG"; using Fn = Fn_BEPKDGBGNAG; };
    ::System::Void BEPKDGBGNAG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGDILBAPOM_BEPKDGBGNAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGDILBAPOM_BEPKDGBGNAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEIOLMDKKDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEIOLMDKKDG { static constexpr ::std::uintptr_t rva = 0x17098090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEIOLMDKKDG"; using Fn = Fn_AEIOLMDKKDG; };
    ::System::Void AEIOLMDKKDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGDILBAPOM_AEIOLMDKKDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGDILBAPOM_AEIOLMDKKDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPNLBEEGDJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPNLBEEGDJD { static constexpr ::std::uintptr_t rva = 0x170984C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPNLBEEGDJD"; using Fn = Fn_LPNLBEEGDJD; };
    ::System::Void LPNLBEEGDJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGDILBAPOM_LPNLBEEGDJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGDILBAPOM_LPNLBEEGDJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGCFDFAAOLG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PGCFDFAAOLG { static constexpr ::std::uintptr_t rva = 0x17097510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGCFDFAAOLG"; using Fn = Fn_PGCFDFAAOLG; };
    ::System::Void PGCFDFAAOLG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGDILBAPOM_PGCFDFAAOLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGDILBAPOM_PGCFDFAAOLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLHIHBLFAAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GLHIHBLFAAG { static constexpr ::std::uintptr_t rva = 0x17098790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLHIHBLFAAG"; using Fn = Fn_GLHIHBLFAAG; };
    ::System::Void GLHIHBLFAAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGDILBAPOM_GLHIHBLFAAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGDILBAPOM_GLHIHBLFAAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIFINBAGBDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIFINBAGBDG { static constexpr ::std::uintptr_t rva = 0x17097710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIFINBAGBDG"; using Fn = Fn_IIFINBAGBDG; };
    ::System::Void IIFINBAGBDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGDILBAPOM_IIFINBAGBDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGDILBAPOM_IIFINBAGBDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFNNOAPOPNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFNNOAPOPNC { static constexpr ::std::uintptr_t rva = 0x170978C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFNNOAPOPNC"; using Fn = Fn_GFNNOAPOPNC; };
    ::System::Void GFNNOAPOPNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGDILBAPOM_GFNNOAPOPNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGDILBAPOM_GFNNOAPOPNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFPJFAHCOFL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFPJFAHCOFL { static constexpr ::std::uintptr_t rva = 0x170985B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFPJFAHCOFL"; using Fn = Fn_HFPJFAHCOFL; };
    ::System::Void HFPJFAHCOFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGDILBAPOM_HFPJFAHCOFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGDILBAPOM_HFPJFAHCOFL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMGDILBAPOM) == 0x48, "AMGDILBAPOM size mismatch");
static_assert(offsetof(AMGDILBAPOM, LFCDPCNECEL) == 0x18, "AMGDILBAPOM.LFCDPCNECEL offset mismatch");
static_assert(offsetof(AMGDILBAPOM, DCKMBGHLHEH) == 0x20, "AMGDILBAPOM.DCKMBGHLHEH offset mismatch");
static_assert(offsetof(AMGDILBAPOM, JILGFHGMAAC) == 0x28, "AMGDILBAPOM.JILGFHGMAAC offset mismatch");
static_assert(offsetof(AMGDILBAPOM, DDDNLILNMKA) == 0x30, "AMGDILBAPOM.DDDNLILNMKA offset mismatch");
static_assert(offsetof(AMGDILBAPOM, OFKGLJOAMLD) == 0x38, "AMGDILBAPOM.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(AMGDILBAPOM, JPMHMKAMPBA) == 0x40, "AMGDILBAPOM.JPMHMKAMPBA offset mismatch");
static_assert(offsetof(AMGDILBAPOM, ILENDFMOAAF) == 0x44, "AMGDILBAPOM.ILENDFMOAAF offset mismatch");
UNITYSDK_DIAG_POP
