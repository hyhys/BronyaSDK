#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMEJGGGLJBO_CTOR_OFFSET UNITYSDK_OFFSET(0xCE0AEB0)
#define BMEJGGGLJBO_EVALUATE_OFFSET UNITYSDK_OFFSET(0xCE0B010)

namespace offsets {
struct BMEJGGGLJBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61610u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEPCIODGJJD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE0AEB0u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xCE0B010u;
    static constexpr int kSlot_Evaluate = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMEJGGGLJBO_TypeDefinitionIndex = 61610u;
#pragma pack(push, 1)
class BMEJGGGLJBO : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x8];
    ::EILOGENDCCG* IEPCIODGJJD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TargetAlias*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE0AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TargetAlias* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMEJGGGLJBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TargetAlias*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMEJGGGLJBO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xCE0B010u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Void Evaluate(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMEJGGGLJBO_EVALUATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMEJGGGLJBO_EVALUATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Evaluate(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMEJGGGLJBO) == 0x20, "BMEJGGGLJBO size mismatch");
static_assert(offsetof(BMEJGGGLJBO, IEPCIODGJJD) == 0x18, "BMEJGGGLJBO.IEPCIODGJJD offset mismatch");
UNITYSDK_DIAG_POP
