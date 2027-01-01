#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define DNMKKIAIIKL_CTOR_OFFSET UNITYSDK_OFFSET(0x13E87DA0)
#define DNMKKIAIIKL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x13E87DF0)
#define DNMKKIAIIKL_AKIPEOABOEO_OFFSET UNITYSDK_OFFSET(0x13E881D0)
#define DNMKKIAIIKL_JNAMCLDMIID_OFFSET UNITYSDK_OFFSET(0x13E88350)
#define DNMKKIAIIKL_DOFALKFLIME_OFFSET UNITYSDK_OFFSET(0x13E88570)

namespace offsets {
struct DNMKKIAIIKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57519u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NAFJJEABEMI = 0x28u;
    static constexpr ::std::size_t kField_PBCKLHILNAD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E87DA0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x13E87DF0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_AKIPEOABOEO = 0x13E881D0u;
    static constexpr ::std::uintptr_t kRva_JNAMCLDMIID = 0x13E88350u;
    static constexpr ::std::uintptr_t kRva_DOFALKFLIME = 0x13E88570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNMKKIAIIKL_TypeDefinitionIndex = 57519u;
#pragma pack(push, 1)
class DNMKKIAIIKL : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::GameEntity* NAFJJEABEMI; // 0x28
    ::RPG::GameCore::StringHash PBCKLHILNAD; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ModifyShieldMax*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E87DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ModifyShieldMax* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMKKIAIIKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ModifyShieldMax*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMKKIAIIKL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x13E87DF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMKKIAIIKL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMKKIAIIKL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AKIPEOABOEO = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_AKIPEOABOEO { static constexpr ::std::uintptr_t rva = 0x13E881D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKIPEOABOEO"; using Fn = Fn_AKIPEOABOEO; };
    ::RPG::GameCore::FixPoint AKIPEOABOEO(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::TurnBasedModifierInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMKKIAIIKL_AKIPEOABOEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMKKIAIIKL_AKIPEOABOEO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JNAMCLDMIID = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_JNAMCLDMIID { static constexpr ::std::uintptr_t rva = 0x13E88350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNAMCLDMIID"; using Fn = Fn_JNAMCLDMIID; };
    ::System::Void JNAMCLDMIID(::RPG::GameCore::TurnBasedModifierInstance* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMKKIAIIKL_JNAMCLDMIID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMKKIAIIKL_JNAMCLDMIID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DOFALKFLIME = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_DOFALKFLIME { static constexpr ::std::uintptr_t rva = 0x13E88570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOFALKFLIME"; using Fn = Fn_DOFALKFLIME; };
    ::System::Boolean DOFALKFLIME(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMKKIAIIKL_DOFALKFLIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMKKIAIIKL_DOFALKFLIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNMKKIAIIKL) == 0x38, "DNMKKIAIIKL size mismatch");
static_assert(offsetof(DNMKKIAIIKL, NAFJJEABEMI) == 0x28, "DNMKKIAIIKL.NAFJJEABEMI offset mismatch");
static_assert(offsetof(DNMKKIAIIKL, PBCKLHILNAD) == 0x30, "DNMKKIAIIKL.PBCKLHILNAD offset mismatch");
UNITYSDK_DIAG_POP
