#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JPKMONFPENA_PJOFIPHAOBA_OFFSET UNITYSDK_OFFSET(0xC1E72D0)

namespace offsets {
struct JPKMONFPENA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52024u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PJOFIPHAOBA = 0xC1E72D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPKMONFPENA_TypeDefinitionIndex = 52024u;
#pragma pack(push, 1)
class JPKMONFPENA : public ::Il2CppObject {
public:
    using EAHPFGKFCEL = ::JPKMONFPENA__EAHPFGKFCEL;
    using NPPPBCIDAAH = ::JPKMONFPENA__NPPPBCIDAAH;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PJOFIPHAOBA = ::System::Void (*)(::RPG::Client::MonoRemainTimer*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PJOFIPHAOBA { static constexpr ::std::uintptr_t rva = 0xC1E72D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJOFIPHAOBA"; using Fn = Fn_PJOFIPHAOBA; };
    static ::System::Void PJOFIPHAOBA(::RPG::Client::MonoRemainTimer* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKMONFPENA_PJOFIPHAOBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MonoRemainTimer*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKMONFPENA_PJOFIPHAOBA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPKMONFPENA) == 0x10, "JPKMONFPENA size mismatch");
UNITYSDK_DIAG_POP
