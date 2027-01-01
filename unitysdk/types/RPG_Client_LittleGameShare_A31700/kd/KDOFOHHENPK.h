#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDOFOHHENPK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6D3790)
#define KDOFOHHENPK_FMPJJHKCNGG_OFFSET UNITYSDK_OFFSET(0x1E6D3810)
#define KDOFOHHENPK_LFODHGBCCHF_OFFSET UNITYSDK_OFFSET(0x1E6D3860)
#define KDOFOHHENPK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E6D38B0)
#define KDOFOHHENPK_OMJKAPNGBEP_OFFSET UNITYSDK_OFFSET(0x1E6D3920)
#define KDOFOHHENPK_BOOGDNEHMCN_OFFSET UNITYSDK_OFFSET(0x1E6D3990)
#define KDOFOHHENPK_JHGLOEOOGNE_OFFSET UNITYSDK_OFFSET(0x1E6D39F0)
#define KDOFOHHENPK_BIKEEIOJIEP_OFFSET UNITYSDK_OFFSET(0x1E6D3A40)

namespace offsets {
struct KDOFOHHENPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38053u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_CFKGDHFGDCO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6D3790u;
    static constexpr ::std::uintptr_t kRva_FMPJJHKCNGG = 0x1E6D3810u;
    static constexpr ::std::uintptr_t kRva_LFODHGBCCHF = 0x1E6D3860u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E6D38B0u;
    static constexpr ::std::uintptr_t kRva_OMJKAPNGBEP = 0x1E6D3920u;
    static constexpr ::std::uintptr_t kRva_BOOGDNEHMCN = 0x1E6D3990u;
    static constexpr ::std::uintptr_t kRva_JHGLOEOOGNE = 0x1E6D39F0u;
    static constexpr ::std::uintptr_t kRva_BIKEEIOJIEP = 0x1E6D3A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDOFOHHENPK_TypeDefinitionIndex = 38053u;
#pragma pack(push, 1)
class KDOFOHHENPK : public ::Il2CppObject {
public:
    ::RPG::GameCore::DiceCombatSkillConfig* IGHAHBNLIJA; // 0x10
    ::EHMBINMCDGN* EEFMDEHLLFI; // 0x18
    ::DLBMDHPMBNL* CFKGDHFGDCO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EHMBINMCDGN*, ::RPG::GameCore::DiceCombatSkillConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6D3790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EHMBINMCDGN* a1, ::RPG::GameCore::DiceCombatSkillConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOFOHHENPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHMBINMCDGN*, ::RPG::GameCore::DiceCombatSkillConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOFOHHENPK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FMPJJHKCNGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMPJJHKCNGG { static constexpr ::std::uintptr_t rva = 0x1E6D3810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPJJHKCNGG"; using Fn = Fn_FMPJJHKCNGG; };
    ::System::Void FMPJJHKCNGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOFOHHENPK_FMPJJHKCNGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOFOHHENPK_FMPJJHKCNGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFODHGBCCHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFODHGBCCHF { static constexpr ::std::uintptr_t rva = 0x1E6D3860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFODHGBCCHF"; using Fn = Fn_LFODHGBCCHF; };
    ::System::Void LFODHGBCCHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOFOHHENPK_LFODHGBCCHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOFOHHENPK_LFODHGBCCHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E6D38B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOFOHHENPK_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOFOHHENPK_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMJKAPNGBEP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OMJKAPNGBEP { static constexpr ::std::uintptr_t rva = 0x1E6D3920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMJKAPNGBEP"; using Fn = Fn_OMJKAPNGBEP; };
    ::System::Boolean OMJKAPNGBEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOFOHHENPK_OMJKAPNGBEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOFOHHENPK_OMJKAPNGBEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BOOGDNEHMCN = ::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_BOOGDNEHMCN { static constexpr ::std::uintptr_t rva = 0x1E6D3990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOOGDNEHMCN"; using Fn = Fn_BOOGDNEHMCN; };
    ::System::Void BOOGDNEHMCN(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOFOHHENPK_BOOGDNEHMCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOFOHHENPK_BOOGDNEHMCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHGLOEOOGNE = ::IJFIHJJPHNA* (*)(void*, const ::MethodInfo*);
    struct Hook_JHGLOEOOGNE { static constexpr ::std::uintptr_t rva = 0x1E6D39F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHGLOEOOGNE"; using Fn = Fn_JHGLOEOOGNE; };
    ::IJFIHJJPHNA* JHGLOEOOGNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOFOHHENPK_JHGLOEOOGNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJFIHJJPHNA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOFOHHENPK_JHGLOEOOGNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BIKEEIOJIEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BIKEEIOJIEP { static constexpr ::std::uintptr_t rva = 0x1E6D3A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIKEEIOJIEP"; using Fn = Fn_BIKEEIOJIEP; };
    ::System::Void BIKEEIOJIEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDOFOHHENPK_BIKEEIOJIEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDOFOHHENPK_BIKEEIOJIEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDOFOHHENPK) == 0x28, "KDOFOHHENPK size mismatch");
static_assert(offsetof(KDOFOHHENPK, IGHAHBNLIJA) == 0x10, "KDOFOHHENPK.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(KDOFOHHENPK, EEFMDEHLLFI) == 0x18, "KDOFOHHENPK.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(KDOFOHHENPK, CFKGDHFGDCO) == 0x20, "KDOFOHHENPK.CFKGDHFGDCO offset mismatch");
UNITYSDK_DIAG_POP
