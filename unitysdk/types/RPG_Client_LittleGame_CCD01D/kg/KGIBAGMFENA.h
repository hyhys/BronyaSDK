#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KGIBAGMFENA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8BA5F0)

namespace offsets {
struct KGIBAGMFENA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44840u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BOJDIGAHJPL = 0x10u;
    static constexpr ::std::size_t kField_MMGFJOCJGDE = 0x18u;
    static constexpr ::std::size_t kField_BIBDONOMAHG = 0x20u;
    static constexpr ::std::size_t kField_IGFOEDHAHNM = 0x28u;
    static constexpr ::std::size_t kField_HHOGEGIGHPM = 0x2Cu;
    static constexpr ::std::size_t kField_POHEIGDPBBO = 0x2Du;
    static constexpr ::std::size_t kField_CKECINOEDKI = 0x2Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8BA5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGIBAGMFENA_TypeDefinitionIndex = 44840u;
#pragma pack(push, 1)
class KGIBAGMFENA : public ::Il2CppObject {
public:
    ::System::String* BOJDIGAHJPL; // 0x10
    ::RPG::GameCore::PropButtonConfig* MMGFJOCJGDE; // 0x18
    ::RPG::GameCore::LevelTriggerInfo* BIBDONOMAHG; // 0x20
    ::System::UInt32 IGFOEDHAHNM; // 0x28
    ::System::Boolean HHOGEGIGHPM; // 0x2C
    ::System::Boolean POHEIGDPBBO; // 0x2D
    ::System::Boolean CKECINOEDKI; // 0x2E
    ::std::uint8_t _tail_pad_0x2F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8BA5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGIBAGMFENA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGIBAGMFENA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGIBAGMFENA) == 0x30, "KGIBAGMFENA size mismatch");
static_assert(offsetof(KGIBAGMFENA, BOJDIGAHJPL) == 0x10, "KGIBAGMFENA.BOJDIGAHJPL offset mismatch");
static_assert(offsetof(KGIBAGMFENA, MMGFJOCJGDE) == 0x18, "KGIBAGMFENA.MMGFJOCJGDE offset mismatch");
static_assert(offsetof(KGIBAGMFENA, BIBDONOMAHG) == 0x20, "KGIBAGMFENA.BIBDONOMAHG offset mismatch");
static_assert(offsetof(KGIBAGMFENA, IGFOEDHAHNM) == 0x28, "KGIBAGMFENA.IGFOEDHAHNM offset mismatch");
static_assert(offsetof(KGIBAGMFENA, HHOGEGIGHPM) == 0x2C, "KGIBAGMFENA.HHOGEGIGHPM offset mismatch");
static_assert(offsetof(KGIBAGMFENA, POHEIGDPBBO) == 0x2D, "KGIBAGMFENA.POHEIGDPBBO offset mismatch");
static_assert(offsetof(KGIBAGMFENA, CKECINOEDKI) == 0x2E, "KGIBAGMFENA.CKECINOEDKI offset mismatch");
UNITYSDK_DIAG_POP
