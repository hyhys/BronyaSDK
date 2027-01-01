#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dn/DNGDJDEGOJE__FNLEKDAJNCO.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleOperationType.h"

#define DNGDJDEGOJE_MKJHHIBLGKM_CTOR_OFFSET UNITYSDK_OFFSET(0x137F3690)
#define DNGDJDEGOJE_MKJHHIBLGKM_HLHAKABEAFI_OFFSET UNITYSDK_OFFSET(0x137F40E0)
#define DNGDJDEGOJE_MKJHHIBLGKM_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0x137F4170)
#define DNGDJDEGOJE_MKJHHIBLGKM_PCDLMAJCOPC_OFFSET UNITYSDK_OFFSET(0x137F3BB0)
#define DNGDJDEGOJE_MKJHHIBLGKM_LEJIHINKCAP_OFFSET UNITYSDK_OFFSET(0x137F3A20)

namespace offsets {
struct DNGDJDEGOJE__MKJHHIBLGKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61279u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMCNLFICNOB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x137F3690u;
    static constexpr ::std::uintptr_t kRva_HLHAKABEAFI = 0x137F40E0u;
    static constexpr int kSlot_HLHAKABEAFI = 9;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0x137F4170u;
    static constexpr int kSlot_KKKIONIDKFA = 10;
    static constexpr ::std::uintptr_t kRva_PCDLMAJCOPC = 0x137F3BB0u;
    static constexpr int kSlot_PCDLMAJCOPC = 12;
    static constexpr ::std::uintptr_t kRva_LEJIHINKCAP = 0x137F3A20u;
    static constexpr int kSlot_LEJIHINKCAP = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNGDJDEGOJE__MKJHHIBLGKM_TypeDefinitionIndex = 61279u;
#pragma pack(push, 1)
class DNGDJDEGOJE__MKJHHIBLGKM : public ::DNGDJDEGOJE__FNLEKDAJNCO {
public:
    ::RPG::GameCore::BattleOperationType GMCNLFICNOB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BattleOperationType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x137F3690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BattleOperationType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_MKJHHIBLGKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleOperationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_MKJHHIBLGKM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLHAKABEAFI = ::Il2CppArray<::RPG::GameCore::BattleOperationType>* (*)(void*, const ::MethodInfo*);
    struct Hook_HLHAKABEAFI { static constexpr ::std::uintptr_t rva = 0x137F40E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "HLHAKABEAFI"; using Fn = Fn_HLHAKABEAFI; };
    ::Il2CppArray<::RPG::GameCore::BattleOperationType>* HLHAKABEAFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_MKJHHIBLGKM_HLHAKABEAFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::BattleOperationType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_MKJHHIBLGKM_HLHAKABEAFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::BattleOperationType>* CallVirtual_HLHAKABEAFI() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::BattleOperationType>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0x137F4170u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_MKJHHIBLGKM_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_MKJHHIBLGKM_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KKKIONIDKFA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PCDLMAJCOPC = ::System::Boolean (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_PCDLMAJCOPC { static constexpr ::std::uintptr_t rva = 0x137F3BB0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PCDLMAJCOPC"; using Fn = Fn_PCDLMAJCOPC; };
    ::System::Boolean PCDLMAJCOPC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_MKJHHIBLGKM_PCDLMAJCOPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_MKJHHIBLGKM_PCDLMAJCOPC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PCDLMAJCOPC(::EKFMIDBJDIA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_LEJIHINKCAP = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_LEJIHINKCAP { static constexpr ::std::uintptr_t rva = 0x137F3A20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "LEJIHINKCAP"; using Fn = Fn_LEJIHINKCAP; };
    ::RPG::GameCore::EventType LEJIHINKCAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_MKJHHIBLGKM_LEJIHINKCAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_MKJHHIBLGKM_LEJIHINKCAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_LEJIHINKCAP() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNGDJDEGOJE__MKJHHIBLGKM) == 0x28, "DNGDJDEGOJE__MKJHHIBLGKM size mismatch");
static_assert(offsetof(DNGDJDEGOJE__MKJHHIBLGKM, GMCNLFICNOB) == 0x20, "DNGDJDEGOJE__MKJHHIBLGKM.GMCNLFICNOB offset mismatch");
UNITYSDK_DIAG_POP
