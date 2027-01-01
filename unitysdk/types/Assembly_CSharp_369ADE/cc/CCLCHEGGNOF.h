#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hl/HLHIKGINAHB.h"

#define CCLCHEGGNOF_CTOR_OFFSET UNITYSDK_OFFSET(0xDAD2230)

namespace offsets {
struct CCLCHEGGNOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60023u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLEMJHLPFJM = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAD2230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCLCHEGGNOF_TypeDefinitionIndex = 60023u;
#pragma pack(push, 1)
class CCLCHEGGNOF : public ::HLHIKGINAHB {
public:
    ::RPG::GameCore::ICharacterRowData* MLEMJHLPFJM; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAD2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCLCHEGGNOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCLCHEGGNOF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCLCHEGGNOF) == 0x80, "CCLCHEGGNOF size mismatch");
static_assert(offsetof(CCLCHEGGNOF, MLEMJHLPFJM) == 0x78, "CCLCHEGGNOF.MLEMJHLPFJM offset mismatch");
UNITYSDK_DIAG_POP
