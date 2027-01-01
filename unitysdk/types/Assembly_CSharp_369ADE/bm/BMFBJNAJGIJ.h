#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec2.h"

#define BMFBJNAJGIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCE0C180)
#define BMFBJNAJGIJ_ILOHHJDPDBE_OFFSET UNITYSDK_OFFSET(0xCE0B190)
#define BMFBJNAJGIJ_ILLFHEIFKNA_OFFSET UNITYSDK_OFFSET(0xCE0B870)

namespace offsets {
struct BMFBJNAJGIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55981u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE0C180u;
    static constexpr ::std::uintptr_t kRva_ILOHHJDPDBE = 0xCE0B190u;
    static constexpr int kSlot_ILOHHJDPDBE = 4;
    static constexpr ::std::uintptr_t kRva_ILLFHEIFKNA = 0xCE0B870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMFBJNAJGIJ_TypeDefinitionIndex = 55981u;
#pragma pack(push, 1)
class BMFBJNAJGIJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE0C180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMFBJNAJGIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMFBJNAJGIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ILOHHJDPDBE = ::System::Boolean (*)(void*, ::FPNHGPEICOG*, ::FPNHGPEICOG*, ::NOJEJFMMCEG*, const ::MethodInfo*);
    struct Hook_ILOHHJDPDBE { static constexpr ::std::uintptr_t rva = 0xCE0B190u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ILOHHJDPDBE"; using Fn = Fn_ILOHHJDPDBE; };
    ::System::Boolean ILOHHJDPDBE(::FPNHGPEICOG* a1, ::FPNHGPEICOG* a2, ::NOJEJFMMCEG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMFBJNAJGIJ_ILOHHJDPDBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FPNHGPEICOG*, ::FPNHGPEICOG*, ::NOJEJFMMCEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMFBJNAJGIJ_ILOHHJDPDBE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ILOHHJDPDBE(::FPNHGPEICOG* a1, ::FPNHGPEICOG* a2, ::NOJEJFMMCEG* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_ILLFHEIFKNA = ::System::Boolean (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, ::IDEJGLMNJAC*, ::IDEJGLMNJAC*, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::FixVec2*, const ::MethodInfo*);
    struct Hook_ILLFHEIFKNA { static constexpr ::std::uintptr_t rva = 0xCE0B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILLFHEIFKNA"; using Fn = Fn_ILLFHEIFKNA; };
    static ::System::Boolean ILLFHEIFKNA(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixVec2 a2, ::IDEJGLMNJAC* a3, ::IDEJGLMNJAC* a4, ::RPG::GameCore::FixVec2 a5, ::RPG::GameCore::FixVec2 a6, ::RPG::GameCore::FixPoint* a7, ::RPG::GameCore::FixVec2* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMFBJNAJGIJ_ILLFHEIFKNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, ::IDEJGLMNJAC*, ::IDEJGLMNJAC*, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::FixVec2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMFBJNAJGIJ_ILLFHEIFKNA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMFBJNAJGIJ) == 0x10, "BMFBJNAJGIJ size mismatch");
UNITYSDK_DIAG_POP
