#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define FGLNCLAJNBI_CTOR_OFFSET UNITYSDK_OFFSET(0x171B80D0)
#define FGLNCLAJNBI_CEGIAIHOADO_OFFSET UNITYSDK_OFFSET(0x171B80E0)
#define FGLNCLAJNBI_JBCANKEGEBN_OFFSET UNITYSDK_OFFSET(0x171B83D0)
#define FGLNCLAJNBI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171B8470)
#define FGLNCLAJNBI_TICK_OFFSET UNITYSDK_OFFSET(0x171B8600)
#define FGLNCLAJNBI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x171B87A0)
#define FGLNCLAJNBI_DMJKBKMKKCG_OFFSET UNITYSDK_OFFSET(0x171B86D0)
#define FGLNCLAJNBI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x171B8CE0)
#define FGLNCLAJNBI_AIDDHBJJJGA_OFFSET UNITYSDK_OFFSET(0x171B8C20)
#define FGLNCLAJNBI_MCOAJGCDFGD_OFFSET UNITYSDK_OFFSET(0x171B8540)
#define FGLNCLAJNBI_FPNOJJIGEMK_OFFSET UNITYSDK_OFFSET(0x171B8D30)

namespace offsets {
struct FGLNCLAJNBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61126u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DCOPELFHOLO = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x28u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x30u;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171B80D0u;
    static constexpr ::std::uintptr_t kRva_CEGIAIHOADO = 0x171B80E0u;
    static constexpr ::std::uintptr_t kRva_JBCANKEGEBN = 0x171B83D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x171B8470u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x171B8600u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x171B87A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_DMJKBKMKKCG = 0x171B86D0u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x171B8CE0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_AIDDHBJJJGA = 0x171B8C20u;
    static constexpr ::std::uintptr_t kRva_MCOAJGCDFGD = 0x171B8540u;
    static constexpr ::std::uintptr_t kRva_FPNOJJIGEMK = 0x171B8D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGLNCLAJNBI_TypeDefinitionIndex = 61126u;
#pragma pack(push, 1)
class FGLNCLAJNBI : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::LevelGraph* DCOPELFHOLO; // 0x18
    ::RPG::GameCore::StartDialogueEntityInteract* IGHAHBNLIJA; // 0x20
    ::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x28
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x30
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StartDialogueEntityInteract*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171B80D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::StartDialogueEntityInteract* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLNCLAJNBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StartDialogueEntityInteract*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLNCLAJNBI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CEGIAIHOADO = ::System::Void (*)(::RPG::GameCore::LevelGraphConfig*, ::RPG::GameCore::DialogueEntityInteractOverride*, const ::MethodInfo*);
    struct Hook_CEGIAIHOADO { static constexpr ::std::uintptr_t rva = 0x171B80E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEGIAIHOADO"; using Fn = Fn_CEGIAIHOADO; };
    static ::System::Void CEGIAIHOADO(::RPG::GameCore::LevelGraphConfig* a1, ::RPG::GameCore::DialogueEntityInteractOverride* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLNCLAJNBI_CEGIAIHOADO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::LevelGraphConfig*, ::RPG::GameCore::DialogueEntityInteractOverride*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLNCLAJNBI_CEGIAIHOADO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JBCANKEGEBN = ::System::Void (*)(::RPG::GameCore::TaskConfig*, ::RPG::GameCore::DialogueEntityInteractOverride*, const ::MethodInfo*);
    struct Hook_JBCANKEGEBN { static constexpr ::std::uintptr_t rva = 0x171B83D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBCANKEGEBN"; using Fn = Fn_JBCANKEGEBN; };
    static ::System::Void JBCANKEGEBN(::RPG::GameCore::TaskConfig* a1, ::RPG::GameCore::DialogueEntityInteractOverride* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLNCLAJNBI_JBCANKEGEBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TaskConfig*, ::RPG::GameCore::DialogueEntityInteractOverride*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLNCLAJNBI_JBCANKEGEBN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x171B8470u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLNCLAJNBI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLNCLAJNBI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x171B8600u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLNCLAJNBI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLNCLAJNBI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x171B87A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLNCLAJNBI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLNCLAJNBI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DMJKBKMKKCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMJKBKMKKCG { static constexpr ::std::uintptr_t rva = 0x171B86D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMJKBKMKKCG"; using Fn = Fn_DMJKBKMKKCG; };
    ::System::Void DMJKBKMKKCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLNCLAJNBI_DMJKBKMKKCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLNCLAJNBI_DMJKBKMKKCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x171B8CE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLNCLAJNBI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLNCLAJNBI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AIDDHBJJJGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIDDHBJJJGA { static constexpr ::std::uintptr_t rva = 0x171B8C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIDDHBJJJGA"; using Fn = Fn_AIDDHBJJJGA; };
    ::System::Void AIDDHBJJJGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLNCLAJNBI_AIDDHBJJJGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLNCLAJNBI_AIDDHBJJJGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCOAJGCDFGD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MCOAJGCDFGD { static constexpr ::std::uintptr_t rva = 0x171B8540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCOAJGCDFGD"; using Fn = Fn_MCOAJGCDFGD; };
    ::System::Void MCOAJGCDFGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLNCLAJNBI_MCOAJGCDFGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLNCLAJNBI_MCOAJGCDFGD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPNOJJIGEMK = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FPNOJJIGEMK { static constexpr ::std::uintptr_t rva = 0x171B8D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPNOJJIGEMK"; using Fn = Fn_FPNOJJIGEMK; };
    ::System::Void FPNOJJIGEMK(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLNCLAJNBI_FPNOJJIGEMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLNCLAJNBI_FPNOJJIGEMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGLNCLAJNBI) == 0x40, "FGLNCLAJNBI size mismatch");
static_assert(offsetof(FGLNCLAJNBI, DCOPELFHOLO) == 0x18, "FGLNCLAJNBI.DCOPELFHOLO offset mismatch");
static_assert(offsetof(FGLNCLAJNBI, IGHAHBNLIJA) == 0x20, "FGLNCLAJNBI.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(FGLNCLAJNBI, OJAHLJGABMJ) == 0x28, "FGLNCLAJNBI.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(FGLNCLAJNBI, EEFMDEHLLFI) == 0x30, "FGLNCLAJNBI.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(FGLNCLAJNBI, IMMBMILPPFB) == 0x38, "FGLNCLAJNBI.IMMBMILPPFB offset mismatch");
UNITYSDK_DIAG_POP
