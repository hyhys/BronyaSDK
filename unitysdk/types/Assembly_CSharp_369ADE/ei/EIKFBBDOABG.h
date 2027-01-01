#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define EIKFBBDOABG_CTOR_OFFSET UNITYSDK_OFFSET(0x16EC7B60)
#define EIKFBBDOABG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16EC7C20)
#define EIKFBBDOABG_TICK_OFFSET UNITYSDK_OFFSET(0x16EC7D00)
#define EIKFBBDOABG_HGACIMNEPFO_OFFSET UNITYSDK_OFFSET(0x16EC7F70)
#define EIKFBBDOABG_LEECAEBODMN_OFFSET UNITYSDK_OFFSET(0x16EC80F0)
#define EIKFBBDOABG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16EC8130)
#define EIKFBBDOABG_APOKOBGBNAH_OFFSET UNITYSDK_OFFSET(0x16EC7E00)
#define EIKFBBDOABG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16EC8390)
#define EIKFBBDOABG_AIDDHBJJJGA_OFFSET UNITYSDK_OFFSET(0x16EC83E0)
#define EIKFBBDOABG_MCOAJGCDFGD_OFFSET UNITYSDK_OFFSET(0x16EC84E0)
#define EIKFBBDOABG_FPNOJJIGEMK_OFFSET UNITYSDK_OFFSET(0x16EC85E0)

namespace offsets {
struct EIKFBBDOABG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60489u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DCOPELFHOLO = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x28u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x30u;
    static constexpr ::std::size_t kField_IGLCEJGPMJN = 0x38u;
    static constexpr ::std::size_t kField_KAICIINDFBF = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EC7B60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16EC7C20u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x16EC7D00u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_HGACIMNEPFO = 0x16EC7F70u;
    static constexpr ::std::uintptr_t kRva_LEECAEBODMN = 0x16EC80F0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16EC8130u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_APOKOBGBNAH = 0x16EC7E00u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x16EC8390u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_AIDDHBJJJGA = 0x16EC83E0u;
    static constexpr ::std::uintptr_t kRva_MCOAJGCDFGD = 0x16EC84E0u;
    static constexpr ::std::uintptr_t kRva_FPNOJJIGEMK = 0x16EC85E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIKFBBDOABG_TypeDefinitionIndex = 60489u;
#pragma pack(push, 1)
class EIKFBBDOABG : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::LevelGraph* DCOPELFHOLO; // 0x18
    ::RPG::GameCore::EndPropInteract* IGHAHBNLIJA; // 0x20
    ::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x28
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x30
    ::RPG::GameCore::PropComponent* IGLCEJGPMJN; // 0x38
    ::System::Boolean KAICIINDFBF; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::EndPropInteract*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EC7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::EndPropInteract* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIKFBBDOABG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::EndPropInteract*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIKFBBDOABG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16EC7C20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIKFBBDOABG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIKFBBDOABG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x16EC7D00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIKFBBDOABG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIKFBBDOABG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_HGACIMNEPFO = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*);
    struct Hook_HGACIMNEPFO { static constexpr ::std::uintptr_t rva = 0x16EC7F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGACIMNEPFO"; using Fn = Fn_HGACIMNEPFO; };
    ::System::Void HGACIMNEPFO(::System::UInt32 a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::TaskConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIKFBBDOABG_HGACIMNEPFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIKFBBDOABG_HGACIMNEPFO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LEECAEBODMN = ::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_LEECAEBODMN { static constexpr ::std::uintptr_t rva = 0x16EC80F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEECAEBODMN"; using Fn = Fn_LEECAEBODMN; };
    ::RPG::GameCore::TaskConfig* LEECAEBODMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIKFBBDOABG_LEECAEBODMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIKFBBDOABG_LEECAEBODMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16EC8130u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIKFBBDOABG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIKFBBDOABG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_APOKOBGBNAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APOKOBGBNAH { static constexpr ::std::uintptr_t rva = 0x16EC7E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APOKOBGBNAH"; using Fn = Fn_APOKOBGBNAH; };
    ::System::Void APOKOBGBNAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIKFBBDOABG_APOKOBGBNAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIKFBBDOABG_APOKOBGBNAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x16EC8390u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIKFBBDOABG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIKFBBDOABG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AIDDHBJJJGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIDDHBJJJGA { static constexpr ::std::uintptr_t rva = 0x16EC83E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIDDHBJJJGA"; using Fn = Fn_AIDDHBJJJGA; };
    ::System::Void AIDDHBJJJGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIKFBBDOABG_AIDDHBJJJGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIKFBBDOABG_AIDDHBJJJGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCOAJGCDFGD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MCOAJGCDFGD { static constexpr ::std::uintptr_t rva = 0x16EC84E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCOAJGCDFGD"; using Fn = Fn_MCOAJGCDFGD; };
    ::System::Void MCOAJGCDFGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIKFBBDOABG_MCOAJGCDFGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIKFBBDOABG_MCOAJGCDFGD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPNOJJIGEMK = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FPNOJJIGEMK { static constexpr ::std::uintptr_t rva = 0x16EC85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPNOJJIGEMK"; using Fn = Fn_FPNOJJIGEMK; };
    ::System::Void FPNOJJIGEMK(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIKFBBDOABG_FPNOJJIGEMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIKFBBDOABG_FPNOJJIGEMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIKFBBDOABG) == 0x48, "EIKFBBDOABG size mismatch");
static_assert(offsetof(EIKFBBDOABG, DCOPELFHOLO) == 0x18, "EIKFBBDOABG.DCOPELFHOLO offset mismatch");
static_assert(offsetof(EIKFBBDOABG, IGHAHBNLIJA) == 0x20, "EIKFBBDOABG.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(EIKFBBDOABG, OJAHLJGABMJ) == 0x28, "EIKFBBDOABG.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(EIKFBBDOABG, EEFMDEHLLFI) == 0x30, "EIKFBBDOABG.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(EIKFBBDOABG, IGLCEJGPMJN) == 0x38, "EIKFBBDOABG.IGLCEJGPMJN offset mismatch");
static_assert(offsetof(EIKFBBDOABG, KAICIINDFBF) == 0x40, "EIKFBBDOABG.KAICIINDFBF offset mismatch");
UNITYSDK_DIAG_POP
