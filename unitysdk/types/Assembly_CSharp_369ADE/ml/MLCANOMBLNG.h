#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MLCANOMBLNG_CTOR_OFFSET UNITYSDK_OFFSET(0xC9F2A10)
#define MLCANOMBLNG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC9F2980)
#define MLCANOMBLNG_NJOBMENFBFJ_OFFSET UNITYSDK_OFFSET(0xC9F2A20)
#define MLCANOMBLNG_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC9F2A80)

namespace offsets {
struct MLCANOMBLNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74377u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNHBIOJOFDK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9F2A10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC9F2980u;
    static constexpr ::std::uintptr_t kRva_NJOBMENFBFJ = 0xC9F2A20u;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC9F2A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLCANOMBLNG_TypeDefinitionIndex = 74377u;
#pragma pack(push, 1)
class MLCANOMBLNG : public ::Il2CppObject {
public:
    ::NPHJFBGENAO* CNHBIOJOFDK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9F2A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCANOMBLNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCANOMBLNG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MLCANOMBLNG* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC9F2980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MLCANOMBLNG* BPLPBPMEODA(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCANOMBLNG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MLCANOMBLNG* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCANOMBLNG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NJOBMENFBFJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJOBMENFBFJ { static constexpr ::std::uintptr_t rva = 0xC9F2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJOBMENFBFJ"; using Fn = Fn_NJOBMENFBFJ; };
    ::System::Void NJOBMENFBFJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCANOMBLNG_NJOBMENFBFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCANOMBLNG_NJOBMENFBFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::Client::BattleUITeamBlockItemViewData*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC9F2A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::Client::BattleUITeamBlockItemViewData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCANOMBLNG_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleUITeamBlockItemViewData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCANOMBLNG_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLCANOMBLNG) == 0x18, "MLCANOMBLNG size mismatch");
static_assert(offsetof(MLCANOMBLNG, CNHBIOJOFDK) == 0x10, "MLCANOMBLNG.CNHBIOJOFDK offset mismatch");
UNITYSDK_DIAG_POP
