#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJBIPAMPICI_CTOR_OFFSET UNITYSDK_OFFSET(0x174EE9D0)
#define GJBIPAMPICI_MJILEKJLODM_OFFSET UNITYSDK_OFFSET(0x174EEA40)
#define GJBIPAMPICI_JOINNKMACGE_OFFSET UNITYSDK_OFFSET(0x174EEEF0)
#define GJBIPAMPICI_NKPMGAIDFJE_OFFSET UNITYSDK_OFFSET(0x174EF420)
#define GJBIPAMPICI_NOHILMOBENM_OFFSET UNITYSDK_OFFSET(0x174EF570)
#define GJBIPAMPICI_PMMFMADNPLD_OFFSET UNITYSDK_OFFSET(0x174EF4E0)
#define GJBIPAMPICI_FKCIGNGIOCO_OFFSET UNITYSDK_OFFSET(0x174EF840)

namespace offsets {
struct GJBIPAMPICI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85539u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AGPMHKDDDEC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174EE9D0u;
    static constexpr ::std::uintptr_t kRva_MJILEKJLODM = 0x174EEA40u;
    static constexpr ::std::uintptr_t kRva_JOINNKMACGE = 0x174EEEF0u;
    static constexpr ::std::uintptr_t kRva_NKPMGAIDFJE = 0x174EF420u;
    static constexpr ::std::uintptr_t kRva_NOHILMOBENM = 0x174EF570u;
    static constexpr ::std::uintptr_t kRva_PMMFMADNPLD = 0x174EF4E0u;
    static constexpr ::std::uintptr_t kRva_FKCIGNGIOCO = 0x174EF840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJBIPAMPICI_TypeDefinitionIndex = 85539u;
#pragma pack(push, 1)
class GJBIPAMPICI : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::GJBIPAMPICI__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass2_0 = ::GJBIPAMPICI__u_u_c_u_DisplayClass2_0;
    ::EBPDFBGLNJM* AGPMHKDDDEC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EBPDFBGLNJM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174EE9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EBPDFBGLNJM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJBIPAMPICI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBPDFBGLNJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJBIPAMPICI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJILEKJLODM = ::System::Void (*)(void*, ::Il2CppList<::AOFHFKPKKJI*>*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MJILEKJLODM { static constexpr ::std::uintptr_t rva = 0x174EEA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJILEKJLODM"; using Fn = Fn_MJILEKJLODM; };
    ::System::Void MJILEKJLODM(::Il2CppList<::AOFHFKPKKJI*>* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJBIPAMPICI_MJILEKJLODM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::AOFHFKPKKJI*>*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJBIPAMPICI_MJILEKJLODM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JOINNKMACGE = ::System::Void (*)(void*, ::AOFHFKPKKJI*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_JOINNKMACGE { static constexpr ::std::uintptr_t rva = 0x174EEEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOINNKMACGE"; using Fn = Fn_JOINNKMACGE; };
    ::System::Void JOINNKMACGE(::AOFHFKPKKJI* a1, ::RPG::GameCore::TurnBasedModifierInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJBIPAMPICI_JOINNKMACGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOFHFKPKKJI*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJBIPAMPICI_JOINNKMACGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NKPMGAIDFJE = ::System::Void (*)(void*, ::ECNEEKNHIOE*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NKPMGAIDFJE { static constexpr ::std::uintptr_t rva = 0x174EF420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPMGAIDFJE"; using Fn = Fn_NKPMGAIDFJE; };
    ::System::Void NKPMGAIDFJE(::ECNEEKNHIOE* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJBIPAMPICI_NKPMGAIDFJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECNEEKNHIOE*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJBIPAMPICI_NKPMGAIDFJE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NOHILMOBENM = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_NOHILMOBENM { static constexpr ::std::uintptr_t rva = 0x174EF570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOHILMOBENM"; using Fn = Fn_NOHILMOBENM; };
    ::System::Boolean NOHILMOBENM(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJBIPAMPICI_NOHILMOBENM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJBIPAMPICI_NOHILMOBENM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PMMFMADNPLD = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PMMFMADNPLD { static constexpr ::std::uintptr_t rva = 0x174EF4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMMFMADNPLD"; using Fn = Fn_PMMFMADNPLD; };
    ::System::Boolean PMMFMADNPLD(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJBIPAMPICI_PMMFMADNPLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJBIPAMPICI_PMMFMADNPLD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKCIGNGIOCO = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FKCIGNGIOCO { static constexpr ::std::uintptr_t rva = 0x174EF840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKCIGNGIOCO"; using Fn = Fn_FKCIGNGIOCO; };
    ::System::Boolean FKCIGNGIOCO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJBIPAMPICI_FKCIGNGIOCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJBIPAMPICI_FKCIGNGIOCO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJBIPAMPICI) == 0x18, "GJBIPAMPICI size mismatch");
static_assert(offsetof(GJBIPAMPICI, AGPMHKDDDEC) == 0x10, "GJBIPAMPICI.AGPMHKDDDEC offset mismatch");
UNITYSDK_DIAG_POP
