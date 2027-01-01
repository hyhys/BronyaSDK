#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NIDABKMJPLP_HGHOPHJKEKB_OFFSET UNITYSDK_OFFSET(0xCC6BD60)
#define NIDABKMJPLP_KPBFEKFKNGL_OFFSET UNITYSDK_OFFSET(0xCC6C0C0)
#define NIDABKMJPLP_BCMKKGHEAFK_OFFSET UNITYSDK_OFFSET(0xCC6C8E0)
#define NIDABKMJPLP_COEMCOBPMKD_OFFSET UNITYSDK_OFFSET(0xCC6D520)

namespace offsets {
struct NIDABKMJPLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81426u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HGHOPHJKEKB = 0xCC6BD60u;
    static constexpr ::std::uintptr_t kRva_KPBFEKFKNGL = 0xCC6C0C0u;
    static constexpr ::std::uintptr_t kRva_BCMKKGHEAFK = 0xCC6C8E0u;
    static constexpr ::std::uintptr_t kRva_COEMCOBPMKD = 0xCC6D520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIDABKMJPLP_TypeDefinitionIndex = 81426u;
#pragma pack(push, 1)
class NIDABKMJPLP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HGHOPHJKEKB = ::System::Boolean (*)(::NOEOAMBCKHB*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HGHOPHJKEKB { static constexpr ::std::uintptr_t rva = 0xCC6BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGHOPHJKEKB"; using Fn = Fn_HGHOPHJKEKB; };
    static ::System::Boolean HGHOPHJKEKB(::NOEOAMBCKHB* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIDABKMJPLP_HGHOPHJKEKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NOEOAMBCKHB*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIDABKMJPLP_HGHOPHJKEKB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KPBFEKFKNGL = ::NOEOAMBCKHB* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KPBFEKFKNGL { static constexpr ::std::uintptr_t rva = 0xCC6C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPBFEKFKNGL"; using Fn = Fn_KPBFEKFKNGL; };
    static ::NOEOAMBCKHB* KPBFEKFKNGL(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIDABKMJPLP_KPBFEKFKNGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NOEOAMBCKHB* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIDABKMJPLP_KPBFEKFKNGL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BCMKKGHEAFK = ::System::Void (*)(::NOEOAMBCKHB*, ::Il2CppObject*, ::Il2CppList<::RPG::GameCore::IngredientKind>*, const ::MethodInfo*);
    struct Hook_BCMKKGHEAFK { static constexpr ::std::uintptr_t rva = 0xCC6C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCMKKGHEAFK"; using Fn = Fn_BCMKKGHEAFK; };
    static ::System::Void BCMKKGHEAFK(::NOEOAMBCKHB* a1, ::Il2CppObject* a2, ::Il2CppList<::RPG::GameCore::IngredientKind>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIDABKMJPLP_BCMKKGHEAFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::NOEOAMBCKHB*, ::Il2CppObject*, ::Il2CppList<::RPG::GameCore::IngredientKind>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIDABKMJPLP_BCMKKGHEAFK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_COEMCOBPMKD = ::System::Int32 (*)(::Il2CppObject*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*);
    struct Hook_COEMCOBPMKD { static constexpr ::std::uintptr_t rva = 0xCC6D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COEMCOBPMKD"; using Fn = Fn_COEMCOBPMKD; };
    static ::System::Int32 COEMCOBPMKD(::Il2CppObject* a1, ::RPG::GameCore::IngredientKind a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIDABKMJPLP_COEMCOBPMKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIDABKMJPLP_COEMCOBPMKD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIDABKMJPLP) == 0x10, "NIDABKMJPLP size mismatch");
UNITYSDK_DIAG_POP
