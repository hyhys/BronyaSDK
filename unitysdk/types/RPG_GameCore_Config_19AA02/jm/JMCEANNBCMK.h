#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define JMCEANNBCMK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0C3190)
#define JMCEANNBCMK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0C2FF0)

namespace offsets {
struct JMCEANNBCMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11310u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x10u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x18u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0C3190u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0C2FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMCEANNBCMK_TypeDefinitionIndex = 11310u;
#pragma pack(push, 1)
class JMCEANNBCMK : public ::Il2CppObject {
public:
    ::System::String* OLOIFNNLKJP; // 0x10
    ::System::UInt32 PHFMCACHFIJ; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID NMAHGFAPENI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0C3190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMCEANNBCMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMCEANNBCMK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JMCEANNBCMK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0C2FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JMCEANNBCMK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMCEANNBCMK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JMCEANNBCMK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMCEANNBCMK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMCEANNBCMK) == 0x30, "JMCEANNBCMK size mismatch");
static_assert(offsetof(JMCEANNBCMK, OLOIFNNLKJP) == 0x10, "JMCEANNBCMK.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(JMCEANNBCMK, PHFMCACHFIJ) == 0x18, "JMCEANNBCMK.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(JMCEANNBCMK, NMAHGFAPENI) == 0x20, "JMCEANNBCMK.NMAHGFAPENI offset mismatch");
UNITYSDK_DIAG_POP
