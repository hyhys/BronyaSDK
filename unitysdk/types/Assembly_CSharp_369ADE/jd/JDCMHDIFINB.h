#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JDCMHDIFINB_CTOR_OFFSET UNITYSDK_OFFSET(0xBFE4AD0)
#define JDCMHDIFINB_MJGKNFEILLI_OFFSET UNITYSDK_OFFSET(0xBFE49D0)
#define JDCMHDIFINB_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xBFE49E0)
#define JDCMHDIFINB_MMFEEJAHPLJ_OFFSET UNITYSDK_OFFSET(0xBFE4A00)
#define JDCMHDIFINB_EGHLNHCEBGA_OFFSET UNITYSDK_OFFSET(0xBFE4A10)
#define JDCMHDIFINB_HONGLJECAAC_OFFSET UNITYSDK_OFFSET(0xBFE4A20)
#define JDCMHDIFINB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBFE4A30)
#define JDCMHDIFINB_MDGNJPIMCPH_OFFSET UNITYSDK_OFFSET(0xBFE4A80)

namespace offsets {
struct JDCMHDIFINB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56363u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPANINAEOFD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFE4AD0u;
    static constexpr ::std::uintptr_t kRva_MJGKNFEILLI = 0xBFE49D0u;
    static constexpr int kSlot_MJGKNFEILLI = 4;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0xBFE49E0u;
    static constexpr int kSlot_MLMGEFIOION = 5;
    static constexpr ::std::uintptr_t kRva_MMFEEJAHPLJ = 0xBFE4A00u;
    static constexpr int kSlot_MMFEEJAHPLJ = 6;
    static constexpr ::std::uintptr_t kRva_EGHLNHCEBGA = 0xBFE4A10u;
    static constexpr int kSlot_EGHLNHCEBGA = 7;
    static constexpr ::std::uintptr_t kRva_HONGLJECAAC = 0xBFE4A20u;
    static constexpr int kSlot_HONGLJECAAC = 8;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBFE4A30u;
    static constexpr ::std::uintptr_t kRva_MDGNJPIMCPH = 0xBFE4A80u;
    static constexpr int kSlot_MDGNJPIMCPH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDCMHDIFINB_TypeDefinitionIndex = 56363u;
#pragma pack(push, 1)
class JDCMHDIFINB : public ::Il2CppObject {
public:
    ::RPG::GameCore::RtSkillConfig* PPANINAEOFD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFE4AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDCMHDIFINB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDCMHDIFINB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJGKNFEILLI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJGKNFEILLI { static constexpr ::std::uintptr_t rva = 0xBFE49D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MJGKNFEILLI"; using Fn = Fn_MJGKNFEILLI; };
    ::System::UInt32 MJGKNFEILLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDCMHDIFINB_MJGKNFEILLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDCMHDIFINB_MJGKNFEILLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_MJGKNFEILLI() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MLMGEFIOION = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0xBFE49E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::System::String* MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDCMHDIFINB_MLMGEFIOION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDCMHDIFINB_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MLMGEFIOION() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MMFEEJAHPLJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MMFEEJAHPLJ { static constexpr ::std::uintptr_t rva = 0xBFE4A00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MMFEEJAHPLJ"; using Fn = Fn_MMFEEJAHPLJ; };
    ::Il2CppObject* MMFEEJAHPLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDCMHDIFINB_MMFEEJAHPLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDCMHDIFINB_MMFEEJAHPLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MMFEEJAHPLJ() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EGHLNHCEBGA = ::RPG::GameCore::RtSkillConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_EGHLNHCEBGA { static constexpr ::std::uintptr_t rva = 0xBFE4A10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EGHLNHCEBGA"; using Fn = Fn_EGHLNHCEBGA; };
    ::RPG::GameCore::RtSkillConfig* EGHLNHCEBGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDCMHDIFINB_EGHLNHCEBGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtSkillConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDCMHDIFINB_EGHLNHCEBGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RtSkillConfig* CallVirtual_EGHLNHCEBGA() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtSkillConfig*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HONGLJECAAC = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_HONGLJECAAC { static constexpr ::std::uintptr_t rva = 0xBFE4A20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HONGLJECAAC"; using Fn = Fn_HONGLJECAAC; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* HONGLJECAAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDCMHDIFINB_HONGLJECAAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDCMHDIFINB_HONGLJECAAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::FixPoint>* CallVirtual_HONGLJECAAC() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::FixPoint>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_KPJGDHLENIP = ::JDCMHDIFINB* (*)(void*, ::RPG::GameCore::RtSkillConfig*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBFE4A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::JDCMHDIFINB* KPJGDHLENIP(::RPG::GameCore::RtSkillConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDCMHDIFINB_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JDCMHDIFINB* (*)(void*, ::RPG::GameCore::RtSkillConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDCMHDIFINB_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDGNJPIMCPH = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::RtSkillPropertyType, const ::MethodInfo*);
    struct Hook_MDGNJPIMCPH { static constexpr ::std::uintptr_t rva = 0xBFE4A80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MDGNJPIMCPH"; using Fn = Fn_MDGNJPIMCPH; };
    ::RPG::GameCore::FixPoint MDGNJPIMCPH(::RPG::GameCore::RtSkillPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDCMHDIFINB_MDGNJPIMCPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::RtSkillPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDCMHDIFINB_MDGNJPIMCPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_MDGNJPIMCPH(::RPG::GameCore::RtSkillPropertyType a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDCMHDIFINB) == 0x18, "JDCMHDIFINB size mismatch");
static_assert(offsetof(JDCMHDIFINB, PPANINAEOFD) == 0x10, "JDCMHDIFINB.PPANINAEOFD offset mismatch");
UNITYSDK_DIAG_POP
