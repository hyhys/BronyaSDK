#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"

#define HPHDBDFFDDJ_DHLFOMCKGGO_OFFSET UNITYSDK_OFFSET(0x307F2E0)

namespace offsets {
struct HPHDBDFFDDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58297u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DNKFJMBHINL = 0x0u;
    static constexpr ::std::size_t kField_AJHHCOHFIFA = 0x4u;
    static constexpr ::std::uintptr_t kRva_DHLFOMCKGGO = 0x307F2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPHDBDFFDDJ_TypeDefinitionIndex = 58297u;
#pragma pack(push, 1)
struct HPHDBDFFDDJ {
    ::RPG::GameCore::PropertyModifyFunction DNKFJMBHINL; // 0x0
    ::System::Int32 AJHHCOHFIFA; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DHLFOMCKGGO = ::System::Void (*)(void*, ::HPHDBDFFDDJ, const ::MethodInfo*);
    struct Hook_DHLFOMCKGGO { static constexpr ::std::uintptr_t rva = 0x307F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHLFOMCKGGO"; using Fn = Fn_DHLFOMCKGGO; };
    ::System::Void DHLFOMCKGGO(::HPHDBDFFDDJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHDBDFFDDJ_DHLFOMCKGGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPHDBDFFDDJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHDBDFFDDJ_DHLFOMCKGGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPHDBDFFDDJ) == 0x8, "HPHDBDFFDDJ size mismatch");
static_assert(offsetof(HPHDBDFFDDJ, DNKFJMBHINL) == 0x0, "HPHDBDFFDDJ.DNKFJMBHINL offset mismatch");
static_assert(offsetof(HPHDBDFFDDJ, AJHHCOHFIFA) == 0x4, "HPHDBDFFDDJ.AJHHCOHFIFA offset mismatch");
UNITYSDK_DIAG_POP
