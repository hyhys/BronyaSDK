#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define PECFEIEJFPN_CTOR_OFFSET UNITYSDK_OFFSET(0xD188A30)
#define PECFEIEJFPN_CEGIAIHOADO_OFFSET UNITYSDK_OFFSET(0xD188A40)
#define PECFEIEJFPN_MNENBLBECOA_OFFSET UNITYSDK_OFFSET(0xD188B70)
#define PECFEIEJFPN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD188D90)
#define PECFEIEJFPN_TICK_OFFSET UNITYSDK_OFFSET(0xD188F30)
#define PECFEIEJFPN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD188FF0)
#define PECFEIEJFPN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD1894A0)
#define PECFEIEJFPN_LEECAEBODMN_OFFSET UNITYSDK_OFFSET(0xD1894F0)
#define PECFEIEJFPN_CHCJOCNOOCI_OFFSET UNITYSDK_OFFSET(0xD1892E0)
#define PECFEIEJFPN_AIDDHBJJJGA_OFFSET UNITYSDK_OFFSET(0xD189530)
#define PECFEIEJFPN_MCOAJGCDFGD_OFFSET UNITYSDK_OFFSET(0xD188E60)
#define PECFEIEJFPN_FPNOJJIGEMK_OFFSET UNITYSDK_OFFSET(0xD189600)

namespace offsets {
struct PECFEIEJFPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61130u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DCOPELFHOLO = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x28u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD188A30u;
    static constexpr ::std::uintptr_t kRva_CEGIAIHOADO = 0xD188A40u;
    static constexpr ::std::uintptr_t kRva_MNENBLBECOA = 0xD188B70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD188D90u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD188F30u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD188FF0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD1894A0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_LEECAEBODMN = 0xD1894F0u;
    static constexpr ::std::uintptr_t kRva_CHCJOCNOOCI = 0xD1892E0u;
    static constexpr ::std::uintptr_t kRva_AIDDHBJJJGA = 0xD189530u;
    static constexpr ::std::uintptr_t kRva_MCOAJGCDFGD = 0xD188E60u;
    static constexpr ::std::uintptr_t kRva_FPNOJJIGEMK = 0xD189600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PECFEIEJFPN_TypeDefinitionIndex = 61130u;
#pragma pack(push, 1)
class PECFEIEJFPN : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::LevelGraph* DCOPELFHOLO; // 0x18
    ::RPG::GameCore::StartPropInteractMode* IGHAHBNLIJA; // 0x20
    ::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x28
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StartPropInteractMode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD188A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::StartPropInteractMode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECFEIEJFPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StartPropInteractMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECFEIEJFPN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CEGIAIHOADO = ::System::Void (*)(::RPG::GameCore::LevelGraphConfig*, ::RPG::GameCore::PropInteractMode, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*);
    struct Hook_CEGIAIHOADO { static constexpr ::std::uintptr_t rva = 0xD188A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEGIAIHOADO"; using Fn = Fn_CEGIAIHOADO; };
    static ::System::Void CEGIAIHOADO(::RPG::GameCore::LevelGraphConfig* a1, ::RPG::GameCore::PropInteractMode a2, ::RPG::GameCore::TaskConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECFEIEJFPN_CEGIAIHOADO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::LevelGraphConfig*, ::RPG::GameCore::PropInteractMode, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECFEIEJFPN_CEGIAIHOADO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MNENBLBECOA = ::System::Void (*)(::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::RPG::GameCore::PropInteractMode, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*);
    struct Hook_MNENBLBECOA { static constexpr ::std::uintptr_t rva = 0xD188B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNENBLBECOA"; using Fn = Fn_MNENBLBECOA; };
    static ::System::Void MNENBLBECOA(::Il2CppArray<::RPG::GameCore::TaskConfig*>* a1, ::RPG::GameCore::PropInteractMode a2, ::RPG::GameCore::TaskConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECFEIEJFPN_MNENBLBECOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::RPG::GameCore::PropInteractMode, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECFEIEJFPN_MNENBLBECOA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD188D90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECFEIEJFPN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECFEIEJFPN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD188F30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECFEIEJFPN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECFEIEJFPN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD188FF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECFEIEJFPN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECFEIEJFPN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD1894A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECFEIEJFPN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECFEIEJFPN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LEECAEBODMN = ::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_LEECAEBODMN { static constexpr ::std::uintptr_t rva = 0xD1894F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEECAEBODMN"; using Fn = Fn_LEECAEBODMN; };
    ::RPG::GameCore::TaskConfig* LEECAEBODMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECFEIEJFPN_LEECAEBODMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECFEIEJFPN_LEECAEBODMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHCJOCNOOCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHCJOCNOOCI { static constexpr ::std::uintptr_t rva = 0xD1892E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHCJOCNOOCI"; using Fn = Fn_CHCJOCNOOCI; };
    ::System::Void CHCJOCNOOCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECFEIEJFPN_CHCJOCNOOCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECFEIEJFPN_CHCJOCNOOCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIDDHBJJJGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIDDHBJJJGA { static constexpr ::std::uintptr_t rva = 0xD189530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIDDHBJJJGA"; using Fn = Fn_AIDDHBJJJGA; };
    ::System::Void AIDDHBJJJGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECFEIEJFPN_AIDDHBJJJGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECFEIEJFPN_AIDDHBJJJGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCOAJGCDFGD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MCOAJGCDFGD { static constexpr ::std::uintptr_t rva = 0xD188E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCOAJGCDFGD"; using Fn = Fn_MCOAJGCDFGD; };
    ::System::Void MCOAJGCDFGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECFEIEJFPN_MCOAJGCDFGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECFEIEJFPN_MCOAJGCDFGD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPNOJJIGEMK = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FPNOJJIGEMK { static constexpr ::std::uintptr_t rva = 0xD189600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPNOJJIGEMK"; using Fn = Fn_FPNOJJIGEMK; };
    ::System::Void FPNOJJIGEMK(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECFEIEJFPN_FPNOJJIGEMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECFEIEJFPN_FPNOJJIGEMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PECFEIEJFPN) == 0x38, "PECFEIEJFPN size mismatch");
static_assert(offsetof(PECFEIEJFPN, DCOPELFHOLO) == 0x18, "PECFEIEJFPN.DCOPELFHOLO offset mismatch");
static_assert(offsetof(PECFEIEJFPN, IGHAHBNLIJA) == 0x20, "PECFEIEJFPN.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(PECFEIEJFPN, OJAHLJGABMJ) == 0x28, "PECFEIEJFPN.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(PECFEIEJFPN, EEFMDEHLLFI) == 0x30, "PECFEIEJFPN.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
