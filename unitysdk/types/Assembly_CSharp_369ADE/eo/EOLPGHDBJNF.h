#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOLPGHDBJNF_CTOR_OFFSET UNITYSDK_OFFSET(0x16FA82F0)
#define EOLPGHDBJNF_KPOBDDBABJG_OFFSET UNITYSDK_OFFSET(0x16FA8150)
#define EOLPGHDBJNF_EKBGBBACMFL_OFFSET UNITYSDK_OFFSET(0x16FA81C0)

namespace offsets {
struct EOLPGHDBJNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66500u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FA82F0u;
    static constexpr ::std::uintptr_t kRva_KPOBDDBABJG = 0x16FA8150u;
    static constexpr ::std::uintptr_t kRva_EKBGBBACMFL = 0x16FA81C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOLPGHDBJNF_TypeDefinitionIndex = 66500u;
#pragma pack(push, 1)
class EOLPGHDBJNF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FA82F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOLPGHDBJNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOLPGHDBJNF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPOBDDBABJG = ::System::String* (*)(void*, ::RPG::GameCore::ExpeditionBattleFlowStateType, const ::MethodInfo*);
    struct Hook_KPOBDDBABJG { static constexpr ::std::uintptr_t rva = 0x16FA8150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPOBDDBABJG"; using Fn = Fn_KPOBDDBABJG; };
    ::System::String* KPOBDDBABJG(::RPG::GameCore::ExpeditionBattleFlowStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOLPGHDBJNF_KPOBDDBABJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::ExpeditionBattleFlowStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOLPGHDBJNF_KPOBDDBABJG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EKBGBBACMFL = ::RPG::GameCore::ExpeditionBattleFlowStateConfig* (*)(void*, ::RPG::GameCore::ExpeditionBattleFlowStateType, const ::MethodInfo*);
    struct Hook_EKBGBBACMFL { static constexpr ::std::uintptr_t rva = 0x16FA81C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKBGBBACMFL"; using Fn = Fn_EKBGBBACMFL; };
    ::RPG::GameCore::ExpeditionBattleFlowStateConfig* EKBGBBACMFL(::RPG::GameCore::ExpeditionBattleFlowStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOLPGHDBJNF_EKBGBBACMFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ExpeditionBattleFlowStateConfig* (*)(void*, ::RPG::GameCore::ExpeditionBattleFlowStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOLPGHDBJNF_EKBGBBACMFL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOLPGHDBJNF) == 0x10, "EOLPGHDBJNF size mismatch");
UNITYSDK_DIAG_POP
