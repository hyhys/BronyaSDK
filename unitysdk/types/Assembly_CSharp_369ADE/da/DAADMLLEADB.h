#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DAADMLLEADB_CTOR_OFFSET UNITYSDK_OFFSET(0xF5A4590)
#define DAADMLLEADB_ABHMCPCPPPP_OFFSET UNITYSDK_OFFSET(0xF5A4410)
#define DAADMLLEADB_HPMHPJIJAPB_OFFSET UNITYSDK_OFFSET(0xF5A44D0)

namespace offsets {
struct DAADMLLEADB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81302u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5A4590u;
    static constexpr ::std::uintptr_t kRva_ABHMCPCPPPP = 0xF5A4410u;
    static constexpr int kSlot_ABHMCPCPPPP = 4;
    static constexpr ::std::uintptr_t kRva_HPMHPJIJAPB = 0xF5A44D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAADMLLEADB_TypeDefinitionIndex = 81302u;
#pragma pack(push, 1)
class DAADMLLEADB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5A4590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAADMLLEADB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAADMLLEADB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABHMCPCPPPP = ::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*);
    struct Hook_ABHMCPCPPPP { static constexpr ::std::uintptr_t rva = 0xF5A4410u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ABHMCPCPPPP"; using Fn = Fn_ABHMCPCPPPP; };
    ::Il2CppObject* ABHMCPCPPPP(::IOGNBKGNPFD* a1, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAADMLLEADB_ABHMCPCPPPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAADMLLEADB_ABHMCPCPPPP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ABHMCPCPPPP(::IOGNBKGNPFD* a1, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_HPMHPJIJAPB = ::System::Boolean (*)(::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, ::RPG::GameCore::LittleGameAbilityTargetSelectorLaserTargetConfig**, const ::MethodInfo*);
    struct Hook_HPMHPJIJAPB { static constexpr ::std::uintptr_t rva = 0xF5A44D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPMHPJIJAPB"; using Fn = Fn_HPMHPJIJAPB; };
    static ::System::Boolean HPMHPJIJAPB(::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a1, ::RPG::GameCore::LittleGameAbilityTargetSelectorLaserTargetConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAADMLLEADB_HPMHPJIJAPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, ::RPG::GameCore::LittleGameAbilityTargetSelectorLaserTargetConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAADMLLEADB_HPMHPJIJAPB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAADMLLEADB) == 0x10, "DAADMLLEADB size mismatch");
UNITYSDK_DIAG_POP
