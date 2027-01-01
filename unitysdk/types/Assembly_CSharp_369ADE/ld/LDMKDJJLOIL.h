#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDMKDJJLOIL_CTOR_OFFSET UNITYSDK_OFFSET(0xC620F60)
#define LDMKDJJLOIL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC60BEC0)

namespace offsets {
struct LDMKDJJLOIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59528u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPKCGOLOJKC = 0x10u;
    static constexpr ::std::size_t kField_JPCCFKMOIMA = 0x18u;
    static constexpr ::std::size_t kField_PIELBNECIIN = 0x20u;
    static constexpr ::std::size_t kField_DLABKLDONJE = 0x28u;
    static constexpr ::std::size_t kField_PFBCACBINFA = 0x30u;
    static constexpr ::std::size_t kField_FGLGMGCMADC = 0x38u;
    static constexpr ::std::size_t kField_CIMOOIALONK = 0x40u;
    static constexpr ::std::size_t kField_PFFKPIDGOKB = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC620F60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC60BEC0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDMKDJJLOIL_TypeDefinitionIndex = 59528u;
#pragma pack(push, 1)
class LDMKDJJLOIL : public ::Il2CppObject {
public:
    ::RPG::GameCore::TaskContext* GPKCGOLOJKC; // 0x10
    ::Il2CppArray<::RPG::GameCore::AnimGroupEventConfig*>* JPCCFKMOIMA; // 0x18
    ::Il2CppArray<::RPG::GameCore::SingleAnimEventConfig*>* PIELBNECIIN; // 0x20
    ::Il2CppList<::EOINMKOBOKK*>* DLABKLDONJE; // 0x28
    ::Il2CppList<::PNMGLOKELGK*>* PFBCACBINFA; // 0x30
    ::Il2CppList<::OBCBNMHLAJA*>* FGLGMGCMADC; // 0x38
    ::Il2CppArray<::RPG::GameCore::SingleAnimBehaviourEvent*>* CIMOOIALONK; // 0x40
    ::System::String* PFFKPIDGOKB; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::SingleAnimEventConfig*>*, ::Il2CppArray<::RPG::GameCore::SingleAnimBehaviourEvent*>*, ::Il2CppArray<::RPG::GameCore::AnimGroupEventConfig*>*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC620F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::Il2CppArray<::RPG::GameCore::SingleAnimEventConfig*>* a2, ::Il2CppArray<::RPG::GameCore::SingleAnimBehaviourEvent*>* a3, ::Il2CppArray<::RPG::GameCore::AnimGroupEventConfig*>* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMKDJJLOIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::SingleAnimEventConfig*>*, ::Il2CppArray<::RPG::GameCore::SingleAnimBehaviourEvent*>*, ::Il2CppArray<::RPG::GameCore::AnimGroupEventConfig*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMKDJJLOIL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC60BEC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMKDJJLOIL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMKDJJLOIL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDMKDJJLOIL) == 0x50, "LDMKDJJLOIL size mismatch");
static_assert(offsetof(LDMKDJJLOIL, GPKCGOLOJKC) == 0x10, "LDMKDJJLOIL.GPKCGOLOJKC offset mismatch");
static_assert(offsetof(LDMKDJJLOIL, JPCCFKMOIMA) == 0x18, "LDMKDJJLOIL.JPCCFKMOIMA offset mismatch");
static_assert(offsetof(LDMKDJJLOIL, PIELBNECIIN) == 0x20, "LDMKDJJLOIL.PIELBNECIIN offset mismatch");
static_assert(offsetof(LDMKDJJLOIL, DLABKLDONJE) == 0x28, "LDMKDJJLOIL.DLABKLDONJE offset mismatch");
static_assert(offsetof(LDMKDJJLOIL, PFBCACBINFA) == 0x30, "LDMKDJJLOIL.PFBCACBINFA offset mismatch");
static_assert(offsetof(LDMKDJJLOIL, FGLGMGCMADC) == 0x38, "LDMKDJJLOIL.FGLGMGCMADC offset mismatch");
static_assert(offsetof(LDMKDJJLOIL, CIMOOIALONK) == 0x40, "LDMKDJJLOIL.CIMOOIALONK offset mismatch");
static_assert(offsetof(LDMKDJJLOIL, PFFKPIDGOKB) == 0x48, "LDMKDJJLOIL.PFFKPIDGOKB offset mismatch");
UNITYSDK_DIAG_POP
