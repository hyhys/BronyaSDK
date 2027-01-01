#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_UPSTAIRFOOTIK_LBIHHAKDFOK_CTOR_OFFSET UNITYSDK_OFFSET(0x106570)
#define RPG_CLIENT_UPSTAIRFOOTIK_LBIHHAKDFOK_NDENHMOCIDP_OFFSET UNITYSDK_OFFSET(0x106530)
#define RPG_CLIENT_UPSTAIRFOOTIK_LBIHHAKDFOK_FKKNPACOCEF_OFFSET UNITYSDK_OFFSET(0x106550)
#define RPG_CLIENT_UPSTAIRFOOTIK_LBIHHAKDFOK_GOKKKABOAGJ_OFFSET UNITYSDK_OFFSET(0x106580)

namespace RPG::Client {
namespace offsets {
struct UpStairFootIK__LBIHHAKDFOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71650u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DICDJJOJKGF = 0x0u;
    static constexpr ::std::size_t kField_FDOGMFPPPHK = 0x8u;
    static constexpr ::std::size_t kField_JABNFIOPCCB = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x106570u;
    static constexpr ::std::uintptr_t kRva_NDENHMOCIDP = 0x106530u;
    static constexpr ::std::uintptr_t kRva_FKKNPACOCEF = 0x106550u;
    static constexpr ::std::uintptr_t kRva_GOKKKABOAGJ = 0x106580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UpStairFootIK__LBIHHAKDFOK_TypeDefinitionIndex = 71650u;
#pragma pack(push, 1)
struct UpStairFootIK__LBIHHAKDFOK {
    ::UnityEngine::Transform* DICDJJOJKGF; // 0x0
    ::UnityEngine::Vector3 FDOGMFPPPHK; // 0x8
    ::UnityEngine::Vector3 JABNFIOPCCB; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x106570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UPSTAIRFOOTIK_LBIHHAKDFOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UPSTAIRFOOTIK_LBIHHAKDFOK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NDENHMOCIDP = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_NDENHMOCIDP { static constexpr ::std::uintptr_t rva = 0x106530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDENHMOCIDP"; using Fn = Fn_NDENHMOCIDP; };
    ::UnityEngine::Vector3 NDENHMOCIDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UPSTAIRFOOTIK_LBIHHAKDFOK_NDENHMOCIDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UPSTAIRFOOTIK_LBIHHAKDFOK_NDENHMOCIDP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FKKNPACOCEF = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_FKKNPACOCEF { static constexpr ::std::uintptr_t rva = 0x106550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKKNPACOCEF"; using Fn = Fn_FKKNPACOCEF; };
    ::UnityEngine::Vector3 FKKNPACOCEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UPSTAIRFOOTIK_LBIHHAKDFOK_FKKNPACOCEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UPSTAIRFOOTIK_LBIHHAKDFOK_FKKNPACOCEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GOKKKABOAGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOKKKABOAGJ { static constexpr ::std::uintptr_t rva = 0x106580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOKKKABOAGJ"; using Fn = Fn_GOKKKABOAGJ; };
    ::System::Void GOKKKABOAGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UPSTAIRFOOTIK_LBIHHAKDFOK_GOKKKABOAGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UPSTAIRFOOTIK_LBIHHAKDFOK_GOKKKABOAGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UpStairFootIK__LBIHHAKDFOK) == 0x20, "UpStairFootIK__LBIHHAKDFOK size mismatch");
static_assert(offsetof(UpStairFootIK__LBIHHAKDFOK, DICDJJOJKGF) == 0x0, "UpStairFootIK__LBIHHAKDFOK.DICDJJOJKGF offset mismatch");
static_assert(offsetof(UpStairFootIK__LBIHHAKDFOK, FDOGMFPPPHK) == 0x8, "UpStairFootIK__LBIHHAKDFOK.FDOGMFPPPHK offset mismatch");
static_assert(offsetof(UpStairFootIK__LBIHHAKDFOK, JABNFIOPCCB) == 0x14, "UpStairFootIK__LBIHHAKDFOK.JABNFIOPCCB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
