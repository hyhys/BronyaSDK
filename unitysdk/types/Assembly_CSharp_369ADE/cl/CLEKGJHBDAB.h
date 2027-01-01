#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define CLEKGJHBDAB_CTOR_OFFSET UNITYSDK_OFFSET(0xED4B530)
#define CLEKGJHBDAB_IIGINGICOLL_OFFSET UNITYSDK_OFFSET(0xED4B420)

namespace offsets {
struct CLEKGJHBDAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72846u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBJHFKGGHKP = 0x10u;
    static constexpr ::std::size_t kField_OKDKLBDEKHC = 0x18u;
    static constexpr ::std::size_t kField_GACLJJDFHIK = 0x20u;
    static constexpr ::std::size_t kField_NCKPDKAOMFG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED4B530u;
    static constexpr ::std::uintptr_t kRva_IIGINGICOLL = 0xED4B420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLEKGJHBDAB_TypeDefinitionIndex = 72846u;
#pragma pack(push, 1)
class CLEKGJHBDAB : public ::Il2CppObject {
public:
    ::JIDKACGCHMA* MBJHFKGGHKP; // 0x10
    ::CFINHCPMLBB* OKDKLBDEKHC; // 0x18
    ::Il2CppArray<::RPG::Client::Freelook3rdRigParams*>* GACLJJDFHIK; // 0x20
    ::UnityEngine::Vector2 NCKPDKAOMFG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED4B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLEKGJHBDAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLEKGJHBDAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIGINGICOLL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IIGINGICOLL { static constexpr ::std::uintptr_t rva = 0xED4B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIGINGICOLL"; using Fn = Fn_IIGINGICOLL; };
    ::System::Boolean IIGINGICOLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLEKGJHBDAB_IIGINGICOLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLEKGJHBDAB_IIGINGICOLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLEKGJHBDAB) == 0x30, "CLEKGJHBDAB size mismatch");
static_assert(offsetof(CLEKGJHBDAB, MBJHFKGGHKP) == 0x10, "CLEKGJHBDAB.MBJHFKGGHKP offset mismatch");
static_assert(offsetof(CLEKGJHBDAB, OKDKLBDEKHC) == 0x18, "CLEKGJHBDAB.OKDKLBDEKHC offset mismatch");
static_assert(offsetof(CLEKGJHBDAB, GACLJJDFHIK) == 0x20, "CLEKGJHBDAB.GACLJJDFHIK offset mismatch");
static_assert(offsetof(CLEKGJHBDAB, NCKPDKAOMFG) == 0x28, "CLEKGJHBDAB.NCKPDKAOMFG offset mismatch");
UNITYSDK_DIAG_POP
