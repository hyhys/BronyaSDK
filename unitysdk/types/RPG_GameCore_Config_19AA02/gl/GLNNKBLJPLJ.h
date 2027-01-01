#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define GLNNKBLJPLJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEC3A30)
#define GLNNKBLJPLJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEC37A0)

namespace offsets {
struct GLNNKBLJPLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14301u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAGBLKOLIGF = 0x10u;
    static constexpr ::std::size_t kField_OEELKOMPNIM = 0x18u;
    static constexpr ::std::size_t kField_PEDFLGGDHDP = 0x20u;
    static constexpr ::std::size_t kField_IAEADDEKAAB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEC3A30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEC37A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLNNKBLJPLJ_TypeDefinitionIndex = 14301u;
#pragma pack(push, 1)
class GLNNKBLJPLJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint AAGBLKOLIGF; // 0x10
    ::RPG::GameCore::FixPoint OEELKOMPNIM; // 0x18
    ::RPG::GameCore::FixPoint PEDFLGGDHDP; // 0x20
    ::RPG::GameCore::FixPoint IAEADDEKAAB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEC3A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLNNKBLJPLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLNNKBLJPLJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GLNNKBLJPLJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEC37A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GLNNKBLJPLJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLNNKBLJPLJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GLNNKBLJPLJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLNNKBLJPLJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLNNKBLJPLJ) == 0x30, "GLNNKBLJPLJ size mismatch");
static_assert(offsetof(GLNNKBLJPLJ, AAGBLKOLIGF) == 0x10, "GLNNKBLJPLJ.AAGBLKOLIGF offset mismatch");
static_assert(offsetof(GLNNKBLJPLJ, OEELKOMPNIM) == 0x18, "GLNNKBLJPLJ.OEELKOMPNIM offset mismatch");
static_assert(offsetof(GLNNKBLJPLJ, PEDFLGGDHDP) == 0x20, "GLNNKBLJPLJ.PEDFLGGDHDP offset mismatch");
static_assert(offsetof(GLNNKBLJPLJ, IAEADDEKAAB) == 0x28, "GLNNKBLJPLJ.IAEADDEKAAB offset mismatch");
UNITYSDK_DIAG_POP
