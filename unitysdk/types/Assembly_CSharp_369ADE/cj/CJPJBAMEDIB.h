#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fn/FNIDIOCNBBI.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BombType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define CJPJBAMEDIB_CTOR_OFFSET UNITYSDK_OFFSET(0xEA97850)
#define CJPJBAMEDIB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xEA97660)
#define CJPJBAMEDIB_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xEA976E0)
#define CJPJBAMEDIB_LGAOOKPFIMF_OFFSET UNITYSDK_OFFSET(0xEA97800)

namespace offsets {
struct CJPJBAMEDIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68990u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEKGEPDLOCE = 0x28u;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA97850u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xEA97660u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xEA976E0u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_LGAOOKPFIMF = 0xEA97800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJPJBAMEDIB_TypeDefinitionIndex = 68990u;
#pragma pack(push, 1)
class CJPJBAMEDIB : public ::FNIDIOCNBBI {
public:
    ::RPG::GameCore::Match3::BombType FEKGEPDLOCE; // 0x28
    ::UnityEngine::Vector2Int PECPBEOHOJC; // 0x2C
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA97850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJPJBAMEDIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJPJBAMEDIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CJPJBAMEDIB* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xEA97660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CJPJBAMEDIB* BPLPBPMEODA(::RPG::Client::MatchThreeBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJPJBAMEDIB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJPJBAMEDIB* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJPJBAMEDIB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xEA976E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJPJBAMEDIB_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJPJBAMEDIB_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LGAOOKPFIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAOOKPFIMF { static constexpr ::std::uintptr_t rva = 0xEA97800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAOOKPFIMF"; using Fn = Fn_LGAOOKPFIMF; };
    ::System::Void LGAOOKPFIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJPJBAMEDIB_LGAOOKPFIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJPJBAMEDIB_LGAOOKPFIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJPJBAMEDIB) == 0x38, "CJPJBAMEDIB size mismatch");
static_assert(offsetof(CJPJBAMEDIB, FEKGEPDLOCE) == 0x28, "CJPJBAMEDIB.FEKGEPDLOCE offset mismatch");
static_assert(offsetof(CJPJBAMEDIB, PECPBEOHOJC) == 0x2C, "CJPJBAMEDIB.PECPBEOHOJC offset mismatch");
UNITYSDK_DIAG_POP
