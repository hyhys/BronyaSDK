#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NLCKLJDLEPD_CTOR_OFFSET UNITYSDK_OFFSET(0xCCFA440)
#define NLCKLJDLEPD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCCFA3B0)

namespace offsets {
struct NLCKLJDLEPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66531u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCFA440u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCCFA3B0u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLCKLJDLEPD_TypeDefinitionIndex = 66531u;
#pragma pack(push, 1)
class NLCKLJDLEPD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCFA440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCKLJDLEPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCKLJDLEPD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CBFJBNFLHJE* (*)(void*, ::RPG::GameCore::ExpeditionBattleFlowStateType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCCFA3B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::CBFJBNFLHJE* BPLPBPMEODA(::RPG::GameCore::ExpeditionBattleFlowStateType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCKLJDLEPD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CBFJBNFLHJE* (*)(void*, ::RPG::GameCore::ExpeditionBattleFlowStateType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCKLJDLEPD_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::CBFJBNFLHJE* CallVirtual_BPLPBPMEODA(::RPG::GameCore::ExpeditionBattleFlowStateType a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::CBFJBNFLHJE*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLCKLJDLEPD) == 0x10, "NLCKLJDLEPD size mismatch");
UNITYSDK_DIAG_POP
