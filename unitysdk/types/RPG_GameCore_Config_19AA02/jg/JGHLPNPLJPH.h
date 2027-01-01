#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGHLPNPLJPH_LJJDMNJGCMH_OFFSET UNITYSDK_OFFSET(0x1F0A3A00)
#define JGHLPNPLJPH_LJJDMNJGCMH_OFFSET_2 UNITYSDK_OFFSET(0x1F0A3A20)
#define JGHLPNPLJPH_KIDEECMLFDI_OFFSET UNITYSDK_OFFSET(0x1F0A3A30)
#define JGHLPNPLJPH_JFNHKEKIDKJ_OFFSET UNITYSDK_OFFSET(0x1F0A3A50)
#define JGHLPNPLJPH_JJMAINNIJKO_OFFSET UNITYSDK_OFFSET(0x1F0A3A60)
#define JGHLPNPLJPH_CIANFINOOKF_OFFSET UNITYSDK_OFFSET(0x1F0A3A80)
#define JGHLPNPLJPH_HHEHGDFCJGG_OFFSET UNITYSDK_OFFSET(0x1F0A3AE0)
#define JGHLPNPLJPH_BOFDOOLKGIN_OFFSET UNITYSDK_OFFSET(0x1F0A3B50)

namespace offsets {
struct JGHLPNPLJPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25994u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LJJDMNJGCMH = 0x1F0A3A00u;
    static constexpr ::std::uintptr_t kRva_LJJDMNJGCMH_2 = 0x1F0A3A20u;
    static constexpr ::std::uintptr_t kRva_KIDEECMLFDI = 0x1F0A3A30u;
    static constexpr ::std::uintptr_t kRva_JFNHKEKIDKJ = 0x1F0A3A50u;
    static constexpr ::std::uintptr_t kRva_JJMAINNIJKO = 0x1F0A3A60u;
    static constexpr ::std::uintptr_t kRva_CIANFINOOKF = 0x1F0A3A80u;
    static constexpr ::std::uintptr_t kRva_HHEHGDFCJGG = 0x1F0A3AE0u;
    static constexpr ::std::uintptr_t kRva_BOFDOOLKGIN = 0x1F0A3B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGHLPNPLJPH_TypeDefinitionIndex = 25994u;
#pragma pack(push, 1)
class JGHLPNPLJPH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LJJDMNJGCMH = ::System::Boolean (*)(::RPG::GameCore::SkillTargetType, const ::MethodInfo*);
    struct Hook_LJJDMNJGCMH { static constexpr ::std::uintptr_t rva = 0x1F0A3A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJJDMNJGCMH"; using Fn = Fn_LJJDMNJGCMH; };
    static ::System::Boolean LJJDMNJGCMH(::RPG::GameCore::SkillTargetType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHLPNPLJPH_LJJDMNJGCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::SkillTargetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHLPNPLJPH_LJJDMNJGCMH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LJJDMNJGCMH_2 = ::System::Boolean (*)(::RPG::GameCore::SkillSubTargetType, const ::MethodInfo*);
    struct Hook_LJJDMNJGCMH_2 { static constexpr ::std::uintptr_t rva = 0x1F0A3A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJJDMNJGCMH"; using Fn = Fn_LJJDMNJGCMH_2; };
    static ::System::Boolean LJJDMNJGCMH_2(::RPG::GameCore::SkillSubTargetType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHLPNPLJPH_LJJDMNJGCMH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::SkillSubTargetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHLPNPLJPH_LJJDMNJGCMH_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KIDEECMLFDI = ::System::Boolean (*)(::RPG::GameCore::SkillTargetType, const ::MethodInfo*);
    struct Hook_KIDEECMLFDI { static constexpr ::std::uintptr_t rva = 0x1F0A3A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIDEECMLFDI"; using Fn = Fn_KIDEECMLFDI; };
    static ::System::Boolean KIDEECMLFDI(::RPG::GameCore::SkillTargetType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHLPNPLJPH_KIDEECMLFDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::SkillTargetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHLPNPLJPH_KIDEECMLFDI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JFNHKEKIDKJ = ::System::Boolean (*)(::RPG::GameCore::SkillTargetType, const ::MethodInfo*);
    struct Hook_JFNHKEKIDKJ { static constexpr ::std::uintptr_t rva = 0x1F0A3A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFNHKEKIDKJ"; using Fn = Fn_JFNHKEKIDKJ; };
    static ::System::Boolean JFNHKEKIDKJ(::RPG::GameCore::SkillTargetType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHLPNPLJPH_JFNHKEKIDKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::SkillTargetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHLPNPLJPH_JFNHKEKIDKJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JJMAINNIJKO = ::System::Boolean (*)(::RPG::GameCore::SkillTargetType, const ::MethodInfo*);
    struct Hook_JJMAINNIJKO { static constexpr ::std::uintptr_t rva = 0x1F0A3A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJMAINNIJKO"; using Fn = Fn_JJMAINNIJKO; };
    static ::System::Boolean JJMAINNIJKO(::RPG::GameCore::SkillTargetType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHLPNPLJPH_JJMAINNIJKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::SkillTargetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHLPNPLJPH_JJMAINNIJKO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CIANFINOOKF = ::System::Boolean (*)(::RPG::GameCore::SkillTargetType, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_CIANFINOOKF { static constexpr ::std::uintptr_t rva = 0x1F0A3A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIANFINOOKF"; using Fn = Fn_CIANFINOOKF; };
    static ::System::Boolean CIANFINOOKF(::RPG::GameCore::SkillTargetType a1, ::RPG::GameCore::TeamType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHLPNPLJPH_CIANFINOOKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::SkillTargetType, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHLPNPLJPH_CIANFINOOKF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HHEHGDFCJGG = ::RPG::GameCore::TeamType (*)(::RPG::GameCore::SkillTargetType, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_HHEHGDFCJGG { static constexpr ::std::uintptr_t rva = 0x1F0A3AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHEHGDFCJGG"; using Fn = Fn_HHEHGDFCJGG; };
    static ::RPG::GameCore::TeamType HHEHGDFCJGG(::RPG::GameCore::SkillTargetType a1, ::RPG::GameCore::TeamType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHLPNPLJPH_HHEHGDFCJGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamType (*)(::RPG::GameCore::SkillTargetType, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHLPNPLJPH_HHEHGDFCJGG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BOFDOOLKGIN = ::System::Boolean (*)(::RPG::GameCore::SkillTargetConfig*, const ::MethodInfo*);
    struct Hook_BOFDOOLKGIN { static constexpr ::std::uintptr_t rva = 0x1F0A3B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOFDOOLKGIN"; using Fn = Fn_BOFDOOLKGIN; };
    static ::System::Boolean BOFDOOLKGIN(::RPG::GameCore::SkillTargetConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGHLPNPLJPH_BOFDOOLKGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::SkillTargetConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGHLPNPLJPH_BOFDOOLKGIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGHLPNPLJPH) == 0x10, "JGHLPNPLJPH size mismatch");
UNITYSDK_DIAG_POP
