#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FGIENDBFFFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE43720)
#define FGIENDBFFFJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE43580)

namespace offsets {
struct FGIENDBFFFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11954u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OCBFMPOCBIK = 0x10u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x18u;
    static constexpr ::std::size_t kField_NHALJPDONCP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE43720u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE43580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGIENDBFFFJ_TypeDefinitionIndex = 11954u;
#pragma pack(push, 1)
class FGIENDBFFFJ : public ::Il2CppObject {
public:
    ::System::String* OCBFMPOCBIK; // 0x10
    ::System::UInt32 PHFMCACHFIJ; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID NHALJPDONCP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE43720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIENDBFFFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIENDBFFFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FGIENDBFFFJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE43580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FGIENDBFFFJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIENDBFFFJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FGIENDBFFFJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIENDBFFFJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGIENDBFFFJ) == 0x30, "FGIENDBFFFJ size mismatch");
static_assert(offsetof(FGIENDBFFFJ, OCBFMPOCBIK) == 0x10, "FGIENDBFFFJ.OCBFMPOCBIK offset mismatch");
static_assert(offsetof(FGIENDBFFFJ, PHFMCACHFIJ) == 0x18, "FGIENDBFFFJ.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(FGIENDBFFFJ, NHALJPDONCP) == 0x20, "FGIENDBFFFJ.NHALJPDONCP offset mismatch");
UNITYSDK_DIAG_POP
