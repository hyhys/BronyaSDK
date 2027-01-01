#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define NLHMKCIIACD_CTOR_OFFSET UNITYSDK_OFFSET(0xCD08D80)
#define NLHMKCIIACD_GET_ABILITYNAME_OFFSET UNITYSDK_OFFSET(0xCD08C30)
#define NLHMKCIIACD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCD08C40)
#define NLHMKCIIACD_CGHBELIKMGJ_OFFSET UNITYSDK_OFFSET(0xCD08E90)

namespace offsets {
struct NLHMKCIIACD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78806u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGDDKFHKAKM = 0x10u;
    static constexpr ::std::size_t kField_m_AbilityName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_HDPKLNCIMKO = 0x20u;
    static constexpr ::std::size_t kField_CCOIIOCJIDI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD08D80u;
    static constexpr ::std::uintptr_t kRva_get_AbilityName = 0xCD08C30u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCD08C40u;
    static constexpr ::std::uintptr_t kRva_CGHBELIKMGJ = 0xCD08E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLHMKCIIACD_TypeDefinitionIndex = 78806u;
#pragma pack(push, 1)
class NLHMKCIIACD : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::FixPoint>* BGDDKFHKAKM; // 0x10
    ::System::String* m_AbilityName_k_u_BackingField; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* HDPKLNCIMKO; // 0x20
    ::RPG::Client::TextID CCOIIOCJIDI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveSpEquipSkillRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD08D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveSpEquipSkillRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHMKCIIACD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveSpEquipSkillRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHMKCIIACD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AbilityName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityName { static constexpr ::std::uintptr_t rva = 0xCD08C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityName"; using Fn = Fn_get_AbilityName; };
    ::System::String* get_AbilityName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHMKCIIACD_GET_ABILITYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHMKCIIACD_GET_ABILITYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NLHMKCIIACD* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCD08C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NLHMKCIIACD* BPLPBPMEODA(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHMKCIIACD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NLHMKCIIACD* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHMKCIIACD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CGHBELIKMGJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_CGHBELIKMGJ { static constexpr ::std::uintptr_t rva = 0xCD08E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGHBELIKMGJ"; using Fn = Fn_CGHBELIKMGJ; };
    ::System::String* CGHBELIKMGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHMKCIIACD_CGHBELIKMGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHMKCIIACD_CGHBELIKMGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLHMKCIIACD) == 0x38, "NLHMKCIIACD size mismatch");
static_assert(offsetof(NLHMKCIIACD, BGDDKFHKAKM) == 0x10, "NLHMKCIIACD.BGDDKFHKAKM offset mismatch");
static_assert(offsetof(NLHMKCIIACD, m_AbilityName_k_u_BackingField) == 0x18, "NLHMKCIIACD.m_AbilityName_k_u_BackingField offset mismatch");
static_assert(offsetof(NLHMKCIIACD, HDPKLNCIMKO) == 0x20, "NLHMKCIIACD.HDPKLNCIMKO offset mismatch");
static_assert(offsetof(NLHMKCIIACD, CCOIIOCJIDI) == 0x28, "NLHMKCIIACD.CCOIIOCJIDI offset mismatch");
UNITYSDK_DIAG_POP
