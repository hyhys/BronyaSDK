#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCDDOPGIKFC_LKIEHCBAOGL_CTOR_OFFSET UNITYSDK_OFFSET(0x173E1190)
#define GCDDOPGIKFC_LKIEHCBAOGL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x173E11A0)
#define GCDDOPGIKFC_LKIEHCBAOGL_INCGBJNMEEF_OFFSET UNITYSDK_OFFSET(0x173E1B50)
#define GCDDOPGIKFC_LKIEHCBAOGL_CAOMLHKCNOH_OFFSET UNITYSDK_OFFSET(0x173E1E10)
#define GCDDOPGIKFC_LKIEHCBAOGL_AEIDLIDAJPJ_OFFSET UNITYSDK_OFFSET(0x173E1EC0)

namespace offsets {
struct GCDDOPGIKFC__LKIEHCBAOGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86608u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x10u;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173E1190u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x173E11A0u;
    static constexpr ::std::uintptr_t kRva_INCGBJNMEEF = 0x173E1B50u;
    static constexpr ::std::uintptr_t kRva_CAOMLHKCNOH = 0x173E1E10u;
    static constexpr ::std::uintptr_t kRva_AEIDLIDAJPJ = 0x173E1EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCDDOPGIKFC__LKIEHCBAOGL_TypeDefinitionIndex = 86608u;
#pragma pack(push, 1)
class GCDDOPGIKFC__LKIEHCBAOGL : public ::Il2CppObject {
public:
    ::ABOFEACHGAL* MPFFGNPIDOA; // 0x10
    ::BGIOALBOEEE* FPNMIGDJBIE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ABOFEACHGAL*, ::BGIOALBOEEE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173E1190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ABOFEACHGAL* a1, ::BGIOALBOEEE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCDDOPGIKFC_LKIEHCBAOGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABOFEACHGAL*, ::BGIOALBOEEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCDDOPGIKFC_LKIEHCBAOGL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HFLOBMIGPCJ* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x173E11A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::HFLOBMIGPCJ* BPLPBPMEODA(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCDDOPGIKFC_LKIEHCBAOGL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFLOBMIGPCJ* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCDDOPGIKFC_LKIEHCBAOGL_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_INCGBJNMEEF = ::System::Int32 (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_INCGBJNMEEF { static constexpr ::std::uintptr_t rva = 0x173E1B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INCGBJNMEEF"; using Fn = Fn_INCGBJNMEEF; };
    static ::System::Int32 INCGBJNMEEF(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCDDOPGIKFC_LKIEHCBAOGL_INCGBJNMEEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCDDOPGIKFC_LKIEHCBAOGL_INCGBJNMEEF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CAOMLHKCNOH = ::ALDDCADPNFN* (*)(::EIBAKIABDPL*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CAOMLHKCNOH { static constexpr ::std::uintptr_t rva = 0x173E1E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAOMLHKCNOH"; using Fn = Fn_CAOMLHKCNOH; };
    static ::ALDDCADPNFN* CAOMLHKCNOH(::EIBAKIABDPL* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCDDOPGIKFC_LKIEHCBAOGL_CAOMLHKCNOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALDDCADPNFN* (*)(::EIBAKIABDPL*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCDDOPGIKFC_LKIEHCBAOGL_CAOMLHKCNOH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AEIDLIDAJPJ = ::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeState (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AEIDLIDAJPJ { static constexpr ::std::uintptr_t rva = 0x173E1EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEIDLIDAJPJ"; using Fn = Fn_AEIDLIDAJPJ; };
    static ::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeState AEIDLIDAJPJ(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCDDOPGIKFC_LKIEHCBAOGL_AEIDLIDAJPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeState (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCDDOPGIKFC_LKIEHCBAOGL_AEIDLIDAJPJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCDDOPGIKFC__LKIEHCBAOGL) == 0x20, "GCDDOPGIKFC__LKIEHCBAOGL size mismatch");
static_assert(offsetof(GCDDOPGIKFC__LKIEHCBAOGL, MPFFGNPIDOA) == 0x10, "GCDDOPGIKFC__LKIEHCBAOGL.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(GCDDOPGIKFC__LKIEHCBAOGL, FPNMIGDJBIE) == 0x18, "GCDDOPGIKFC__LKIEHCBAOGL.FPNMIGDJBIE offset mismatch");
UNITYSDK_DIAG_POP
