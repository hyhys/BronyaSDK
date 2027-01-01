#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFONDDJNOEA_CTOR_OFFSET UNITYSDK_OFFSET(0x162FC3A0)
#define EFONDDJNOEA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x162FC450)

namespace offsets {
struct EFONDDJNOEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85894u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DEEMJACOGII = 0x10u;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162FC3A0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x162FC450u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFONDDJNOEA_TypeDefinitionIndex = 85894u;
#pragma pack(push, 1)
class EFONDDJNOEA : public ::Il2CppObject {
public:
    ::FEIPLKMMIOI* DEEMJACOGII; // 0x10
    ::BEIJCJFHANG* LBNAGLIGKIO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BEIJCJFHANG*, ::FEIPLKMMIOI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162FC3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BEIJCJFHANG* a1, ::FEIPLKMMIOI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFONDDJNOEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BEIJCJFHANG*, ::FEIPLKMMIOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFONDDJNOEA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::FateRin::Card::IFateRinHandbookCardTabViewModel* (*)(void*, ::RPG::Client::FateRin::Card::FateRinHandbookCardTabType, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x162FC450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::Client::FateRin::Card::IFateRinHandbookCardTabViewModel* BPLPBPMEODA(::RPG::Client::FateRin::Card::FateRinHandbookCardTabType a1, ::RPG::GameCore::FateRinHouguOwnerType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFONDDJNOEA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::IFateRinHandbookCardTabViewModel* (*)(void*, ::RPG::Client::FateRin::Card::FateRinHandbookCardTabType, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFONDDJNOEA_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::FateRin::Card::IFateRinHandbookCardTabViewModel* CallVirtual_BPLPBPMEODA(::RPG::Client::FateRin::Card::FateRinHandbookCardTabType a1, ::RPG::GameCore::FateRinHouguOwnerType a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Card::IFateRinHandbookCardTabViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFONDDJNOEA) == 0x20, "EFONDDJNOEA size mismatch");
static_assert(offsetof(EFONDDJNOEA, DEEMJACOGII) == 0x10, "EFONDDJNOEA.DEEMJACOGII offset mismatch");
static_assert(offsetof(EFONDDJNOEA, LBNAGLIGKIO) == 0x18, "EFONDDJNOEA.LBNAGLIGKIO offset mismatch");
UNITYSDK_DIAG_POP
