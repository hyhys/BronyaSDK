#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define JKBJBCIMDDO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0B9FB0)
#define JKBJBCIMDDO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0B9D20)

namespace offsets {
struct JKBJBCIMDDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23941u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHHJGPJLNGD = 0x10u;
    static constexpr ::std::size_t kField_CEJBDKKJPBN = 0x18u;
    static constexpr ::std::size_t kField_AABCFBDDNIE = 0x20u;
    static constexpr ::std::size_t kField_KMFHIAABCOC = 0x24u;
    static constexpr ::std::size_t kField_GBPJCBMDNAN = 0x25u;
    static constexpr ::std::size_t kField_IEFLOMPIIAK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0B9FB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0B9D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKBJBCIMDDO_TypeDefinitionIndex = 23941u;
#pragma pack(push, 1)
class JKBJBCIMDDO : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* IHHJGPJLNGD; // 0x10
    ::System::String* CEJBDKKJPBN; // 0x18
    ::System::Single AABCFBDDNIE; // 0x20
    ::System::Boolean KMFHIAABCOC; // 0x24
    ::System::Boolean GBPJCBMDNAN; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::System::Single IEFLOMPIIAK; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0B9FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBJBCIMDDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBJBCIMDDO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JKBJBCIMDDO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0B9D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JKBJBCIMDDO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBJBCIMDDO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JKBJBCIMDDO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBJBCIMDDO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKBJBCIMDDO) == 0x30, "JKBJBCIMDDO size mismatch");
static_assert(offsetof(JKBJBCIMDDO, IHHJGPJLNGD) == 0x10, "JKBJBCIMDDO.IHHJGPJLNGD offset mismatch");
static_assert(offsetof(JKBJBCIMDDO, CEJBDKKJPBN) == 0x18, "JKBJBCIMDDO.CEJBDKKJPBN offset mismatch");
static_assert(offsetof(JKBJBCIMDDO, AABCFBDDNIE) == 0x20, "JKBJBCIMDDO.AABCFBDDNIE offset mismatch");
static_assert(offsetof(JKBJBCIMDDO, KMFHIAABCOC) == 0x24, "JKBJBCIMDDO.KMFHIAABCOC offset mismatch");
static_assert(offsetof(JKBJBCIMDDO, GBPJCBMDNAN) == 0x25, "JKBJBCIMDDO.GBPJCBMDNAN offset mismatch");
static_assert(offsetof(JKBJBCIMDDO, IEFLOMPIIAK) == 0x28, "JKBJBCIMDDO.IEFLOMPIIAK offset mismatch");
UNITYSDK_DIAG_POP
