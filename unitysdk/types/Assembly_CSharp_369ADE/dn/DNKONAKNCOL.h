#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DNKONAKNCOL_CTOR_OFFSET UNITYSDK_OFFSET(0x13E82340)

namespace offsets {
struct DNKONAKNCOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87446u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGHEGHLPIDH = 0x10u;
    static constexpr ::std::size_t kField_GBCGKDHLIKO = 0x18u;
    static constexpr ::std::size_t kField_EHGGOCGBBLJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E82340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNKONAKNCOL_TypeDefinitionIndex = 87446u;
#pragma pack(push, 1)
class DNKONAKNCOL : public ::Il2CppObject {
public:
    ::Il2CppArray<::DACEDJLJOGK*>* PGHEGHLPIDH; // 0x10
    ::RPG::Client::TextID GBCGKDHLIKO; // 0x18
    ::System::UInt32 EHGGOCGBBLJ; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E82340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNKONAKNCOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNKONAKNCOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNKONAKNCOL) == 0x30, "DNKONAKNCOL size mismatch");
static_assert(offsetof(DNKONAKNCOL, PGHEGHLPIDH) == 0x10, "DNKONAKNCOL.PGHEGHLPIDH offset mismatch");
static_assert(offsetof(DNKONAKNCOL, GBCGKDHLIKO) == 0x18, "DNKONAKNCOL.GBCGKDHLIKO offset mismatch");
static_assert(offsetof(DNKONAKNCOL, EHGGOCGBBLJ) == 0x28, "DNKONAKNCOL.EHGGOCGBBLJ offset mismatch");
UNITYSDK_DIAG_POP
