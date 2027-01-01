#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fn/FNIDIOCNBBI.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/op/OpponentRole.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define OMDECCBBNLM_CTOR_OFFSET UNITYSDK_OFFSET(0xD022140)
#define OMDECCBBNLM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD021C00)
#define OMDECCBBNLM_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xD021C90)
#define OMDECCBBNLM_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xD021D10)
#define OMDECCBBNLM_LGAOOKPFIMF_OFFSET UNITYSDK_OFFSET(0xD0220F0)

namespace offsets {
struct OMDECCBBNLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68982u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNEBOCDHJGF = 0x28u;
    static constexpr ::std::size_t kField_BDPIMPJOJBK = 0x30u;
    static constexpr ::std::size_t kField_AOCLHNKNJHM = 0x34u;
    static constexpr ::std::size_t kField_ICGKFDEILKA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD022140u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD021C00u;
    static constexpr ::std::uintptr_t kRva_OnClear = 0xD021C90u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xD021D10u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_LGAOOKPFIMF = 0xD0220F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMDECCBBNLM_TypeDefinitionIndex = 68982u;
#pragma pack(push, 1)
class OMDECCBBNLM : public ::FNIDIOCNBBI {
public:
    ::OFGBOCFGHEE* HNEBOCDHJGF; // 0x28
    ::RPG::Client::LittleGame::Match3::OpponentRole BDPIMPJOJBK; // 0x30
    ::System::UInt32 AOCLHNKNJHM; // 0x34
    ::UnityEngine::Vector2 ICGKFDEILKA; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD022140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMDECCBBNLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMDECCBBNLM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OMDECCBBNLM* (*)(::RPG::Client::MatchThreeBoard*, ::OFGBOCFGHEE*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD021C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OMDECCBBNLM* BPLPBPMEODA(::RPG::Client::MatchThreeBoard* a1, ::OFGBOCFGHEE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMDECCBBNLM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMDECCBBNLM* (*)(::RPG::Client::MatchThreeBoard*, ::OFGBOCFGHEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMDECCBBNLM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0xD021C90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMDECCBBNLM_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMDECCBBNLM_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xD021D10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMDECCBBNLM_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMDECCBBNLM_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LGAOOKPFIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAOOKPFIMF { static constexpr ::std::uintptr_t rva = 0xD0220F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAOOKPFIMF"; using Fn = Fn_LGAOOKPFIMF; };
    ::System::Void LGAOOKPFIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMDECCBBNLM_LGAOOKPFIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMDECCBBNLM_LGAOOKPFIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMDECCBBNLM) == 0x40, "OMDECCBBNLM size mismatch");
static_assert(offsetof(OMDECCBBNLM, HNEBOCDHJGF) == 0x28, "OMDECCBBNLM.HNEBOCDHJGF offset mismatch");
static_assert(offsetof(OMDECCBBNLM, BDPIMPJOJBK) == 0x30, "OMDECCBBNLM.BDPIMPJOJBK offset mismatch");
static_assert(offsetof(OMDECCBBNLM, AOCLHNKNJHM) == 0x34, "OMDECCBBNLM.AOCLHNKNJHM offset mismatch");
static_assert(offsetof(OMDECCBBNLM, ICGKFDEILKA) == 0x38, "OMDECCBBNLM.ICGKFDEILKA offset mismatch");
UNITYSDK_DIAG_POP
