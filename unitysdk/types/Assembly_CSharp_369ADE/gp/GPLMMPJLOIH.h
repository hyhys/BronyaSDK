#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nj/NJIOAKCLACC.h"

#define GPLMMPJLOIH_CTOR_OFFSET UNITYSDK_OFFSET(0x1760EBE0)
#define GPLMMPJLOIH_GKAIEDGLJGF_OFFSET UNITYSDK_OFFSET(0x1760EBF0)

namespace offsets {
struct GPLMMPJLOIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60301u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1760EBE0u;
    static constexpr ::std::uintptr_t kRva_GKAIEDGLJGF = 0x1760EBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPLMMPJLOIH_TypeDefinitionIndex = 60301u;
#pragma pack(push, 1)
class GPLMMPJLOIH : public ::NJIOAKCLACC {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdventureTriggerAttack*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1760EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdventureTriggerAttack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMMPJLOIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdventureTriggerAttack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMMPJLOIH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GKAIEDGLJGF = ::System::Void (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::GameEntity*, ::System::UInt32, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntityList*>*, const ::MethodInfo*);
    struct Hook_GKAIEDGLJGF { static constexpr ::std::uintptr_t rva = 0x1760EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKAIEDGLJGF"; using Fn = Fn_GKAIEDGLJGF; };
    static ::System::Void GKAIEDGLJGF(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::GameEntity* a2, ::System::UInt32 a3, ::Il2CppList<::RPG::GameCore::GameEntity*>* a4, ::Il2CppList<::RPG::GameCore::GameEntityList*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLMMPJLOIH_GKAIEDGLJGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::GameEntity*, ::System::UInt32, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntityList*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLMMPJLOIH_GKAIEDGLJGF_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPLMMPJLOIH) == 0x90, "GPLMMPJLOIH size mismatch");
UNITYSDK_DIAG_POP
