#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/if/IFNMPBPNBIF.h"

#define NFIOJDHJNBP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7589A0)
#define NFIOJDHJNBP_MIDKKNAGOFA_OFFSET UNITYSDK_OFFSET(0x1E7589B0)

namespace offsets {
struct NFIOJDHJNBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37970u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7589A0u;
    static constexpr ::std::uintptr_t kRva_MIDKKNAGOFA = 0x1E7589B0u;
    static constexpr int kSlot_MIDKKNAGOFA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFIOJDHJNBP_TypeDefinitionIndex = 37970u;
#pragma pack(push, 1)
class NFIOJDHJNBP : public ::IFNMPBPNBIF {
public:
    ::RPG::GameCore::DiceCombatDiceSelectorConfig_SpecialEffect* IGHAHBNLIJA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::DiceCombatDiceSelectorConfig_SpecialEffect*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7589A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::DiceCombatDiceSelectorConfig_SpecialEffect* a1, ::EGDGOMKKEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFIOJDHJNBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DiceCombatDiceSelectorConfig_SpecialEffect*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFIOJDHJNBP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MIDKKNAGOFA = ::Il2CppList<::GLPPDCIBMIH*>* (*)(void*, ::IJFIHJJPHNA*, ::Il2CppList<::GLPPDCIBMIH*>*, const ::MethodInfo*);
    struct Hook_MIDKKNAGOFA { static constexpr ::std::uintptr_t rva = 0x1E7589B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MIDKKNAGOFA"; using Fn = Fn_MIDKKNAGOFA; };
    ::Il2CppList<::GLPPDCIBMIH*>* MIDKKNAGOFA(::IJFIHJJPHNA* a1, ::Il2CppList<::GLPPDCIBMIH*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFIOJDHJNBP_MIDKKNAGOFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GLPPDCIBMIH*>* (*)(void*, ::IJFIHJJPHNA*, ::Il2CppList<::GLPPDCIBMIH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFIOJDHJNBP_MIDKKNAGOFA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppList<::GLPPDCIBMIH*>* CallVirtual_MIDKKNAGOFA(::IJFIHJJPHNA* a1, ::Il2CppList<::GLPPDCIBMIH*>* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::GLPPDCIBMIH*>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFIOJDHJNBP) == 0x20, "NFIOJDHJNBP size mismatch");
static_assert(offsetof(NFIOJDHJNBP, IGHAHBNLIJA) == 0x18, "NFIOJDHJNBP.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
