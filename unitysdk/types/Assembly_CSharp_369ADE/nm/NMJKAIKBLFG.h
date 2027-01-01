#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NMJKAIKBLFG_CTOR_OFFSET UNITYSDK_OFFSET(0xCD249D0)
#define NMJKAIKBLFG_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xCD249E0)
#define NMJKAIKBLFG_EVALUATE_OFFSET UNITYSDK_OFFSET(0xCD24A70)

namespace offsets {
struct NMJKAIKBLFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61482u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBFFLCHOKKO = 0x10u;
    static constexpr ::std::size_t kField_LEMBIAHABFA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD249D0u;
    static constexpr ::std::uintptr_t kRva_Transform = 0xCD249E0u;
    static constexpr int kSlot_Transform = 5;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xCD24A70u;
    static constexpr int kSlot_Evaluate = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMJKAIKBLFG_TypeDefinitionIndex = 61482u;
#pragma pack(push, 1)
class NMJKAIKBLFG : public ::Il2CppObject {
public:
    ::EILOGENDCCG* JBFFLCHOKKO; // 0x10
    ::NDEKPFNFNDD* LEMBIAHABFA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EILOGENDCCG*, ::NDEKPFNFNDD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD249D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EILOGENDCCG* a1, ::NDEKPFNFNDD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJKAIKBLFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EILOGENDCCG*, ::NDEKPFNFNDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJKAIKBLFG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Transform = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_Transform { static constexpr ::std::uintptr_t rva = 0xCD249E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Transform"; using Fn = Fn_Transform; };
    ::System::Void Transform(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJKAIKBLFG_TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJKAIKBLFG_TRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Transform(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_Evaluate = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xCD24A70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Void Evaluate(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMJKAIKBLFG_EVALUATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMJKAIKBLFG_EVALUATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Evaluate(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMJKAIKBLFG) == 0x20, "NMJKAIKBLFG size mismatch");
static_assert(offsetof(NMJKAIKBLFG, JBFFLCHOKKO) == 0x10, "NMJKAIKBLFG.JBFFLCHOKKO offset mismatch");
static_assert(offsetof(NMJKAIKBLFG, LEMBIAHABFA) == 0x18, "NMJKAIKBLFG.LEMBIAHABFA offset mismatch");
UNITYSDK_DIAG_POP
