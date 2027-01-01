#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActionBarEventAction.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define PNADGAFDGPL_CTOR_OFFSET UNITYSDK_OFFSET(0xD48B4C0)
#define PNADGAFDGPL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xD48B4D0)
#define PNADGAFDGPL_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xD48B4E0)

namespace offsets {
struct PNADGAFDGPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74405u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DEKMFELPCBO = 0x10u;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x18u;
    static constexpr ::std::size_t kField_ENGGCENAFPM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD48B4C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xD48B4D0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xD48B4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNADGAFDGPL_TypeDefinitionIndex = 74405u;
#pragma pack(push, 1)
class PNADGAFDGPL : public ::Il2CppObject {
public:
    ::DNBDPIOLLHH* DEKMFELPCBO; // 0x10
    ::UnityEngine::Vector2 PECPBEOHOJC; // 0x18
    ::RPG::Client::ActionBarEventAction ENGGCENAFPM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD48B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNADGAFDGPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNADGAFDGPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DNBDPIOLLHH*, ::RPG::Client::ActionBarEventAction, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xD48B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DNBDPIOLLHH* a1, ::RPG::Client::ActionBarEventAction a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNADGAFDGPL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNBDPIOLLHH*, ::RPG::Client::ActionBarEventAction, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNADGAFDGPL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::DNBDPIOLLHH*, ::RPG::Client::ActionBarEventAction, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xD48B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::DNBDPIOLLHH* a1, ::RPG::Client::ActionBarEventAction a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNADGAFDGPL_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNBDPIOLLHH*, ::RPG::Client::ActionBarEventAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNADGAFDGPL_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNADGAFDGPL) == 0x28, "PNADGAFDGPL size mismatch");
static_assert(offsetof(PNADGAFDGPL, DEKMFELPCBO) == 0x10, "PNADGAFDGPL.DEKMFELPCBO offset mismatch");
static_assert(offsetof(PNADGAFDGPL, PECPBEOHOJC) == 0x18, "PNADGAFDGPL.PECPBEOHOJC offset mismatch");
static_assert(offsetof(PNADGAFDGPL, ENGGCENAFPM) == 0x20, "PNADGAFDGPL.ENGGCENAFPM offset mismatch");
UNITYSDK_DIAG_POP
