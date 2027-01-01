#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fn/FNIDIOCNBBI.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define EOELEKKGBBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16F99020)
#define EOELEKKGBBJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16F98E70)
#define EOELEKKGBBJ_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x16F98EF0)
#define EOELEKKGBBJ_LGAOOKPFIMF_OFFSET UNITYSDK_OFFSET(0x16F98FD0)

namespace offsets {
struct EOELEKKGBBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68988u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOMFLPDGODN = 0x28u;
    static constexpr ::std::size_t kField_KFIDBNDPNNI = 0x2Cu;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F99020u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16F98E70u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x16F98EF0u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_LGAOOKPFIMF = 0x16F98FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOELEKKGBBJ_TypeDefinitionIndex = 68988u;
#pragma pack(push, 1)
class EOELEKKGBBJ : public ::FNIDIOCNBBI {
public:
    ::System::Boolean LOMFLPDGODN; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 KFIDBNDPNNI; // 0x2C
    ::UnityEngine::Vector2Int PECPBEOHOJC; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F99020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOELEKKGBBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOELEKKGBBJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EOELEKKGBBJ* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16F98E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EOELEKKGBBJ* BPLPBPMEODA(::RPG::Client::MatchThreeBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOELEKKGBBJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOELEKKGBBJ* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOELEKKGBBJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x16F98EF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOELEKKGBBJ_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOELEKKGBBJ_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LGAOOKPFIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAOOKPFIMF { static constexpr ::std::uintptr_t rva = 0x16F98FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAOOKPFIMF"; using Fn = Fn_LGAOOKPFIMF; };
    ::System::Void LGAOOKPFIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOELEKKGBBJ_LGAOOKPFIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOELEKKGBBJ_LGAOOKPFIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOELEKKGBBJ) == 0x38, "EOELEKKGBBJ size mismatch");
static_assert(offsetof(EOELEKKGBBJ, LOMFLPDGODN) == 0x28, "EOELEKKGBBJ.LOMFLPDGODN offset mismatch");
static_assert(offsetof(EOELEKKGBBJ, KFIDBNDPNNI) == 0x2C, "EOELEKKGBBJ.KFIDBNDPNNI offset mismatch");
static_assert(offsetof(EOELEKKGBBJ, PECPBEOHOJC) == 0x30, "EOELEKKGBBJ.PECPBEOHOJC offset mismatch");
UNITYSDK_DIAG_POP
