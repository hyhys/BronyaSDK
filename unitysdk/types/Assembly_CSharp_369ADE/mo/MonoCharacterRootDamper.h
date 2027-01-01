#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOCHARACTERROOTDAMPER_CTOR_OFFSET UNITYSDK_OFFSET(0xEB7A3A0)
#define RPG_CLIENT_MONOCHARACTERROOTDAMPER_RESET_OFFSET UNITYSDK_OFFSET(0xEB79FD0)
#define RPG_CLIENT_MONOCHARACTERROOTDAMPER_ADDHEIGHT_OFFSET UNITYSDK_OFFSET(0xEB7A020)
#define RPG_CLIENT_MONOCHARACTERROOTDAMPER_UPDATEROOT_OFFSET UNITYSDK_OFFSET(0xEB7A080)
#define RPG_CLIENT_MONOCHARACTERROOTDAMPER_CRITICALSPRINGDAMPERIMPLICIT_OFFSET UNITYSDK_OFFSET(0xEB7A180)
#define RPG_CLIENT_MONOCHARACTERROOTDAMPER_HALFLIFETODAMPING_OFFSET UNITYSDK_OFFSET(0xEB7A320)

namespace RPG::Client {
namespace offsets {
struct MonoCharacterRootDamper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71686u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_root = 0x18u;
    static constexpr ::std::size_t kField_height = 0x20u;
    static constexpr ::std::size_t kField_speed = 0x24u;
    static constexpr ::std::size_t kField_halfTime = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB7A3A0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xEB79FD0u;
    static constexpr ::std::uintptr_t kRva_AddHeight = 0xEB7A020u;
    static constexpr ::std::uintptr_t kRva_UpdateRoot = 0xEB7A080u;
    static constexpr ::std::uintptr_t kRva_CriticalSpringDamperImplicit = 0xEB7A180u;
    static constexpr ::std::uintptr_t kRva_HalflifeToDamping = 0xEB7A320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCharacterRootDamper_TypeDefinitionIndex = 71686u;
#pragma pack(push, 1)
class MonoCharacterRootDamper : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* root; // 0x18
    ::System::Single height; // 0x20
    ::System::Single speed; // 0x24
    ::System::Single halfTime; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB7A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCHARACTERROOTDAMPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCHARACTERROOTDAMPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xEB79FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCHARACTERROOTDAMPER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCHARACTERROOTDAMPER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddHeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AddHeight { static constexpr ::std::uintptr_t rva = 0xEB7A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddHeight"; using Fn = Fn_AddHeight; };
    ::System::Void AddHeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCHARACTERROOTDAMPER_ADDHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCHARACTERROOTDAMPER_ADDHEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateRoot = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateRoot { static constexpr ::std::uintptr_t rva = 0xEB7A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRoot"; using Fn = Fn_UpdateRoot; };
    ::System::Void UpdateRoot(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCHARACTERROOTDAMPER_UPDATEROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCHARACTERROOTDAMPER_UPDATEROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CriticalSpringDamperImplicit = ::System::Void (*)(void*, ::System::Single*, ::System::Single*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CriticalSpringDamperImplicit { static constexpr ::std::uintptr_t rva = 0xEB7A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CriticalSpringDamperImplicit"; using Fn = Fn_CriticalSpringDamperImplicit; };
    ::System::Void CriticalSpringDamperImplicit(::System::Single* a1, ::System::Single* a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCHARACTERROOTDAMPER_CRITICALSPRINGDAMPERIMPLICIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::System::Single*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCHARACTERROOTDAMPER_CRITICALSPRINGDAMPERIMPLICIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HalflifeToDamping = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HalflifeToDamping { static constexpr ::std::uintptr_t rva = 0xEB7A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HalflifeToDamping"; using Fn = Fn_HalflifeToDamping; };
    ::System::Single HalflifeToDamping(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCHARACTERROOTDAMPER_HALFLIFETODAMPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCHARACTERROOTDAMPER_HALFLIFETODAMPING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCharacterRootDamper) == 0x30, "MonoCharacterRootDamper size mismatch");
static_assert(offsetof(MonoCharacterRootDamper, root) == 0x18, "MonoCharacterRootDamper.root offset mismatch");
static_assert(offsetof(MonoCharacterRootDamper, height) == 0x20, "MonoCharacterRootDamper.height offset mismatch");
static_assert(offsetof(MonoCharacterRootDamper, speed) == 0x24, "MonoCharacterRootDamper.speed offset mismatch");
static_assert(offsetof(MonoCharacterRootDamper, halfTime) == 0x28, "MonoCharacterRootDamper.halfTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
