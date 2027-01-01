#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define IFNGPCPEKCB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF71880)
#define IFNGPCPEKCB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF71630)

namespace offsets {
struct IFNGPCPEKCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13326u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NBEKALMIDKH = 0x10u;
    static constexpr ::std::size_t kField_FCOKEIGNAIN = 0x14u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x18u;
    static constexpr ::std::size_t kField_DNLFJOJJDNF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF71880u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF71630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFNGPCPEKCB_TypeDefinitionIndex = 13326u;
#pragma pack(push, 1)
class IFNGPCPEKCB : public ::Il2CppObject {
public:
    ::System::UInt32 NBEKALMIDKH; // 0x10
    ::System::UInt32 FCOKEIGNAIN; // 0x14
    ::RPG::Client::TextID OENAMINOLLF; // 0x18
    ::RPG::Client::TextID DNLFJOJJDNF; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF71880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFNGPCPEKCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFNGPCPEKCB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IFNGPCPEKCB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF71630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IFNGPCPEKCB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFNGPCPEKCB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IFNGPCPEKCB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFNGPCPEKCB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFNGPCPEKCB) == 0x38, "IFNGPCPEKCB size mismatch");
static_assert(offsetof(IFNGPCPEKCB, NBEKALMIDKH) == 0x10, "IFNGPCPEKCB.NBEKALMIDKH offset mismatch");
static_assert(offsetof(IFNGPCPEKCB, FCOKEIGNAIN) == 0x14, "IFNGPCPEKCB.FCOKEIGNAIN offset mismatch");
static_assert(offsetof(IFNGPCPEKCB, OENAMINOLLF) == 0x18, "IFNGPCPEKCB.OENAMINOLLF offset mismatch");
static_assert(offsetof(IFNGPCPEKCB, DNLFJOJJDNF) == 0x28, "IFNGPCPEKCB.DNLFJOJJDNF offset mismatch");
UNITYSDK_DIAG_POP
