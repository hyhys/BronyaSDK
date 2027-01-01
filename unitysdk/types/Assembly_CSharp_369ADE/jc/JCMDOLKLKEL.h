#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCMDOLKLKEL_CTOR_OFFSET UNITYSDK_OFFSET(0xBFC9220)
#define JCMDOLKLKEL_GET_BATTLEAVATARSERVICE_OFFSET UNITYSDK_OFFSET(0xBFC9180)
#define JCMDOLKLKEL_SET_BATTLEAVATARSERVICE_OFFSET UNITYSDK_OFFSET(0xBFC9190)
#define JCMDOLKLKEL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBFC91A0)

namespace offsets {
struct JCMDOLKLKEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65235u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattleAvatarService_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFC9220u;
    static constexpr ::std::uintptr_t kRva_get_BattleAvatarService = 0xBFC9180u;
    static constexpr ::std::uintptr_t kRva_set_BattleAvatarService = 0xBFC9190u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBFC91A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCMDOLKLKEL_TypeDefinitionIndex = 65235u;
#pragma pack(push, 1)
class JCMDOLKLKEL : public ::Il2CppObject {
public:
    ::LAELJHAMFOF* m_BattleAvatarService_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFC9220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCMDOLKLKEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCMDOLKLKEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleAvatarService = ::LAELJHAMFOF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleAvatarService { static constexpr ::std::uintptr_t rva = 0xBFC9180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleAvatarService"; using Fn = Fn_get_BattleAvatarService; };
    ::LAELJHAMFOF* get_BattleAvatarService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCMDOLKLKEL_GET_BATTLEAVATARSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LAELJHAMFOF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCMDOLKLKEL_GET_BATTLEAVATARSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleAvatarService = ::System::Void (*)(void*, ::LAELJHAMFOF*, const ::MethodInfo*);
    struct Hook_set_BattleAvatarService { static constexpr ::std::uintptr_t rva = 0xBFC9190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleAvatarService"; using Fn = Fn_set_BattleAvatarService; };
    ::System::Void set_BattleAvatarService(::LAELJHAMFOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCMDOLKLKEL_SET_BATTLEAVATARSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAELJHAMFOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCMDOLKLKEL_SET_BATTLEAVATARSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HGKJLOMFCAG* (*)(void*, ::AHHNGJGLOKA*, ::RPG::GameCore::BattleExtraPropertyAddition, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBFC91A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::HGKJLOMFCAG* BPLPBPMEODA(::AHHNGJGLOKA* a1, ::RPG::GameCore::BattleExtraPropertyAddition a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCMDOLKLKEL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGKJLOMFCAG* (*)(void*, ::AHHNGJGLOKA*, ::RPG::GameCore::BattleExtraPropertyAddition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCMDOLKLKEL_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCMDOLKLKEL) == 0x18, "JCMDOLKLKEL size mismatch");
static_assert(offsetof(JCMDOLKLKEL, m_BattleAvatarService_k_u_BackingField) == 0x10, "JCMDOLKLKEL.m_BattleAvatarService_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
