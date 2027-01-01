#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMECIOAMHON_CTOR_OFFSET UNITYSDK_OFFSET(0x1169A370)
#define DMECIOAMHON_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x1169A380)
#define DMECIOAMHON_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1169A410)

namespace offsets {
struct DMECIOAMHON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61483u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBFFLCHOKKO = 0x10u;
    static constexpr ::std::size_t kField_LEMBIAHABFA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1169A370u;
    static constexpr ::std::uintptr_t kRva_Transform = 0x1169A380u;
    static constexpr int kSlot_Transform = 5;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x1169A410u;
    static constexpr int kSlot_Evaluate = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMECIOAMHON_TypeDefinitionIndex = 61483u;
#pragma pack(push, 1)
class DMECIOAMHON : public ::Il2CppObject {
public:
    ::EILOGENDCCG* JBFFLCHOKKO; // 0x10
    ::NDEKPFNFNDD* LEMBIAHABFA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EILOGENDCCG*, ::NDEKPFNFNDD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1169A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EILOGENDCCG* a1, ::NDEKPFNFNDD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMECIOAMHON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EILOGENDCCG*, ::NDEKPFNFNDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMECIOAMHON_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Transform = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_Transform { static constexpr ::std::uintptr_t rva = 0x1169A380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Transform"; using Fn = Fn_Transform; };
    ::System::Void Transform(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMECIOAMHON_TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMECIOAMHON_TRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Transform(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_Evaluate = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x1169A410u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Void Evaluate(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMECIOAMHON_EVALUATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMECIOAMHON_EVALUATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Evaluate(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMECIOAMHON) == 0x20, "DMECIOAMHON size mismatch");
static_assert(offsetof(DMECIOAMHON, JBFFLCHOKKO) == 0x10, "DMECIOAMHON.JBFFLCHOKKO offset mismatch");
static_assert(offsetof(DMECIOAMHON, LEMBIAHABFA) == 0x18, "DMECIOAMHON.LEMBIAHABFA offset mismatch");
UNITYSDK_DIAG_POP
