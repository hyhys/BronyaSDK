#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MPOIBBBIADJ_KLKHEGGHOLA_OFFSET UNITYSDK_OFFSET(0xCAA31E0)
#define MPOIBBBIADJ_MPDMJBILNMI_OFFSET UNITYSDK_OFFSET(0xCAA3290)
#define MPOIBBBIADJ_NJLICGGKCAB_OFFSET UNITYSDK_OFFSET(0xCAA3310)

namespace offsets {
struct MPOIBBBIADJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58077u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KLKHEGGHOLA = 0xCAA31E0u;
    static constexpr ::std::uintptr_t kRva_MPDMJBILNMI = 0xCAA3290u;
    static constexpr ::std::uintptr_t kRva_NJLICGGKCAB = 0xCAA3310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPOIBBBIADJ_TypeDefinitionIndex = 58077u;
#pragma pack(push, 1)
class MPOIBBBIADJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KLKHEGGHOLA = ::System::Boolean (*)(::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_KLKHEGGHOLA { static constexpr ::std::uintptr_t rva = 0xCAA31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLKHEGGHOLA"; using Fn = Fn_KLKHEGGHOLA; };
    static ::System::Boolean KLKHEGGHOLA(::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* a1, ::RPG::GameCore::TurnBasedModifierInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPOIBBBIADJ_KLKHEGGHOLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPOIBBBIADJ_KLKHEGGHOLA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MPDMJBILNMI = ::System::Boolean (*)(::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_MPDMJBILNMI { static constexpr ::std::uintptr_t rva = 0xCAA3290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPDMJBILNMI"; using Fn = Fn_MPDMJBILNMI; };
    static ::System::Boolean MPDMJBILNMI(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPOIBBBIADJ_MPDMJBILNMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPOIBBBIADJ_MPDMJBILNMI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NJLICGGKCAB = ::System::Boolean (*)(::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NJLICGGKCAB { static constexpr ::std::uintptr_t rva = 0xCAA3310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJLICGGKCAB"; using Fn = Fn_NJLICGGKCAB; };
    static ::System::Boolean NJLICGGKCAB(::RPG::GameCore::TurnBasedModifierInstance* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPOIBBBIADJ_NJLICGGKCAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPOIBBBIADJ_NJLICGGKCAB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPOIBBBIADJ) == 0x10, "MPOIBBBIADJ size mismatch");
UNITYSDK_DIAG_POP
