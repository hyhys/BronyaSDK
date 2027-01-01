#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFGNIJJEEFM_APEKMCOPAGJ_OFFSET UNITYSDK_OFFSET(0x177346F0)
#define HFGNIJJEEFM_FAAJALELEDO_OFFSET UNITYSDK_OFFSET(0x17734790)

namespace offsets {
struct HFGNIJJEEFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81333u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_APEKMCOPAGJ = 0x177346F0u;
    static constexpr ::std::uintptr_t kRva_FAAJALELEDO = 0x17734790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFGNIJJEEFM_TypeDefinitionIndex = 81333u;
#pragma pack(push, 1)
class HFGNIJJEEFM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_APEKMCOPAGJ = ::Il2CppList<::RPG::GameCore::IngredientKind>* (*)(::OIFNCDILIHL*, const ::MethodInfo*);
    struct Hook_APEKMCOPAGJ { static constexpr ::std::uintptr_t rva = 0x177346F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APEKMCOPAGJ"; using Fn = Fn_APEKMCOPAGJ; };
    static ::Il2CppList<::RPG::GameCore::IngredientKind>* APEKMCOPAGJ(::OIFNCDILIHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFGNIJJEEFM_APEKMCOPAGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::IngredientKind>* (*)(::OIFNCDILIHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFGNIJJEEFM_APEKMCOPAGJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FAAJALELEDO = ::System::Boolean (*)(::OIFNCDILIHL*, const ::MethodInfo*);
    struct Hook_FAAJALELEDO { static constexpr ::std::uintptr_t rva = 0x17734790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAAJALELEDO"; using Fn = Fn_FAAJALELEDO; };
    static ::System::Boolean FAAJALELEDO(::OIFNCDILIHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFGNIJJEEFM_FAAJALELEDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OIFNCDILIHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFGNIJJEEFM_FAAJALELEDO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFGNIJJEEFM) == 0x10, "HFGNIJJEEFM size mismatch");
UNITYSDK_DIAG_POP
