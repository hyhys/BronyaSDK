#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECNKKAHAOEN_CTOR_OFFSET UNITYSDK_OFFSET(0x15234A30)
#define ECNKKAHAOEN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x152349A0)
#define ECNKKAHAOEN_CLMIFGMPLBN_OFFSET UNITYSDK_OFFSET(0x15234A40)
#define ECNKKAHAOEN_NLCBLNNGOCH_OFFSET UNITYSDK_OFFSET(0x15234A90)
#define ECNKKAHAOEN_GET_PHASEID_OFFSET UNITYSDK_OFFSET(0x15234AE0)
#define ECNKKAHAOEN_SET_PHASEID_OFFSET UNITYSDK_OFFSET(0x15234AF0)
#define ECNKKAHAOEN_MDIEKGGLDOM_OFFSET UNITYSDK_OFFSET(0x15234B00)

namespace offsets {
struct ECNKKAHAOEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59292u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNAKNKGOJII = 0x10u;
    static constexpr ::std::size_t kField_m_PhaseID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15234A30u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x152349A0u;
    static constexpr ::std::uintptr_t kRva_CLMIFGMPLBN = 0x15234A40u;
    static constexpr ::std::uintptr_t kRva_NLCBLNNGOCH = 0x15234A90u;
    static constexpr ::std::uintptr_t kRva_get_PhaseID = 0x15234AE0u;
    static constexpr ::std::uintptr_t kRva_set_PhaseID = 0x15234AF0u;
    static constexpr ::std::uintptr_t kRva_MDIEKGGLDOM = 0x15234B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECNKKAHAOEN_TypeDefinitionIndex = 59292u;
#pragma pack(push, 1)
class ECNKKAHAOEN : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>* HNAKNKGOJII; // 0x10
    ::System::UInt32 m_PhaseID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15234A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNKKAHAOEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNKKAHAOEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ECNKKAHAOEN* (*)(::System::UInt32, ::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x152349A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::ECNKKAHAOEN* BPLPBPMEODA(::System::UInt32 a1, ::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNKKAHAOEN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECNKKAHAOEN* (*)(::System::UInt32, ::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNKKAHAOEN_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CLMIFGMPLBN = ::RPG::GameCore::ICharacterSkillRowData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CLMIFGMPLBN { static constexpr ::std::uintptr_t rva = 0x15234A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLMIFGMPLBN"; using Fn = Fn_CLMIFGMPLBN; };
    ::RPG::GameCore::ICharacterSkillRowData* CLMIFGMPLBN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNKKAHAOEN_CLMIFGMPLBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ICharacterSkillRowData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNKKAHAOEN_CLMIFGMPLBN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLCBLNNGOCH = ::RPG::GameCore::ICharacterSkillRowData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NLCBLNNGOCH { static constexpr ::std::uintptr_t rva = 0x15234A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLCBLNNGOCH"; using Fn = Fn_NLCBLNNGOCH; };
    ::RPG::GameCore::ICharacterSkillRowData* NLCBLNNGOCH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNKKAHAOEN_NLCBLNNGOCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ICharacterSkillRowData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNKKAHAOEN_NLCBLNNGOCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhaseID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseID { static constexpr ::std::uintptr_t rva = 0x15234AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseID"; using Fn = Fn_get_PhaseID; };
    ::System::UInt32 get_PhaseID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNKKAHAOEN_GET_PHASEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNKKAHAOEN_GET_PHASEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PhaseID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PhaseID { static constexpr ::std::uintptr_t rva = 0x15234AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PhaseID"; using Fn = Fn_set_PhaseID; };
    ::System::Void set_PhaseID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNKKAHAOEN_SET_PHASEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNKKAHAOEN_SET_PHASEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDIEKGGLDOM = ::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_MDIEKGGLDOM { static constexpr ::std::uintptr_t rva = 0x15234B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDIEKGGLDOM"; using Fn = Fn_MDIEKGGLDOM; };
    ::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>* MDIEKGGLDOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNKKAHAOEN_MDIEKGGLDOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNKKAHAOEN_MDIEKGGLDOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECNKKAHAOEN) == 0x20, "ECNKKAHAOEN size mismatch");
static_assert(offsetof(ECNKKAHAOEN, HNAKNKGOJII) == 0x10, "ECNKKAHAOEN.HNAKNKGOJII offset mismatch");
static_assert(offsetof(ECNKKAHAOEN, m_PhaseID_k_u_BackingField) == 0x18, "ECNKKAHAOEN.m_PhaseID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
