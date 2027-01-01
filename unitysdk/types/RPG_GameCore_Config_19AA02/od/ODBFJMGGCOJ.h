#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinHouguOwnerType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define ODBFJMGGCOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2F1AC0)
#define ODBFJMGGCOJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2F1940)

namespace offsets {
struct ODBFJMGGCOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11965u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x10u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2F1AC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2F1940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODBFJMGGCOJ_TypeDefinitionIndex = 11965u;
#pragma pack(push, 1)
class ODBFJMGGCOJ : public ::Il2CppObject {
public:
    ::RPG::Client::TextID OENAMINOLLF; // 0x10
    ::RPG::GameCore::FateRinHouguOwnerType PHFMCACHFIJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2F1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODBFJMGGCOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODBFJMGGCOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ODBFJMGGCOJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2F1940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ODBFJMGGCOJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODBFJMGGCOJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ODBFJMGGCOJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODBFJMGGCOJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODBFJMGGCOJ) == 0x28, "ODBFJMGGCOJ size mismatch");
static_assert(offsetof(ODBFJMGGCOJ, OENAMINOLLF) == 0x10, "ODBFJMGGCOJ.OENAMINOLLF offset mismatch");
static_assert(offsetof(ODBFJMGGCOJ, PHFMCACHFIJ) == 0x20, "ODBFJMGGCOJ.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
