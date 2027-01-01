#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define HOMEENCLPPN_CTOR_OFFSET UNITYSDK_OFFSET(0x178A1590)
#define HOMEENCLPPN_EVALUATE_OFFSET UNITYSDK_OFFSET(0x178A1700)

namespace offsets {
struct HOMEENCLPPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56744u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BCDHGNKEDJG = 0x28u;
    static constexpr ::std::size_t kField_DIJHOMCLPEG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178A1590u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x178A1700u;
    static constexpr int kSlot_Evaluate = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOMEENCLPPN_TypeDefinitionIndex = 56744u;
#pragma pack(push, 1)
class HOMEENCLPPN : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::ByCompareDynamicValue* BCDHGNKEDJG; // 0x28
    ::RPG::GameCore::StringHash DIJHOMCLPEG; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvByCompareDynamicValue*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178A1590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvByCompareDynamicValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMEENCLPPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvByCompareDynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMEENCLPPN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x178A1700u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMEENCLPPN_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMEENCLPPN_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOMEENCLPPN) == 0x38, "HOMEENCLPPN size mismatch");
static_assert(offsetof(HOMEENCLPPN, BCDHGNKEDJG) == 0x28, "HOMEENCLPPN.BCDHGNKEDJG offset mismatch");
static_assert(offsetof(HOMEENCLPPN, DIJHOMCLPEG) == 0x30, "HOMEENCLPPN.DIJHOMCLPEG offset mismatch");
UNITYSDK_DIAG_POP
