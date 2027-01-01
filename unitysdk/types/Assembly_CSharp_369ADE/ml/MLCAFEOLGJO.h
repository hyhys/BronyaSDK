#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MLCAFEOLGJO_CTOR_OFFSET UNITYSDK_OFFSET(0xC9F27D0)
#define MLCAFEOLGJO_EVALUATE_OFFSET UNITYSDK_OFFSET(0xC9F2840)

namespace offsets {
struct MLCAFEOLGJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61535u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9F27D0u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xC9F2840u;
    static constexpr int kSlot_Evaluate = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLCAFEOLGJO_TypeDefinitionIndex = 61535u;
#pragma pack(push, 1)
class MLCAFEOLGJO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TargetFetchLastZombieEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9F27D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TargetFetchLastZombieEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCAFEOLGJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TargetFetchLastZombieEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCAFEOLGJO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xC9F2840u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Void Evaluate(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCAFEOLGJO_EVALUATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCAFEOLGJO_EVALUATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Evaluate(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
