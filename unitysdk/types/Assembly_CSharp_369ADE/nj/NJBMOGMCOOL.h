#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fn/FNIDIOCNBBI.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BombType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define NJBMOGMCOOL_CTOR_OFFSET UNITYSDK_OFFSET(0xCC99580)
#define NJBMOGMCOOL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCC99430)
#define NJBMOGMCOOL_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xCC994B0)
#define NJBMOGMCOOL_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xCC99520)

namespace offsets {
struct NJBMOGMCOOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68994u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x28u;
    static constexpr ::std::size_t kField_KLOEJIMMPJM = 0x2Cu;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x30u;
    static constexpr ::std::size_t kField_FEKGEPDLOCE = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC99580u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCC99430u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xCC994B0u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_OnClear = 0xCC99520u;
    static constexpr int kSlot_OnClear = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJBMOGMCOOL_TypeDefinitionIndex = 68994u;
#pragma pack(push, 1)
class NJBMOGMCOOL : public ::FNIDIOCNBBI {
public:
    ::System::UInt32 MNDFOPKBHKP; // 0x28
    ::System::UInt32 KLOEJIMMPJM; // 0x2C
    ::UnityEngine::Vector2 GMDBHJKEAEI; // 0x30
    ::RPG::GameCore::Match3::BombType FEKGEPDLOCE; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC99580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJBMOGMCOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJBMOGMCOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NJBMOGMCOOL* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCC99430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NJBMOGMCOOL* BPLPBPMEODA(::RPG::Client::MatchThreeBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJBMOGMCOOL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NJBMOGMCOOL* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJBMOGMCOOL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xCC994B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJBMOGMCOOL_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJBMOGMCOOL_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0xCC99520u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJBMOGMCOOL_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJBMOGMCOOL_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJBMOGMCOOL) == 0x40, "NJBMOGMCOOL size mismatch");
static_assert(offsetof(NJBMOGMCOOL, MNDFOPKBHKP) == 0x28, "NJBMOGMCOOL.MNDFOPKBHKP offset mismatch");
static_assert(offsetof(NJBMOGMCOOL, KLOEJIMMPJM) == 0x2C, "NJBMOGMCOOL.KLOEJIMMPJM offset mismatch");
static_assert(offsetof(NJBMOGMCOOL, GMDBHJKEAEI) == 0x30, "NJBMOGMCOOL.GMDBHJKEAEI offset mismatch");
static_assert(offsetof(NJBMOGMCOOL, FEKGEPDLOCE) == 0x38, "NJBMOGMCOOL.FEKGEPDLOCE offset mismatch");
UNITYSDK_DIAG_POP
