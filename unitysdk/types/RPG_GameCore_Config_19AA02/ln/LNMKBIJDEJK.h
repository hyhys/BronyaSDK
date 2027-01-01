#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define LNMKBIJDEJK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1AEF20)
#define LNMKBIJDEJK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1AEDA0)

namespace offsets {
struct LNMKBIJDEJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14430u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFKMCIFGHLK = 0x10u;
    static constexpr ::std::size_t kField_HIHLLBFEONI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1AEF20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1AEDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNMKBIJDEJK_TypeDefinitionIndex = 14430u;
#pragma pack(push, 1)
class LNMKBIJDEJK : public ::Il2CppObject {
public:
    ::RPG::Client::TextID JFKMCIFGHLK; // 0x10
    ::System::UInt32 HIHLLBFEONI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1AEF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNMKBIJDEJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNMKBIJDEJK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LNMKBIJDEJK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1AEDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LNMKBIJDEJK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNMKBIJDEJK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LNMKBIJDEJK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNMKBIJDEJK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNMKBIJDEJK) == 0x28, "LNMKBIJDEJK size mismatch");
static_assert(offsetof(LNMKBIJDEJK, JFKMCIFGHLK) == 0x10, "LNMKBIJDEJK.JFKMCIFGHLK offset mismatch");
static_assert(offsetof(LNMKBIJDEJK, HIHLLBFEONI) == 0x20, "LNMKBIJDEJK.HIHLLBFEONI offset mismatch");
UNITYSDK_DIAG_POP
