#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define CFHGNDLNPEB_CTOR_OFFSET UNITYSDK_OFFSET(0xDFE5D10)
#define CFHGNDLNPEB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xDFE5D80)
#define CFHGNDLNPEB_AKIPEOABOEO_OFFSET UNITYSDK_OFFSET(0xDFE62D0)
#define CFHGNDLNPEB_NLMCDHNHMEL_OFFSET UNITYSDK_OFFSET(0xDFE6450)
#define CFHGNDLNPEB_DOFALKFLIME_OFFSET UNITYSDK_OFFSET(0xDFE6B10)
#define CFHGNDLNPEB_CAJEHLHAPLK_OFFSET UNITYSDK_OFFSET(0xDFE6790)

namespace offsets {
struct CFHGNDLNPEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57520u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NAFJJEABEMI = 0x28u;
    static constexpr ::std::size_t kField_IGDMHJBOOLE = 0x30u;
    static constexpr ::std::size_t kField_PBCKLHILNAD = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFE5D10u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xDFE5D80u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_AKIPEOABOEO = 0xDFE62D0u;
    static constexpr ::std::uintptr_t kRva_NLMCDHNHMEL = 0xDFE6450u;
    static constexpr ::std::uintptr_t kRva_DOFALKFLIME = 0xDFE6B10u;
    static constexpr ::std::uintptr_t kRva_CAJEHLHAPLK = 0xDFE6790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFHGNDLNPEB_TypeDefinitionIndex = 57520u;
#pragma pack(push, 1)
class CFHGNDLNPEB : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::GameEntity* NAFJJEABEMI; // 0x28
    ::RPG::GameCore::StringHash IGDMHJBOOLE; // 0x30
    ::RPG::GameCore::StringHash PBCKLHILNAD; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ModifyShield*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFE5D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ModifyShield* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFHGNDLNPEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ModifyShield*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFHGNDLNPEB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xDFE5D80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFHGNDLNPEB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFHGNDLNPEB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AKIPEOABOEO = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_AKIPEOABOEO { static constexpr ::std::uintptr_t rva = 0xDFE62D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKIPEOABOEO"; using Fn = Fn_AKIPEOABOEO; };
    ::RPG::GameCore::FixPoint AKIPEOABOEO(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::TurnBasedModifierInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFHGNDLNPEB_AKIPEOABOEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFHGNDLNPEB_AKIPEOABOEO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NLMCDHNHMEL = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_NLMCDHNHMEL { static constexpr ::std::uintptr_t rva = 0xDFE6450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLMCDHNHMEL"; using Fn = Fn_NLMCDHNHMEL; };
    ::System::Void NLMCDHNHMEL(::RPG::GameCore::TurnBasedModifierInstance* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFHGNDLNPEB_NLMCDHNHMEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFHGNDLNPEB_NLMCDHNHMEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DOFALKFLIME = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_DOFALKFLIME { static constexpr ::std::uintptr_t rva = 0xDFE6B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOFALKFLIME"; using Fn = Fn_DOFALKFLIME; };
    ::System::Boolean DOFALKFLIME(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFHGNDLNPEB_DOFALKFLIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFHGNDLNPEB_DOFALKFLIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CAJEHLHAPLK = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CAJEHLHAPLK { static constexpr ::std::uintptr_t rva = 0xDFE6790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAJEHLHAPLK"; using Fn = Fn_CAJEHLHAPLK; };
    ::System::Void CAJEHLHAPLK(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFHGNDLNPEB_CAJEHLHAPLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFHGNDLNPEB_CAJEHLHAPLK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFHGNDLNPEB) == 0x38, "CFHGNDLNPEB size mismatch");
static_assert(offsetof(CFHGNDLNPEB, NAFJJEABEMI) == 0x28, "CFHGNDLNPEB.NAFJJEABEMI offset mismatch");
static_assert(offsetof(CFHGNDLNPEB, IGDMHJBOOLE) == 0x30, "CFHGNDLNPEB.IGDMHJBOOLE offset mismatch");
static_assert(offsetof(CFHGNDLNPEB, PBCKLHILNAD) == 0x34, "CFHGNDLNPEB.PBCKLHILNAD offset mismatch");
UNITYSDK_DIAG_POP
