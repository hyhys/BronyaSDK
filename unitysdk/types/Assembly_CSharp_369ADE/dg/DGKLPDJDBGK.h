#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fn/FNIDIOCNBBI.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define DGKLPDJDBGK_CTOR_OFFSET UNITYSDK_OFFSET(0x103677D0)
#define DGKLPDJDBGK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x103675B0)
#define DGKLPDJDBGK_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x10367630)
#define DGKLPDJDBGK_ONCLEAR_OFFSET UNITYSDK_OFFSET(0x10367730)
#define DGKLPDJDBGK_LGAOOKPFIMF_OFFSET UNITYSDK_OFFSET(0x10367780)

namespace offsets {
struct DGKLPDJDBGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68991u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEGFCMEEEKC = 0x28u;
    static constexpr ::std::size_t kField_ICGKFDEILKA = 0x30u;
    static constexpr ::std::size_t kField_OLCHHDKKPLI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x103677D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x103675B0u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x10367630u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_OnClear = 0x10367730u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_LGAOOKPFIMF = 0x10367780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGKLPDJDBGK_TypeDefinitionIndex = 68991u;
#pragma pack(push, 1)
class DGKLPDJDBGK : public ::FNIDIOCNBBI {
public:
    ::JEANAIHDCAA* IEGFCMEEEKC; // 0x28
    ::UnityEngine::Vector2Int ICGKFDEILKA; // 0x30
    ::UnityEngine::Vector2Int OLCHHDKKPLI; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x103677D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKLPDJDBGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKLPDJDBGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DGKLPDJDBGK* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x103675B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DGKLPDJDBGK* BPLPBPMEODA(::RPG::Client::MatchThreeBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKLPDJDBGK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DGKLPDJDBGK* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKLPDJDBGK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x10367630u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKLPDJDBGK_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKLPDJDBGK_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0x10367730u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKLPDJDBGK_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKLPDJDBGK_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LGAOOKPFIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAOOKPFIMF { static constexpr ::std::uintptr_t rva = 0x10367780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAOOKPFIMF"; using Fn = Fn_LGAOOKPFIMF; };
    ::System::Void LGAOOKPFIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKLPDJDBGK_LGAOOKPFIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKLPDJDBGK_LGAOOKPFIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGKLPDJDBGK) == 0x40, "DGKLPDJDBGK size mismatch");
static_assert(offsetof(DGKLPDJDBGK, IEGFCMEEEKC) == 0x28, "DGKLPDJDBGK.IEGFCMEEEKC offset mismatch");
static_assert(offsetof(DGKLPDJDBGK, ICGKFDEILKA) == 0x30, "DGKLPDJDBGK.ICGKFDEILKA offset mismatch");
static_assert(offsetof(DGKLPDJDBGK, OLCHHDKKPLI) == 0x38, "DGKLPDJDBGK.OLCHHDKKPLI offset mismatch");
UNITYSDK_DIAG_POP
