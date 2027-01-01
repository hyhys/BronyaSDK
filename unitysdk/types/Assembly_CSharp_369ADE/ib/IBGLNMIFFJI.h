#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBGLNMIFFJI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x179207E0)
#define IBGLNMIFFJI_ODHGGOOEIAC_OFFSET UNITYSDK_OFFSET(0x17920A60)

namespace offsets {
struct IBGLNMIFFJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79126u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x179207E0u;
    static constexpr ::std::uintptr_t kRva_ODHGGOOEIAC = 0x17920A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBGLNMIFFJI_TypeDefinitionIndex = 79126u;
#pragma pack(push, 1)
class IBGLNMIFFJI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::JCHBFEIOIHA* (*)(::RPG::GameCore::HipplenIncidentStepConfig*, ::PKBOFOOJCGL*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x179207E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JCHBFEIOIHA* BPLPBPMEODA(::RPG::GameCore::HipplenIncidentStepConfig* a1, ::PKBOFOOJCGL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBGLNMIFFJI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCHBFEIOIHA* (*)(::RPG::GameCore::HipplenIncidentStepConfig*, ::PKBOFOOJCGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBGLNMIFFJI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ODHGGOOEIAC = ::JCHBFEIOIHA* (*)(::RPG::GameCore::HipplenIncidentRandomStepConfig*, ::PKBOFOOJCGL*, const ::MethodInfo*);
    struct Hook_ODHGGOOEIAC { static constexpr ::std::uintptr_t rva = 0x17920A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODHGGOOEIAC"; using Fn = Fn_ODHGGOOEIAC; };
    static ::JCHBFEIOIHA* ODHGGOOEIAC(::RPG::GameCore::HipplenIncidentRandomStepConfig* a1, ::PKBOFOOJCGL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBGLNMIFFJI_ODHGGOOEIAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCHBFEIOIHA* (*)(::RPG::GameCore::HipplenIncidentRandomStepConfig*, ::PKBOFOOJCGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBGLNMIFFJI_ODHGGOOEIAC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBGLNMIFFJI) == 0x10, "IBGLNMIFFJI size mismatch");
UNITYSDK_DIAG_POP
