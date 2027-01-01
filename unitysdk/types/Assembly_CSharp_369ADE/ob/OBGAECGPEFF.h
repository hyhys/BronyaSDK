#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OBGAECGPEFF_JLEAOOKNMPO_OFFSET UNITYSDK_OFFSET(0xCE584F0)

namespace offsets {
struct OBGAECGPEFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57293u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JLEAOOKNMPO = 0xCE584F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBGAECGPEFF_TypeDefinitionIndex = 57293u;
#pragma pack(push, 1)
class OBGAECGPEFF : public ::Il2CppObject {
public:
    using FIACOPJKGLF = ::OBGAECGPEFF__FIACOPJKGLF;
    using IterState = ::OBGAECGPEFF__IterState;
    using HMNLNCHNJMA = ::OBGAECGPEFF__HMNLNCHNJMA;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JLEAOOKNMPO = ::System::String* (*)(::Il2CppList<::OBGAECGPEFF__FIACOPJKGLF>**, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_JLEAOOKNMPO { static constexpr ::std::uintptr_t rva = 0xCE584F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLEAOOKNMPO"; using Fn = Fn_JLEAOOKNMPO; };
    static ::System::String* JLEAOOKNMPO(::Il2CppList<::OBGAECGPEFF__FIACOPJKGLF>** a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBGAECGPEFF_JLEAOOKNMPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppList<::OBGAECGPEFF__FIACOPJKGLF>**, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBGAECGPEFF_JLEAOOKNMPO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBGAECGPEFF) == 0x10, "OBGAECGPEFF size mismatch");
UNITYSDK_DIAG_POP
