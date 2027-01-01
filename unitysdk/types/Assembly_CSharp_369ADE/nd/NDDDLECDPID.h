#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NDDDLECDPID_CTOR_OFFSET UNITYSDK_OFFSET(0xCB97370)
#define NDDDLECDPID_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB97380)
#define NDDDLECDPID_TICK_OFFSET UNITYSDK_OFFSET(0xCB97510)
#define NDDDLECDPID_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCB97700)
#define NDDDLECDPID_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xCB97AC0)
#define NDDDLECDPID_ONSKIP_OFFSET UNITYSDK_OFFSET(0xCB97AD0)
#define NDDDLECDPID_NAFFHAJJFFC_OFFSET UNITYSDK_OFFSET(0xCB97810)
#define NDDDLECDPID_AIOABAGGGAE_OFFSET UNITYSDK_OFFSET(0xCB979C0)
#define NDDDLECDPID_DMJKBKMKKCG_OFFSET UNITYSDK_OFFSET(0xCB975E0)
#define NDDDLECDPID_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCB97BA0)
#define NDDDLECDPID_AIDDHBJJJGA_OFFSET UNITYSDK_OFFSET(0xCB97900)
#define NDDDLECDPID_MCOAJGCDFGD_OFFSET UNITYSDK_OFFSET(0xCB97450)
#define NDDDLECDPID_FPNOJJIGEMK_OFFSET UNITYSDK_OFFSET(0xCB97BF0)

namespace offsets {
struct NDDDLECDPID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60487u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x28u;
    static constexpr ::std::size_t kField_DCOPELFHOLO = 0x30u;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB97370u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCB97380u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCB97510u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCB97700u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0xCB97AC0u;
    static constexpr int kSlot_get_ForceSkip = 10;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0xCB97AD0u;
    static constexpr int kSlot_OnSkip = 11;
    static constexpr ::std::uintptr_t kRva_NAFFHAJJFFC = 0xCB97810u;
    static constexpr ::std::uintptr_t kRva_AIOABAGGGAE = 0xCB979C0u;
    static constexpr ::std::uintptr_t kRva_DMJKBKMKKCG = 0xCB975E0u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCB97BA0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_AIDDHBJJJGA = 0xCB97900u;
    static constexpr ::std::uintptr_t kRva_MCOAJGCDFGD = 0xCB97450u;
    static constexpr ::std::uintptr_t kRva_FPNOJJIGEMK = 0xCB97BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDDDLECDPID_TypeDefinitionIndex = 60487u;
#pragma pack(push, 1)
class NDDDLECDPID : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x18
    ::RPG::GameCore::EndDialogueEntityInteract* IGHAHBNLIJA; // 0x20
    ::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x28
    ::RPG::GameCore::LevelGraph* DCOPELFHOLO; // 0x30
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::EndDialogueEntityInteract*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB97370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::EndDialogueEntityInteract* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDDDLECDPID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::EndDialogueEntityInteract*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDDDLECDPID_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCB97380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDDDLECDPID_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDDDLECDPID_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCB97510u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDDDLECDPID_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDDDLECDPID_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCB97700u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDDDLECDPID_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDDDLECDPID_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0xCB97AC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDDDLECDPID_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDDDLECDPID_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0xCB97AD0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDDDLECDPID_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDDDLECDPID_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_NAFFHAJJFFC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NAFFHAJJFFC { static constexpr ::std::uintptr_t rva = 0xCB97810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAFFHAJJFFC"; using Fn = Fn_NAFFHAJJFFC; };
    ::System::Boolean NAFFHAJJFFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDDDLECDPID_NAFFHAJJFFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDDDLECDPID_NAFFHAJJFFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AIOABAGGGAE = ::RPG::GameCore::LevelGraph* (*)(void*, const ::MethodInfo*);
    struct Hook_AIOABAGGGAE { static constexpr ::std::uintptr_t rva = 0xCB979C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIOABAGGGAE"; using Fn = Fn_AIOABAGGGAE; };
    ::RPG::GameCore::LevelGraph* AIOABAGGGAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDDDLECDPID_AIOABAGGGAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraph* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDDDLECDPID_AIOABAGGGAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DMJKBKMKKCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMJKBKMKKCG { static constexpr ::std::uintptr_t rva = 0xCB975E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMJKBKMKKCG"; using Fn = Fn_DMJKBKMKKCG; };
    ::System::Void DMJKBKMKKCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDDDLECDPID_DMJKBKMKKCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDDDLECDPID_DMJKBKMKKCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCB97BA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDDDLECDPID_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDDDLECDPID_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AIDDHBJJJGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIDDHBJJJGA { static constexpr ::std::uintptr_t rva = 0xCB97900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIDDHBJJJGA"; using Fn = Fn_AIDDHBJJJGA; };
    ::System::Void AIDDHBJJJGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDDDLECDPID_AIDDHBJJJGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDDDLECDPID_AIDDHBJJJGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCOAJGCDFGD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MCOAJGCDFGD { static constexpr ::std::uintptr_t rva = 0xCB97450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCOAJGCDFGD"; using Fn = Fn_MCOAJGCDFGD; };
    ::System::Void MCOAJGCDFGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDDDLECDPID_MCOAJGCDFGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDDDLECDPID_MCOAJGCDFGD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPNOJJIGEMK = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FPNOJJIGEMK { static constexpr ::std::uintptr_t rva = 0xCB97BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPNOJJIGEMK"; using Fn = Fn_FPNOJJIGEMK; };
    ::System::Void FPNOJJIGEMK(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDDDLECDPID_FPNOJJIGEMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDDDLECDPID_FPNOJJIGEMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDDDLECDPID) == 0x40, "NDDDLECDPID size mismatch");
static_assert(offsetof(NDDDLECDPID, EEFMDEHLLFI) == 0x18, "NDDDLECDPID.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(NDDDLECDPID, IGHAHBNLIJA) == 0x20, "NDDDLECDPID.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(NDDDLECDPID, OJAHLJGABMJ) == 0x28, "NDDDLECDPID.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(NDDDLECDPID, DCOPELFHOLO) == 0x30, "NDDDLECDPID.DCOPELFHOLO offset mismatch");
static_assert(offsetof(NDDDLECDPID, IMMBMILPPFB) == 0x38, "NDDDLECDPID.IMMBMILPPFB offset mismatch");
UNITYSDK_DIAG_POP
