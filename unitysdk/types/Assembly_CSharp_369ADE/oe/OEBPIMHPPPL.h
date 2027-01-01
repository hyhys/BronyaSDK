#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BEMKNPIFMBI.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OEBPIMHPPPL_CTOR_OFFSET UNITYSDK_OFFSET(0xCEFB5D0)
#define OEBPIMHPPPL_MNAKIEOGPDK_OFFSET UNITYSDK_OFFSET(0xCEFB5E0)
#define OEBPIMHPPPL_NMGFAFGOLEA_OFFSET UNITYSDK_OFFSET(0xCEFB650)

namespace offsets {
struct OEBPIMHPPPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56664u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEFB5D0u;
    static constexpr ::std::uintptr_t kRva_MNAKIEOGPDK = 0xCEFB5E0u;
    static constexpr int kSlot_MNAKIEOGPDK = 4;
    static constexpr ::std::uintptr_t kRva_NMGFAFGOLEA = 0xCEFB650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEBPIMHPPPL_TypeDefinitionIndex = 56664u;
#pragma pack(push, 1)
class OEBPIMHPPPL : public ::BEMKNPIFMBI {
public:
    ::RPG::GameCore::CheckSkillDependencyAxis* IGHAHBNLIJA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::CheckSkillDependencyAxis*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEFB5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::CheckSkillDependencyAxis* a1, ::OONGDLIDJJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEBPIMHPPPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CheckSkillDependencyAxis*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEBPIMHPPPL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MNAKIEOGPDK = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_MNAKIEOGPDK { static constexpr ::std::uintptr_t rva = 0xCEFB5E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MNAKIEOGPDK"; using Fn = Fn_MNAKIEOGPDK; };
    ::RPG::GameCore::FixPoint MNAKIEOGPDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEBPIMHPPPL_MNAKIEOGPDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEBPIMHPPPL_MNAKIEOGPDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_MNAKIEOGPDK() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NMGFAFGOLEA = ::System::Boolean (*)(void*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_NMGFAFGOLEA { static constexpr ::std::uintptr_t rva = 0xCEFB650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMGFAFGOLEA"; using Fn = Fn_NMGFAFGOLEA; };
    ::System::Boolean NMGFAFGOLEA(::OONGDLIDJJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEBPIMHPPPL_NMGFAFGOLEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEBPIMHPPPL_NMGFAFGOLEA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEBPIMHPPPL) == 0x20, "OEBPIMHPPPL size mismatch");
static_assert(offsetof(OEBPIMHPPPL, IGHAHBNLIJA) == 0x18, "OEBPIMHPPPL.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
