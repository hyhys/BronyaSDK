#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define CJNKKIEOKKE_CTOR_OFFSET UNITYSDK_OFFSET(0xEA97050)
#define CJNKKIEOKKE_MJGKNFEILLI_OFFSET UNITYSDK_OFFSET(0xEA96E40)
#define CJNKKIEOKKE_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xEA96E50)
#define CJNKKIEOKKE_MMFEEJAHPLJ_OFFSET UNITYSDK_OFFSET(0xEA96EB0)
#define CJNKKIEOKKE_EGHLNHCEBGA_OFFSET UNITYSDK_OFFSET(0xEA96EC0)
#define CJNKKIEOKKE_HONGLJECAAC_OFFSET UNITYSDK_OFFSET(0xEA96ED0)
#define CJNKKIEOKKE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xEA96EE0)
#define CJNKKIEOKKE_MDGNJPIMCPH_OFFSET UNITYSDK_OFFSET(0xEA96F40)

namespace offsets {
struct CJNKKIEOKKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56593u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA97050u;
    static constexpr ::std::uintptr_t kRva_MJGKNFEILLI = 0xEA96E40u;
    static constexpr int kSlot_MJGKNFEILLI = 4;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0xEA96E50u;
    static constexpr int kSlot_MLMGEFIOION = 5;
    static constexpr ::std::uintptr_t kRva_MMFEEJAHPLJ = 0xEA96EB0u;
    static constexpr int kSlot_MMFEEJAHPLJ = 6;
    static constexpr ::std::uintptr_t kRva_EGHLNHCEBGA = 0xEA96EC0u;
    static constexpr int kSlot_EGHLNHCEBGA = 7;
    static constexpr ::std::uintptr_t kRva_HONGLJECAAC = 0xEA96ED0u;
    static constexpr int kSlot_HONGLJECAAC = 8;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xEA96EE0u;
    static constexpr ::std::uintptr_t kRva_MDGNJPIMCPH = 0xEA96F40u;
    static constexpr int kSlot_MDGNJPIMCPH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJNKKIEOKKE_TypeDefinitionIndex = 56593u;
#pragma pack(push, 1)
class CJNKKIEOKKE : public ::Il2CppObject {
public:
    ::RPG::GameCore::RtSkillConfig* IGHAHBNLIJA; // 0x10
    ::Il2CppObject* IBPBJBOKKMF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA97050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJNKKIEOKKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJNKKIEOKKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJGKNFEILLI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJGKNFEILLI { static constexpr ::std::uintptr_t rva = 0xEA96E40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MJGKNFEILLI"; using Fn = Fn_MJGKNFEILLI; };
    ::System::UInt32 MJGKNFEILLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJNKKIEOKKE_MJGKNFEILLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJNKKIEOKKE_MJGKNFEILLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_MJGKNFEILLI() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MLMGEFIOION = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0xEA96E50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::System::String* MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJNKKIEOKKE_MLMGEFIOION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJNKKIEOKKE_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MLMGEFIOION() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MMFEEJAHPLJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MMFEEJAHPLJ { static constexpr ::std::uintptr_t rva = 0xEA96EB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MMFEEJAHPLJ"; using Fn = Fn_MMFEEJAHPLJ; };
    ::Il2CppObject* MMFEEJAHPLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJNKKIEOKKE_MMFEEJAHPLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJNKKIEOKKE_MMFEEJAHPLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MMFEEJAHPLJ() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EGHLNHCEBGA = ::RPG::GameCore::RtSkillConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_EGHLNHCEBGA { static constexpr ::std::uintptr_t rva = 0xEA96EC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EGHLNHCEBGA"; using Fn = Fn_EGHLNHCEBGA; };
    ::RPG::GameCore::RtSkillConfig* EGHLNHCEBGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJNKKIEOKKE_EGHLNHCEBGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtSkillConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJNKKIEOKKE_EGHLNHCEBGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RtSkillConfig* CallVirtual_EGHLNHCEBGA() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtSkillConfig*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HONGLJECAAC = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_HONGLJECAAC { static constexpr ::std::uintptr_t rva = 0xEA96ED0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HONGLJECAAC"; using Fn = Fn_HONGLJECAAC; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* HONGLJECAAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJNKKIEOKKE_HONGLJECAAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJNKKIEOKKE_HONGLJECAAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::FixPoint>* CallVirtual_HONGLJECAAC() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::FixPoint>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_KPJGDHLENIP = ::CJNKKIEOKKE* (*)(void*, ::Il2CppObject*, ::RPG::GameCore::RtSkillConfig*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xEA96EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::CJNKKIEOKKE* KPJGDHLENIP(::Il2CppObject* a1, ::RPG::GameCore::RtSkillConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJNKKIEOKKE_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJNKKIEOKKE* (*)(void*, ::Il2CppObject*, ::RPG::GameCore::RtSkillConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJNKKIEOKKE_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MDGNJPIMCPH = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::RtSkillPropertyType, const ::MethodInfo*);
    struct Hook_MDGNJPIMCPH { static constexpr ::std::uintptr_t rva = 0xEA96F40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MDGNJPIMCPH"; using Fn = Fn_MDGNJPIMCPH; };
    ::RPG::GameCore::FixPoint MDGNJPIMCPH(::RPG::GameCore::RtSkillPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJNKKIEOKKE_MDGNJPIMCPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::RtSkillPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJNKKIEOKKE_MDGNJPIMCPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_MDGNJPIMCPH(::RPG::GameCore::RtSkillPropertyType a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJNKKIEOKKE) == 0x20, "CJNKKIEOKKE size mismatch");
static_assert(offsetof(CJNKKIEOKKE, IGHAHBNLIJA) == 0x10, "CJNKKIEOKKE.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(CJNKKIEOKKE, IBPBJBOKKMF) == 0x18, "CJNKKIEOKKE.IBPBJBOKKMF offset mismatch");
UNITYSDK_DIAG_POP
