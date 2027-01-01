#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCGIHDMEHAO_CTOR_OFFSET UNITYSDK_OFFSET(0xBB07BD0)
#define BCGIHDMEHAO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBB07BE0)

namespace offsets {
struct BCGIHDMEHAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85858u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DEEMJACOGII = 0x10u;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x18u;
    static constexpr ::std::size_t kField_LHKLOJLCCGO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB07BD0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBB07BE0u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCGIHDMEHAO_TypeDefinitionIndex = 85858u;
#pragma pack(push, 1)
class BCGIHDMEHAO : public ::Il2CppObject {
public:
    ::FEIPLKMMIOI* DEEMJACOGII; // 0x10
    ::BEIJCJFHANG* LBNAGLIGKIO; // 0x18
    ::CMNOPNKOJPP* LHKLOJLCCGO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BEIJCJFHANG*, ::FEIPLKMMIOI*, ::CMNOPNKOJPP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB07BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BEIJCJFHANG* a1, ::FEIPLKMMIOI* a2, ::CMNOPNKOJPP* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCGIHDMEHAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BEIJCJFHANG*, ::FEIPLKMMIOI*, ::CMNOPNKOJPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCGIHDMEHAO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::FateRin::Card::IFateRinCardOwnerViewModel* (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBB07BE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::Client::FateRin::Card::IFateRinCardOwnerViewModel* BPLPBPMEODA(::RPG::GameCore::FateRinHouguOwnerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCGIHDMEHAO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::IFateRinCardOwnerViewModel* (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCGIHDMEHAO_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::FateRin::Card::IFateRinCardOwnerViewModel* CallVirtual_BPLPBPMEODA(::RPG::GameCore::FateRinHouguOwnerType a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Card::IFateRinCardOwnerViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCGIHDMEHAO) == 0x28, "BCGIHDMEHAO size mismatch");
static_assert(offsetof(BCGIHDMEHAO, DEEMJACOGII) == 0x10, "BCGIHDMEHAO.DEEMJACOGII offset mismatch");
static_assert(offsetof(BCGIHDMEHAO, LBNAGLIGKIO) == 0x18, "BCGIHDMEHAO.LBNAGLIGKIO offset mismatch");
static_assert(offsetof(BCGIHDMEHAO, LHKLOJLCCGO) == 0x20, "BCGIHDMEHAO.LHKLOJLCCGO offset mismatch");
UNITYSDK_DIAG_POP
