#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/b5/B51RacingDIYDecoItemType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/b5/B51RacingPartType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DACEDJLJOGK_CTOR_OFFSET UNITYSDK_OFFSET(0xF5A6A00)

namespace offsets {
struct DACEDJLJOGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87445u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x10u;
    static constexpr ::std::size_t kField_ONPCPLEECCG = 0x18u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x20u;
    static constexpr ::std::size_t kField_HELJNHNDCJP = 0x30u;
    static constexpr ::std::size_t kField_AALCCPJCBME = 0x31u;
    static constexpr ::std::size_t kField_OAPONHEHCOJ = 0x34u;
    static constexpr ::std::size_t kField_LINLNNHIBAK = 0x38u;
    static constexpr ::std::size_t kField_CMNOEFFFNPE = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5A6A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DACEDJLJOGK_TypeDefinitionIndex = 87445u;
#pragma pack(push, 1)
class DACEDJLJOGK : public ::Il2CppObject {
public:
    ::System::String* OLOIFNNLKJP; // 0x10
    ::Il2CppObject* ONPCPLEECCG; // 0x18
    ::RPG::Client::TextID OENAMINOLLF; // 0x20
    ::System::Boolean HELJNHNDCJP; // 0x30
    ::System::Boolean AALCCPJCBME; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::RPG::GameCore::B51RacingPartType OAPONHEHCOJ; // 0x34
    ::RPG::Client::B51Racing::B51RacingDIYDecoItemType LINLNNHIBAK; // 0x38
    ::System::UInt32 CMNOEFFFNPE; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5A6A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DACEDJLJOGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DACEDJLJOGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DACEDJLJOGK) == 0x40, "DACEDJLJOGK size mismatch");
static_assert(offsetof(DACEDJLJOGK, OLOIFNNLKJP) == 0x10, "DACEDJLJOGK.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(DACEDJLJOGK, ONPCPLEECCG) == 0x18, "DACEDJLJOGK.ONPCPLEECCG offset mismatch");
static_assert(offsetof(DACEDJLJOGK, OENAMINOLLF) == 0x20, "DACEDJLJOGK.OENAMINOLLF offset mismatch");
static_assert(offsetof(DACEDJLJOGK, HELJNHNDCJP) == 0x30, "DACEDJLJOGK.HELJNHNDCJP offset mismatch");
static_assert(offsetof(DACEDJLJOGK, AALCCPJCBME) == 0x31, "DACEDJLJOGK.AALCCPJCBME offset mismatch");
static_assert(offsetof(DACEDJLJOGK, OAPONHEHCOJ) == 0x34, "DACEDJLJOGK.OAPONHEHCOJ offset mismatch");
static_assert(offsetof(DACEDJLJOGK, LINLNNHIBAK) == 0x38, "DACEDJLJOGK.LINLNNHIBAK offset mismatch");
static_assert(offsetof(DACEDJLJOGK, CMNOEFFFNPE) == 0x3C, "DACEDJLJOGK.CMNOEFFFNPE offset mismatch");
UNITYSDK_DIAG_POP
