#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ch/ChimeraWorkState.h"

#define IOOIIIJEAAK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBC9A50)

namespace offsets {
struct IOOIIIJEAAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43616u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x10u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x14u;
    static constexpr ::std::size_t kField_GGKPLJJMBBA = 0x18u;
    static constexpr ::std::size_t kField_LLBJAJNCEAL = 0x1Cu;
    static constexpr ::std::size_t kField_FLOMEHIPGMK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBC9A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOOIIIJEAAK_TypeDefinitionIndex = 43616u;
#pragma pack(push, 1)
class IOOIIIJEAAK : public ::Il2CppObject {
public:
    ::System::Int32 GMDBHJKEAEI; // 0x10
    ::RPG::Client::LittleGame::ChimeraWorkState MEPFOEEGBEA; // 0x14
    ::System::UInt32 GGKPLJJMBBA; // 0x18
    ::System::Int32 LLBJAJNCEAL; // 0x1C
    ::System::UInt32 FLOMEHIPGMK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBC9A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOOIIIJEAAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOOIIIJEAAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOOIIIJEAAK) == 0x28, "IOOIIIJEAAK size mismatch");
static_assert(offsetof(IOOIIIJEAAK, GMDBHJKEAEI) == 0x10, "IOOIIIJEAAK.GMDBHJKEAEI offset mismatch");
static_assert(offsetof(IOOIIIJEAAK, MEPFOEEGBEA) == 0x14, "IOOIIIJEAAK.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(IOOIIIJEAAK, GGKPLJJMBBA) == 0x18, "IOOIIIJEAAK.GGKPLJJMBBA offset mismatch");
static_assert(offsetof(IOOIIIJEAAK, LLBJAJNCEAL) == 0x1C, "IOOIIIJEAAK.LLBJAJNCEAL offset mismatch");
static_assert(offsetof(IOOIIIJEAAK, FLOMEHIPGMK) == 0x20, "IOOIIIJEAAK.FLOMEHIPGMK offset mismatch");
UNITYSDK_DIAG_POP
