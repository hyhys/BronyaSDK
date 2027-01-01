#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fn/FNIDIOCNBBI.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/op/OpponentRole.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define BKPPFKHPDFM_CTOR_OFFSET UNITYSDK_OFFSET(0xCAD1E70)
#define BKPPFKHPDFM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCAD1C70)
#define BKPPFKHPDFM_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xCAD1CF0)
#define BKPPFKHPDFM_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xCAD1D40)
#define BKPPFKHPDFM_LGAOOKPFIMF_OFFSET UNITYSDK_OFFSET(0xCAD1E20)

namespace offsets {
struct BKPPFKHPDFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68984u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLCHHDKKPLI = 0x28u;
    static constexpr ::std::size_t kField_BDPIMPJOJBK = 0x30u;
    static constexpr ::std::size_t kField_BOKJJKFCFME = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAD1E70u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCAD1C70u;
    static constexpr ::std::uintptr_t kRva_OnClear = 0xCAD1CF0u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xCAD1D40u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_LGAOOKPFIMF = 0xCAD1E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKPPFKHPDFM_TypeDefinitionIndex = 68984u;
#pragma pack(push, 1)
class BKPPFKHPDFM : public ::FNIDIOCNBBI {
public:
    ::UnityEngine::Vector2 OLCHHDKKPLI; // 0x28
    ::RPG::Client::LittleGame::Match3::OpponentRole BDPIMPJOJBK; // 0x30
    ::System::UInt32 BOKJJKFCFME; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAD1E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKPPFKHPDFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKPPFKHPDFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BKPPFKHPDFM* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCAD1C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BKPPFKHPDFM* BPLPBPMEODA(::RPG::Client::MatchThreeBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKPPFKHPDFM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BKPPFKHPDFM* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKPPFKHPDFM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0xCAD1CF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKPPFKHPDFM_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKPPFKHPDFM_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xCAD1D40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKPPFKHPDFM_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKPPFKHPDFM_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LGAOOKPFIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAOOKPFIMF { static constexpr ::std::uintptr_t rva = 0xCAD1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAOOKPFIMF"; using Fn = Fn_LGAOOKPFIMF; };
    ::System::Void LGAOOKPFIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKPPFKHPDFM_LGAOOKPFIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKPPFKHPDFM_LGAOOKPFIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKPPFKHPDFM) == 0x38, "BKPPFKHPDFM size mismatch");
static_assert(offsetof(BKPPFKHPDFM, OLCHHDKKPLI) == 0x28, "BKPPFKHPDFM.OLCHHDKKPLI offset mismatch");
static_assert(offsetof(BKPPFKHPDFM, BDPIMPJOJBK) == 0x30, "BKPPFKHPDFM.BDPIMPJOJBK offset mismatch");
static_assert(offsetof(BKPPFKHPDFM, BOKJJKFCFME) == 0x34, "BKPPFKHPDFM.BOKJJKFCFME offset mismatch");
UNITYSDK_DIAG_POP
