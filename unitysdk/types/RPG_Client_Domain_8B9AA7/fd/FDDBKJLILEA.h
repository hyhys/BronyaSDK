#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define FDDBKJLILEA_AJECEFNAMHK_OFFSET UNITYSDK_OFFSET(0x1E509900)
#define FDDBKJLILEA_INFCLOEFHMG_OFFSET UNITYSDK_OFFSET(0x1E507E20)

namespace offsets {
struct FDDBKJLILEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43310u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AJECEFNAMHK = 0x1E509900u;
    static constexpr ::std::uintptr_t kRva_INFCLOEFHMG = 0x1E507E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDDBKJLILEA_TypeDefinitionIndex = 43310u;
#pragma pack(push, 1)
class FDDBKJLILEA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AJECEFNAMHK = ::System::Boolean (*)(::FEPMIILHIDF*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_AJECEFNAMHK { static constexpr ::std::uintptr_t rva = 0x1E509900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJECEFNAMHK"; using Fn = Fn_AJECEFNAMHK; };
    static ::System::Boolean AJECEFNAMHK(::FEPMIILHIDF* a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDDBKJLILEA_AJECEFNAMHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FEPMIILHIDF*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDDBKJLILEA_AJECEFNAMHK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_INFCLOEFHMG = ::Il2CppObject* (*)(::FEPMIILHIDF*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_INFCLOEFHMG { static constexpr ::std::uintptr_t rva = 0x1E507E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INFCLOEFHMG"; using Fn = Fn_INFCLOEFHMG; };
    static ::Il2CppObject* INFCLOEFHMG(::FEPMIILHIDF* a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDDBKJLILEA_INFCLOEFHMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::FEPMIILHIDF*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDDBKJLILEA_INFCLOEFHMG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDDBKJLILEA) == 0x10, "FDDBKJLILEA size mismatch");
UNITYSDK_DIAG_POP
