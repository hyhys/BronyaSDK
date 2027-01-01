#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fn/FNIDIOCNBBI.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/op/OpponentRole.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define GGJBEDDBAJH_CTOR_OFFSET UNITYSDK_OFFSET(0x174945D0)
#define GGJBEDDBAJH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17493FE0)
#define GGJBEDDBAJH_ONCLEAR_OFFSET UNITYSDK_OFFSET(0x17494070)
#define GGJBEDDBAJH_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x17494100)
#define GGJBEDDBAJH_LGAOOKPFIMF_OFFSET UNITYSDK_OFFSET(0x17494580)

namespace offsets {
struct GGJBEDDBAJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68987u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJKBBDNJFDN = 0x28u;
    static constexpr ::std::size_t kField_BDPIMPJOJBK = 0x30u;
    static constexpr ::std::size_t kField_AELFMDGFAIK = 0x34u;
    static constexpr ::std::size_t kField_LLMLOGNFFCD = 0x35u;
    static constexpr ::std::size_t kField_ICGKFDEILKA = 0x38u;
    static constexpr ::std::size_t kField_IGDOFKLAILH = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174945D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17493FE0u;
    static constexpr ::std::uintptr_t kRva_OnClear = 0x17494070u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x17494100u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_LGAOOKPFIMF = 0x17494580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGJBEDDBAJH_TypeDefinitionIndex = 68987u;
#pragma pack(push, 1)
class GGJBEDDBAJH : public ::FNIDIOCNBBI {
public:
    ::DHOKPKHPKCH* MJKBBDNJFDN; // 0x28
    ::RPG::Client::LittleGame::Match3::OpponentRole BDPIMPJOJBK; // 0x30
    ::System::Boolean AELFMDGFAIK; // 0x34
    ::System::Boolean LLMLOGNFFCD; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::UnityEngine::Vector2 ICGKFDEILKA; // 0x38
    ::System::UInt32 IGDOFKLAILH; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174945D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGJBEDDBAJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGJBEDDBAJH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GGJBEDDBAJH* (*)(::RPG::Client::MatchThreeBoard*, ::DHOKPKHPKCH*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17493FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GGJBEDDBAJH* BPLPBPMEODA(::RPG::Client::MatchThreeBoard* a1, ::DHOKPKHPKCH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGJBEDDBAJH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJBEDDBAJH* (*)(::RPG::Client::MatchThreeBoard*, ::DHOKPKHPKCH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGJBEDDBAJH_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0x17494070u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGJBEDDBAJH_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGJBEDDBAJH_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x17494100u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGJBEDDBAJH_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGJBEDDBAJH_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LGAOOKPFIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAOOKPFIMF { static constexpr ::std::uintptr_t rva = 0x17494580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAOOKPFIMF"; using Fn = Fn_LGAOOKPFIMF; };
    ::System::Void LGAOOKPFIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGJBEDDBAJH_LGAOOKPFIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGJBEDDBAJH_LGAOOKPFIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGJBEDDBAJH) == 0x48, "GGJBEDDBAJH size mismatch");
static_assert(offsetof(GGJBEDDBAJH, MJKBBDNJFDN) == 0x28, "GGJBEDDBAJH.MJKBBDNJFDN offset mismatch");
static_assert(offsetof(GGJBEDDBAJH, BDPIMPJOJBK) == 0x30, "GGJBEDDBAJH.BDPIMPJOJBK offset mismatch");
static_assert(offsetof(GGJBEDDBAJH, AELFMDGFAIK) == 0x34, "GGJBEDDBAJH.AELFMDGFAIK offset mismatch");
static_assert(offsetof(GGJBEDDBAJH, LLMLOGNFFCD) == 0x35, "GGJBEDDBAJH.LLMLOGNFFCD offset mismatch");
static_assert(offsetof(GGJBEDDBAJH, ICGKFDEILKA) == 0x38, "GGJBEDDBAJH.ICGKFDEILKA offset mismatch");
static_assert(offsetof(GGJBEDDBAJH, IGDOFKLAILH) == 0x40, "GGJBEDDBAJH.IGDOFKLAILH offset mismatch");
UNITYSDK_DIAG_POP
