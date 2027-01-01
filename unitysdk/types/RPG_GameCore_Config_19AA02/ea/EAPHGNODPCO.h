#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define EAPHGNODPCO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDA9500)
#define EAPHGNODPCO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDA9360)

namespace offsets {
struct EAPHGNODPCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11314u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x10u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x18u;
    static constexpr ::std::size_t kField_MJOOFPBABEA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDA9500u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDA9360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAPHGNODPCO_TypeDefinitionIndex = 11314u;
#pragma pack(push, 1)
class EAPHGNODPCO : public ::Il2CppObject {
public:
    ::System::String* OLOIFNNLKJP; // 0x10
    ::System::UInt32 PHFMCACHFIJ; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID MJOOFPBABEA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDA9500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAPHGNODPCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAPHGNODPCO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EAPHGNODPCO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDA9360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EAPHGNODPCO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAPHGNODPCO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EAPHGNODPCO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAPHGNODPCO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAPHGNODPCO) == 0x30, "EAPHGNODPCO size mismatch");
static_assert(offsetof(EAPHGNODPCO, OLOIFNNLKJP) == 0x10, "EAPHGNODPCO.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(EAPHGNODPCO, PHFMCACHFIJ) == 0x18, "EAPHGNODPCO.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(EAPHGNODPCO, MJOOFPBABEA) == 0x20, "EAPHGNODPCO.MJOOFPBABEA offset mismatch");
UNITYSDK_DIAG_POP
