#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FHMPDLFMOFD_NGBHKLEFLLG_OFFSET UNITYSDK_OFFSET(0x171E1C20)
#define FHMPDLFMOFD_OONNHKJLIEP_OFFSET UNITYSDK_OFFSET(0x171E1DD0)

namespace offsets {
struct FHMPDLFMOFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81439u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NGBHKLEFLLG = 0x171E1C20u;
    static constexpr ::std::uintptr_t kRva_OONNHKJLIEP = 0x171E1DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHMPDLFMOFD_TypeDefinitionIndex = 81439u;
#pragma pack(push, 1)
class FHMPDLFMOFD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NGBHKLEFLLG = ::System::Boolean (*)(::Il2CppObject*, ::OIFNCDILIHL*, ::RPG::GameCore::IngredientKind, ::System::Int32, const ::MethodInfo*);
    struct Hook_NGBHKLEFLLG { static constexpr ::std::uintptr_t rva = 0x171E1C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGBHKLEFLLG"; using Fn = Fn_NGBHKLEFLLG; };
    static ::System::Boolean NGBHKLEFLLG(::Il2CppObject* a1, ::OIFNCDILIHL* a2, ::RPG::GameCore::IngredientKind a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHMPDLFMOFD_NGBHKLEFLLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::OIFNCDILIHL*, ::RPG::GameCore::IngredientKind, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHMPDLFMOFD_NGBHKLEFLLG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OONNHKJLIEP = ::Il2CppList<::EBPAAJCGLAI>* (*)(::Il2CppObject*, ::Il2CppObject*, ::RPG::GameCore::IngredientKind, ::System::Int32, const ::MethodInfo*);
    struct Hook_OONNHKJLIEP { static constexpr ::std::uintptr_t rva = 0x171E1DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OONNHKJLIEP"; using Fn = Fn_OONNHKJLIEP; };
    static ::Il2CppList<::EBPAAJCGLAI>* OONNHKJLIEP(::Il2CppObject* a1, ::Il2CppObject* a2, ::RPG::GameCore::IngredientKind a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHMPDLFMOFD_OONNHKJLIEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::EBPAAJCGLAI>* (*)(::Il2CppObject*, ::Il2CppObject*, ::RPG::GameCore::IngredientKind, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHMPDLFMOFD_OONNHKJLIEP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHMPDLFMOFD) == 0x10, "FHMPDLFMOFD size mismatch");
UNITYSDK_DIAG_POP
