#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KBFLAFMONCC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6CFE20)
#define KBFLAFMONCC_EIMOIGKIAGB_OFFSET UNITYSDK_OFFSET(0x1E6CFA00)
#define KBFLAFMONCC_EIMOIGKIAGB_OFFSET_2 UNITYSDK_OFFSET(0x1E6CFAA0)

namespace offsets {
struct KBFLAFMONCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37923u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6CFE20u;
    static constexpr ::std::uintptr_t kRva_EIMOIGKIAGB = 0x1E6CFA00u;
    static constexpr ::std::uintptr_t kRva_EIMOIGKIAGB_2 = 0x1E6CFAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBFLAFMONCC_TypeDefinitionIndex = 37923u;
#pragma pack(push, 1)
class KBFLAFMONCC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6CFE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBFLAFMONCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBFLAFMONCC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EIMOIGKIAGB = ::System::Boolean (*)(::System::Int32, ::RPG::GameCore::DiceCombatValueCompare, ::System::Int32, const ::MethodInfo*);
    struct Hook_EIMOIGKIAGB { static constexpr ::std::uintptr_t rva = 0x1E6CFA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIMOIGKIAGB"; using Fn = Fn_EIMOIGKIAGB; };
    static ::System::Boolean EIMOIGKIAGB(::System::Int32 a1, ::RPG::GameCore::DiceCombatValueCompare a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBFLAFMONCC_EIMOIGKIAGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::RPG::GameCore::DiceCombatValueCompare, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBFLAFMONCC_EIMOIGKIAGB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EIMOIGKIAGB_2 = ::System::Boolean (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::DiceCombatValueCompare, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_EIMOIGKIAGB_2 { static constexpr ::std::uintptr_t rva = 0x1E6CFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIMOIGKIAGB"; using Fn = Fn_EIMOIGKIAGB_2; };
    static ::System::Boolean EIMOIGKIAGB_2(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::DiceCombatValueCompare a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBFLAFMONCC_EIMOIGKIAGB_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::DiceCombatValueCompare, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBFLAFMONCC_EIMOIGKIAGB_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBFLAFMONCC) == 0x10, "KBFLAFMONCC size mismatch");
UNITYSDK_DIAG_POP
