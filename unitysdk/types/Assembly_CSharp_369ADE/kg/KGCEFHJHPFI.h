#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KGCEFHJHPFI_CTOR_OFFSET UNITYSDK_OFFSET(0xC34B540)
#define KGCEFHJHPFI_MJGKNFEILLI_OFFSET UNITYSDK_OFFSET(0xC34B170)
#define KGCEFHJHPFI_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xC34B1C0)
#define KGCEFHJHPFI_MMFEEJAHPLJ_OFFSET UNITYSDK_OFFSET(0xC34B220)
#define KGCEFHJHPFI_EGHLNHCEBGA_OFFSET UNITYSDK_OFFSET(0xC34B230)
#define KGCEFHJHPFI_HONGLJECAAC_OFFSET UNITYSDK_OFFSET(0xC34B240)
#define KGCEFHJHPFI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC34B250)
#define KGCEFHJHPFI_MDGNJPIMCPH_OFFSET UNITYSDK_OFFSET(0xC34B430)

namespace offsets {
struct KGCEFHJHPFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56589u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x18u;
    static constexpr ::std::size_t kField_BGEOOALFJOL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC34B540u;
    static constexpr ::std::uintptr_t kRva_MJGKNFEILLI = 0xC34B170u;
    static constexpr int kSlot_MJGKNFEILLI = 4;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0xC34B1C0u;
    static constexpr int kSlot_MLMGEFIOION = 5;
    static constexpr ::std::uintptr_t kRva_MMFEEJAHPLJ = 0xC34B220u;
    static constexpr int kSlot_MMFEEJAHPLJ = 6;
    static constexpr ::std::uintptr_t kRva_EGHLNHCEBGA = 0xC34B230u;
    static constexpr int kSlot_EGHLNHCEBGA = 7;
    static constexpr ::std::uintptr_t kRva_HONGLJECAAC = 0xC34B240u;
    static constexpr int kSlot_HONGLJECAAC = 8;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC34B250u;
    static constexpr ::std::uintptr_t kRva_MDGNJPIMCPH = 0xC34B430u;
    static constexpr int kSlot_MDGNJPIMCPH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGCEFHJHPFI_TypeDefinitionIndex = 56589u;
#pragma pack(push, 1)
class KGCEFHJHPFI : public ::Il2CppObject {
public:
    ::RPG::GameCore::RtSkillConfig* IGHAHBNLIJA; // 0x10
    ::RPG::GameCore::ILBattleAvatarSkillConfigRow* IBPBJBOKKMF; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* BGEOOALFJOL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC34B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGCEFHJHPFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGCEFHJHPFI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJGKNFEILLI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJGKNFEILLI { static constexpr ::std::uintptr_t rva = 0xC34B170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MJGKNFEILLI"; using Fn = Fn_MJGKNFEILLI; };
    ::System::UInt32 MJGKNFEILLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGCEFHJHPFI_MJGKNFEILLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGCEFHJHPFI_MJGKNFEILLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_MJGKNFEILLI() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MLMGEFIOION = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0xC34B1C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::System::String* MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGCEFHJHPFI_MLMGEFIOION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGCEFHJHPFI_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MLMGEFIOION() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MMFEEJAHPLJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MMFEEJAHPLJ { static constexpr ::std::uintptr_t rva = 0xC34B220u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MMFEEJAHPLJ"; using Fn = Fn_MMFEEJAHPLJ; };
    ::Il2CppObject* MMFEEJAHPLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGCEFHJHPFI_MMFEEJAHPLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGCEFHJHPFI_MMFEEJAHPLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MMFEEJAHPLJ() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EGHLNHCEBGA = ::RPG::GameCore::RtSkillConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_EGHLNHCEBGA { static constexpr ::std::uintptr_t rva = 0xC34B230u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EGHLNHCEBGA"; using Fn = Fn_EGHLNHCEBGA; };
    ::RPG::GameCore::RtSkillConfig* EGHLNHCEBGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGCEFHJHPFI_EGHLNHCEBGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtSkillConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGCEFHJHPFI_EGHLNHCEBGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RtSkillConfig* CallVirtual_EGHLNHCEBGA() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtSkillConfig*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HONGLJECAAC = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_HONGLJECAAC { static constexpr ::std::uintptr_t rva = 0xC34B240u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HONGLJECAAC"; using Fn = Fn_HONGLJECAAC; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* HONGLJECAAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGCEFHJHPFI_HONGLJECAAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGCEFHJHPFI_HONGLJECAAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::FixPoint>* CallVirtual_HONGLJECAAC() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::FixPoint>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_KPJGDHLENIP = ::KGCEFHJHPFI* (*)(void*, ::RPG::GameCore::ILBattleAvatarSkillConfigRow*, ::RPG::GameCore::RtSkillConfig*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC34B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::KGCEFHJHPFI* KPJGDHLENIP(::RPG::GameCore::ILBattleAvatarSkillConfigRow* a1, ::RPG::GameCore::RtSkillConfig* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGCEFHJHPFI_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KGCEFHJHPFI* (*)(void*, ::RPG::GameCore::ILBattleAvatarSkillConfigRow*, ::RPG::GameCore::RtSkillConfig*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGCEFHJHPFI_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MDGNJPIMCPH = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::RtSkillPropertyType, const ::MethodInfo*);
    struct Hook_MDGNJPIMCPH { static constexpr ::std::uintptr_t rva = 0xC34B430u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MDGNJPIMCPH"; using Fn = Fn_MDGNJPIMCPH; };
    ::RPG::GameCore::FixPoint MDGNJPIMCPH(::RPG::GameCore::RtSkillPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGCEFHJHPFI_MDGNJPIMCPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::RtSkillPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGCEFHJHPFI_MDGNJPIMCPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_MDGNJPIMCPH(::RPG::GameCore::RtSkillPropertyType a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGCEFHJHPFI) == 0x28, "KGCEFHJHPFI size mismatch");
static_assert(offsetof(KGCEFHJHPFI, IGHAHBNLIJA) == 0x10, "KGCEFHJHPFI.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(KGCEFHJHPFI, IBPBJBOKKMF) == 0x18, "KGCEFHJHPFI.IBPBJBOKKMF offset mismatch");
static_assert(offsetof(KGCEFHJHPFI, BGEOOALFJOL) == 0x20, "KGCEFHJHPFI.BGEOOALFJOL offset mismatch");
UNITYSDK_DIAG_POP
