#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNEOBKKBONF_CTOR_OFFSET UNITYSDK_OFFSET(0xD493CE0)
#define PNEOBKKBONF_ECIEEFJOMGD_OFFSET UNITYSDK_OFFSET(0xD493DE0)
#define PNEOBKKBONF_FNAFBOHCJOJ_OFFSET UNITYSDK_OFFSET(0xD493E60)
#define PNEOBKKBONF_LHMKCOHPLMN_OFFSET UNITYSDK_OFFSET(0xD493EB0)
#define PNEOBKKBONF_KBOJANLFKIJ_OFFSET UNITYSDK_OFFSET(0xD493EC0)

namespace offsets {
struct PNEOBKKBONF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63446u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x10u;
    static constexpr ::std::size_t kField_BAEACBLBDLC = 0x18u;
    static constexpr ::std::size_t kField_IMPMJINFCMG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD493CE0u;
    static constexpr ::std::uintptr_t kRva_ECIEEFJOMGD = 0xD493DE0u;
    static constexpr ::std::uintptr_t kRva_FNAFBOHCJOJ = 0xD493E60u;
    static constexpr ::std::uintptr_t kRva_LHMKCOHPLMN = 0xD493EB0u;
    static constexpr ::std::uintptr_t kRva_KBOJANLFKIJ = 0xD493EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNEOBKKBONF_TypeDefinitionIndex = 63446u;
#pragma pack(push, 1)
class PNEOBKKBONF : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x10
    ::RPG::GameCore::LevelGraphComponent* BAEACBLBDLC; // 0x18
    ::RPG::Client::SubMissionData* IMPMJINFCMG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::SubMissionData*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD493CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::SubMissionData* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNEOBKKBONF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SubMissionData*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNEOBKKBONF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ECIEEFJOMGD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECIEEFJOMGD { static constexpr ::std::uintptr_t rva = 0xD493DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECIEEFJOMGD"; using Fn = Fn_ECIEEFJOMGD; };
    ::System::Void ECIEEFJOMGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNEOBKKBONF_ECIEEFJOMGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNEOBKKBONF_ECIEEFJOMGD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FNAFBOHCJOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNAFBOHCJOJ { static constexpr ::std::uintptr_t rva = 0xD493E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNAFBOHCJOJ"; using Fn = Fn_FNAFBOHCJOJ; };
    ::System::Void FNAFBOHCJOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNEOBKKBONF_FNAFBOHCJOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNEOBKKBONF_FNAFBOHCJOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHMKCOHPLMN = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_LHMKCOHPLMN { static constexpr ::std::uintptr_t rva = 0xD493EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHMKCOHPLMN"; using Fn = Fn_LHMKCOHPLMN; };
    ::RPG::GameCore::GameEntity* LHMKCOHPLMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNEOBKKBONF_LHMKCOHPLMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNEOBKKBONF_LHMKCOHPLMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KBOJANLFKIJ = ::RPG::Client::SubMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_KBOJANLFKIJ { static constexpr ::std::uintptr_t rva = 0xD493EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBOJANLFKIJ"; using Fn = Fn_KBOJANLFKIJ; };
    ::RPG::Client::SubMissionData* KBOJANLFKIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNEOBKKBONF_KBOJANLFKIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SubMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNEOBKKBONF_KBOJANLFKIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNEOBKKBONF) == 0x28, "PNEOBKKBONF size mismatch");
static_assert(offsetof(PNEOBKKBONF, ICHEDAEHEBG) == 0x10, "PNEOBKKBONF.ICHEDAEHEBG offset mismatch");
static_assert(offsetof(PNEOBKKBONF, BAEACBLBDLC) == 0x18, "PNEOBKKBONF.BAEACBLBDLC offset mismatch");
static_assert(offsetof(PNEOBKKBONF, IMPMJINFCMG) == 0x20, "PNEOBKKBONF.IMPMJINFCMG offset mismatch");
UNITYSDK_DIAG_POP
