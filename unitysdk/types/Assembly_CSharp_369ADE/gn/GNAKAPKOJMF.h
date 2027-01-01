#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec2.h"

#define GNAKAPKOJMF_CTOR_OFFSET UNITYSDK_OFFSET(0x17595A50)
#define GNAKAPKOJMF_ILOHHJDPDBE_OFFSET UNITYSDK_OFFSET(0x17593630)
#define GNAKAPKOJMF_BKAGKOGABGM_OFFSET UNITYSDK_OFFSET(0x175951C0)

namespace offsets {
struct GNAKAPKOJMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55982u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17595A50u;
    static constexpr ::std::uintptr_t kRva_ILOHHJDPDBE = 0x17593630u;
    static constexpr int kSlot_ILOHHJDPDBE = 4;
    static constexpr ::std::uintptr_t kRva_BKAGKOGABGM = 0x175951C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNAKAPKOJMF_TypeDefinitionIndex = 55982u;
#pragma pack(push, 1)
class GNAKAPKOJMF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17595A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNAKAPKOJMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNAKAPKOJMF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ILOHHJDPDBE = ::System::Boolean (*)(void*, ::FPNHGPEICOG*, ::FPNHGPEICOG*, ::NOJEJFMMCEG*, const ::MethodInfo*);
    struct Hook_ILOHHJDPDBE { static constexpr ::std::uintptr_t rva = 0x17593630u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ILOHHJDPDBE"; using Fn = Fn_ILOHHJDPDBE; };
    ::System::Boolean ILOHHJDPDBE(::FPNHGPEICOG* a1, ::FPNHGPEICOG* a2, ::NOJEJFMMCEG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNAKAPKOJMF_ILOHHJDPDBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FPNHGPEICOG*, ::FPNHGPEICOG*, ::NOJEJFMMCEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNAKAPKOJMF_ILOHHJDPDBE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ILOHHJDPDBE(::FPNHGPEICOG* a1, ::FPNHGPEICOG* a2, ::NOJEJFMMCEG* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_BKAGKOGABGM = ::System::Void (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint, ::System::Boolean*, ::RPG::GameCore::FixVec2*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_BKAGKOGABGM { static constexpr ::std::uintptr_t rva = 0x175951C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKAGKOGABGM"; using Fn = Fn_BKAGKOGABGM; };
    static ::System::Void BKAGKOGABGM(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixVec2 a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, ::RPG::GameCore::FixVec2 a5, ::RPG::GameCore::FixVec2 a6, ::RPG::GameCore::FixPoint a7, ::System::Boolean* a8, ::RPG::GameCore::FixVec2* a9, ::RPG::GameCore::FixPoint* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNAKAPKOJMF_BKAGKOGABGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint, ::System::Boolean*, ::RPG::GameCore::FixVec2*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNAKAPKOJMF_BKAGKOGABGM_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNAKAPKOJMF) == 0x10, "GNAKAPKOJMF size mismatch");
UNITYSDK_DIAG_POP
