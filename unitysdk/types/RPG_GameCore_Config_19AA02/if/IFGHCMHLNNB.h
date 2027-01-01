#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define IFGHCMHLNNB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF6AC40)
#define IFGHCMHLNNB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF6A9E0)

namespace offsets {
struct IFGHCMHLNNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12436u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FBKAMIHGLFK = 0x10u;
    static constexpr ::std::size_t kField_BEEMLBPEGKH = 0x18u;
    static constexpr ::std::size_t kField_JONJKELPPAI = 0x20u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x24u;
    static constexpr ::std::size_t kField_AABNPBGMOFN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF6AC40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF6A9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFGHCMHLNNB_TypeDefinitionIndex = 12436u;
#pragma pack(push, 1)
class IFGHCMHLNNB : public ::Il2CppObject {
public:
    ::System::String* FBKAMIHGLFK; // 0x10
    ::Il2CppArray<::System::UInt32>* BEEMLBPEGKH; // 0x18
    ::System::Single JONJKELPPAI; // 0x20
    ::System::UInt32 PHFMCACHFIJ; // 0x24
    ::RPG::Client::TextID AABNPBGMOFN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF6AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFGHCMHLNNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFGHCMHLNNB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IFGHCMHLNNB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF6A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IFGHCMHLNNB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFGHCMHLNNB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IFGHCMHLNNB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFGHCMHLNNB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFGHCMHLNNB) == 0x38, "IFGHCMHLNNB size mismatch");
static_assert(offsetof(IFGHCMHLNNB, FBKAMIHGLFK) == 0x10, "IFGHCMHLNNB.FBKAMIHGLFK offset mismatch");
static_assert(offsetof(IFGHCMHLNNB, BEEMLBPEGKH) == 0x18, "IFGHCMHLNNB.BEEMLBPEGKH offset mismatch");
static_assert(offsetof(IFGHCMHLNNB, JONJKELPPAI) == 0x20, "IFGHCMHLNNB.JONJKELPPAI offset mismatch");
static_assert(offsetof(IFGHCMHLNNB, PHFMCACHFIJ) == 0x24, "IFGHCMHLNNB.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(IFGHCMHLNNB, AABNPBGMOFN) == 0x28, "IFGHCMHLNNB.AABNPBGMOFN offset mismatch");
UNITYSDK_DIAG_POP
