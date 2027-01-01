#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FMDLIDFDAOI_CTOR_OFFSET UNITYSDK_OFFSET(0x172B3380)
#define FMDLIDFDAOI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x172B30B0)
#define FMDLIDFDAOI_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x172B3160)
#define FMDLIDFDAOI_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0x172B3260)
#define FMDLIDFDAOI_ONCLEAR_OFFSET UNITYSDK_OFFSET(0x172B32C0)
#define FMDLIDFDAOI_GKMCBGNAJFH_OFFSET UNITYSDK_OFFSET(0x172B3320)

namespace offsets {
struct FMDLIDFDAOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85557u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NBHJNGJIIEA = 0x20u;
    static constexpr ::std::size_t kField_ADIGLGPDGGH = 0x28u;
    static constexpr ::std::size_t kField_BEMMCKLJICI = 0x30u;
    static constexpr ::std::size_t kField_EIMIIPBMGKG = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172B3380u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x172B30B0u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x172B3160u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_EPJFIHHDMAK = 0x172B3260u;
    static constexpr int kSlot_EPJFIHHDMAK = 10;
    static constexpr ::std::uintptr_t kRva_OnClear = 0x172B32C0u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_GKMCBGNAJFH = 0x172B3320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMDLIDFDAOI_TypeDefinitionIndex = 85557u;
#pragma pack(push, 1)
class FMDLIDFDAOI : public ::MLKDDLHNNHH {
public:
    ::FFMDBJLLDGD* NBHJNGJIIEA; // 0x20
    ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* ADIGLGPDGGH; // 0x28
    ::System::Boolean BEMMCKLJICI; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::UnityEngine::Vector3 EIMIIPBMGKG; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172B3380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDLIDFDAOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDLIDFDAOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FMDLIDFDAOI* (*)(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, ::UnityEngine::Vector3, ::FFMDBJLLDGD*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x172B30B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FMDLIDFDAOI* BPLPBPMEODA(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* a1, ::UnityEngine::Vector3 a2, ::FFMDBJLLDGD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDLIDFDAOI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMDLIDFDAOI* (*)(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, ::UnityEngine::Vector3, ::FFMDBJLLDGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDLIDFDAOI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x172B3160u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDLIDFDAOI_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDLIDFDAOI_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EPJFIHHDMAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPJFIHHDMAK { static constexpr ::std::uintptr_t rva = 0x172B3260u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EPJFIHHDMAK"; using Fn = Fn_EPJFIHHDMAK; };
    ::System::Void EPJFIHHDMAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDLIDFDAOI_EPJFIHHDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDLIDFDAOI_EPJFIHHDMAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPJFIHHDMAK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0x172B32C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDLIDFDAOI_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDLIDFDAOI_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GKMCBGNAJFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKMCBGNAJFH { static constexpr ::std::uintptr_t rva = 0x172B3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKMCBGNAJFH"; using Fn = Fn_GKMCBGNAJFH; };
    ::System::Void GKMCBGNAJFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDLIDFDAOI_GKMCBGNAJFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDLIDFDAOI_GKMCBGNAJFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMDLIDFDAOI) == 0x40, "FMDLIDFDAOI size mismatch");
static_assert(offsetof(FMDLIDFDAOI, NBHJNGJIIEA) == 0x20, "FMDLIDFDAOI.NBHJNGJIIEA offset mismatch");
static_assert(offsetof(FMDLIDFDAOI, ADIGLGPDGGH) == 0x28, "FMDLIDFDAOI.ADIGLGPDGGH offset mismatch");
static_assert(offsetof(FMDLIDFDAOI, BEMMCKLJICI) == 0x30, "FMDLIDFDAOI.BEMMCKLJICI offset mismatch");
static_assert(offsetof(FMDLIDFDAOI, EIMIIPBMGKG) == 0x34, "FMDLIDFDAOI.EIMIIPBMGKG offset mismatch");
UNITYSDK_DIAG_POP
