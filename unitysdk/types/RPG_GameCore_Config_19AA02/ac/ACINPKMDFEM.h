#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define ACINPKMDFEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECB8470)
#define ACINPKMDFEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECB8220)

namespace offsets {
struct ACINPKMDFEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12908u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HCCKLLGBPIA = 0x10u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x18u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x20u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECB8470u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECB8220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACINPKMDFEM_TypeDefinitionIndex = 12908u;
#pragma pack(push, 1)
class ACINPKMDFEM : public ::Il2CppObject {
public:
    ::System::String* HCCKLLGBPIA; // 0x10
    ::System::UInt32 PHFMCACHFIJ; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID NMAHGFAPENI; // 0x20
    ::RPG::Client::TextID OENAMINOLLF; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECB8470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACINPKMDFEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACINPKMDFEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ACINPKMDFEM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECB8220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ACINPKMDFEM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACINPKMDFEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ACINPKMDFEM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACINPKMDFEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACINPKMDFEM) == 0x40, "ACINPKMDFEM size mismatch");
static_assert(offsetof(ACINPKMDFEM, HCCKLLGBPIA) == 0x10, "ACINPKMDFEM.HCCKLLGBPIA offset mismatch");
static_assert(offsetof(ACINPKMDFEM, PHFMCACHFIJ) == 0x18, "ACINPKMDFEM.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(ACINPKMDFEM, NMAHGFAPENI) == 0x20, "ACINPKMDFEM.NMAHGFAPENI offset mismatch");
static_assert(offsetof(ACINPKMDFEM, OENAMINOLLF) == 0x30, "ACINPKMDFEM.OENAMINOLLF offset mismatch");
UNITYSDK_DIAG_POP
