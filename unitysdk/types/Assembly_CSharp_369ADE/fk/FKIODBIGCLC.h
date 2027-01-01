#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKIODBIGCLC_JOKCJKOHIAJ_OFFSET UNITYSDK_OFFSET(0x1725BAA0)

namespace offsets {
struct FKIODBIGCLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66092u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JOKCJKOHIAJ = 0x1725BAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKIODBIGCLC_TypeDefinitionIndex = 66092u;
#pragma pack(push, 1)
class FKIODBIGCLC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JOKCJKOHIAJ = ::MOILELMFJPL* (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::ChimeraEvaluationCondition*, const ::MethodInfo*);
    struct Hook_JOKCJKOHIAJ { static constexpr ::std::uintptr_t rva = 0x1725BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOKCJKOHIAJ"; using Fn = Fn_JOKCJKOHIAJ; };
    static ::MOILELMFJPL* JOKCJKOHIAJ(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::ChimeraEvaluationCondition* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIODBIGCLC_JOKCJKOHIAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOILELMFJPL* (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::ChimeraEvaluationCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIODBIGCLC_JOKCJKOHIAJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKIODBIGCLC) == 0x10, "FKIODBIGCLC size mismatch");
UNITYSDK_DIAG_POP
