#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fn/FNIDIOCNBBI.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define PKEOFPGGPEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD404610)
#define PKEOFPGGPEJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD404480)
#define PKEOFPGGPEJ_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xD404500)
#define PKEOFPGGPEJ_LGAOOKPFIMF_OFFSET UNITYSDK_OFFSET(0xD4045C0)

namespace offsets {
struct PKEOFPGGPEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69009u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD404610u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD404480u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xD404500u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_LGAOOKPFIMF = 0xD4045C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKEOFPGGPEJ_TypeDefinitionIndex = 69009u;
#pragma pack(push, 1)
class PKEOFPGGPEJ : public ::FNIDIOCNBBI {
public:
    ::UnityEngine::Vector2Int PECPBEOHOJC; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD404610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKEOFPGGPEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKEOFPGGPEJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PKEOFPGGPEJ* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD404480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PKEOFPGGPEJ* BPLPBPMEODA(::RPG::Client::MatchThreeBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKEOFPGGPEJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKEOFPGGPEJ* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKEOFPGGPEJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xD404500u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKEOFPGGPEJ_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKEOFPGGPEJ_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LGAOOKPFIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAOOKPFIMF { static constexpr ::std::uintptr_t rva = 0xD4045C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAOOKPFIMF"; using Fn = Fn_LGAOOKPFIMF; };
    ::System::Void LGAOOKPFIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKEOFPGGPEJ_LGAOOKPFIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKEOFPGGPEJ_LGAOOKPFIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKEOFPGGPEJ) == 0x30, "PKEOFPGGPEJ size mismatch");
static_assert(offsetof(PKEOFPGGPEJ, PECPBEOHOJC) == 0x28, "PKEOFPGGPEJ.PECPBEOHOJC offset mismatch");
UNITYSDK_DIAG_POP
