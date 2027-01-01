#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_HHFABLMIEKL_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayTarget_RogueHP__HHFABLMIEKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71888u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EIAKNONOIHA = 0x0u;
    static constexpr ::std::size_t kField_JODLKJEJKIO = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayTarget_RogueHP__HHFABLMIEKL_TypeDefinitionIndex = 71888u;
#pragma pack(push, 1)
struct WolfBroGunPlayTarget_RogueHP__HHFABLMIEKL {
    ::System::Int32 EIAKNONOIHA; // 0x0
    ::System::Int32 JODLKJEJKIO; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_HHFABLMIEKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_HHFABLMIEKL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayTarget_RogueHP__HHFABLMIEKL) == 0x8, "WolfBroGunPlayTarget_RogueHP__HHFABLMIEKL size mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_RogueHP__HHFABLMIEKL, EIAKNONOIHA) == 0x0, "WolfBroGunPlayTarget_RogueHP__HHFABLMIEKL.EIAKNONOIHA offset mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_RogueHP__HHFABLMIEKL, JODLKJEJKIO) == 0x4, "WolfBroGunPlayTarget_RogueHP__HHFABLMIEKL.JODLKJEJKIO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
