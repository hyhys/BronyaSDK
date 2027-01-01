#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JKFJOFFAFCG_CTOR_OFFSET UNITYSDK_OFFSET(0xC130A70)
#define JKFJOFFAFCG_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0xC130810)

namespace offsets {
struct JKFJOFFAFCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66509u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC130A70u;
    static constexpr ::std::uintptr_t kRva_KHJNHDOJDDP = 0xC130810u;
    static constexpr int kSlot_KHJNHDOJDDP = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKFJOFFAFCG_TypeDefinitionIndex = 66509u;
#pragma pack(push, 1)
class JKFJOFFAFCG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC130A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKFJOFFAFCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKFJOFFAFCG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHJNHDOJDDP = ::RPG::GameCore::FixPoint (*)(void*, ::EDKEDOENAKO*, ::RPG::GameCore::ExpeditionBattleBranchConditionKey, const ::MethodInfo*);
    struct Hook_KHJNHDOJDDP { static constexpr ::std::uintptr_t rva = 0xC130810u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KHJNHDOJDDP"; using Fn = Fn_KHJNHDOJDDP; };
    ::RPG::GameCore::FixPoint KHJNHDOJDDP(::EDKEDOENAKO* a1, ::RPG::GameCore::ExpeditionBattleBranchConditionKey a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKFJOFFAFCG_KHJNHDOJDDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::EDKEDOENAKO*, ::RPG::GameCore::ExpeditionBattleBranchConditionKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKFJOFFAFCG_KHJNHDOJDDP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_KHJNHDOJDDP(::EDKEDOENAKO* a1, ::RPG::GameCore::ExpeditionBattleBranchConditionKey a2) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKFJOFFAFCG) == 0x10, "JKFJOFFAFCG size mismatch");
UNITYSDK_DIAG_POP
