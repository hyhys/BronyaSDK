#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGHNDJOLPPL_CTOR_OFFSET UNITYSDK_OFFSET(0xC68C4D0)
#define LGHNDJOLPPL_EVALUATE_OFFSET UNITYSDK_OFFSET(0xC68C540)
#define LGHNDJOLPPL_BEPKHIKFAIG_OFFSET UNITYSDK_OFFSET(0xC68C670)

namespace offsets {
struct LGHNDJOLPPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61518u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC68C4D0u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xC68C540u;
    static constexpr int kSlot_Evaluate = 7;
    static constexpr ::std::uintptr_t kRva_BEPKHIKFAIG = 0xC68C670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGHNDJOLPPL_TypeDefinitionIndex = 61518u;
#pragma pack(push, 1)
class LGHNDJOLPPL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TargetFetchNpcMonsterWithMazeBuff*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC68C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TargetFetchNpcMonsterWithMazeBuff* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGHNDJOLPPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TargetFetchNpcMonsterWithMazeBuff*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGHNDJOLPPL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xC68C540u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Void Evaluate(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGHNDJOLPPL_EVALUATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGHNDJOLPPL_EVALUATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Evaluate(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_BEPKHIKFAIG = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BEPKHIKFAIG { static constexpr ::std::uintptr_t rva = 0xC68C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEPKHIKFAIG"; using Fn = Fn_BEPKHIKFAIG; };
    ::System::Boolean BEPKHIKFAIG(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGHNDJOLPPL_BEPKHIKFAIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGHNDJOLPPL_BEPKHIKFAIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
