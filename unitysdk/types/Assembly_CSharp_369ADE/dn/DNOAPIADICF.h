#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define DNOAPIADICF_CTOR_OFFSET UNITYSDK_OFFSET(0x13E8B3F0)
#define DNOAPIADICF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x13E8B460)
#define DNOAPIADICF_OKJPJMNNMGF_OFFSET UNITYSDK_OFFSET(0x13E8BA30)

namespace offsets {
struct DNOAPIADICF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57521u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGDMHJBOOLE = 0x28u;
    static constexpr ::std::size_t kField_KNBEODCOLAC = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E8B3F0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x13E8B460u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OKJPJMNNMGF = 0x13E8BA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNOAPIADICF_TypeDefinitionIndex = 57521u;
#pragma pack(push, 1)
class DNOAPIADICF : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::StringHash IGDMHJBOOLE; // 0x28
    ::RPG::GameCore::StringHash KNBEODCOLAC; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ModifyShieldValueByNewShieldModifier*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E8B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ModifyShieldValueByNewShieldModifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNOAPIADICF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ModifyShieldValueByNewShieldModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNOAPIADICF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x13E8B460u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNOAPIADICF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNOAPIADICF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OKJPJMNNMGF = ::RPG::GameCore::TurnBasedModifierInstance* (*)(void*, ::RPG::GameCore::AbilityComponent*, ::System::String*, const ::MethodInfo*);
    struct Hook_OKJPJMNNMGF { static constexpr ::std::uintptr_t rva = 0x13E8BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKJPJMNNMGF"; using Fn = Fn_OKJPJMNNMGF; };
    ::RPG::GameCore::TurnBasedModifierInstance* OKJPJMNNMGF(::RPG::GameCore::AbilityComponent* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNOAPIADICF_OKJPJMNNMGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnBasedModifierInstance* (*)(void*, ::RPG::GameCore::AbilityComponent*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNOAPIADICF_OKJPJMNNMGF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNOAPIADICF) == 0x30, "DNOAPIADICF size mismatch");
static_assert(offsetof(DNOAPIADICF, IGDMHJBOOLE) == 0x28, "DNOAPIADICF.IGDMHJBOOLE offset mismatch");
static_assert(offsetof(DNOAPIADICF, KNBEODCOLAC) == 0x2C, "DNOAPIADICF.KNBEODCOLAC offset mismatch");
UNITYSDK_DIAG_POP
