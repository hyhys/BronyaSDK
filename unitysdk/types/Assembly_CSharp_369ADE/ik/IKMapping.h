#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FULLBODY_IKMAPPING_CTOR_OFFSET UNITYSDK_OFFSET(0xE388790)
#define RPG_CLIENT_FULLBODY_IKMAPPING_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xE388420)
#define RPG_CLIENT_FULLBODY_IKMAPPING_ACDPBPKPKGE_OFFSET UNITYSDK_OFFSET(0xE388470)
#define RPG_CLIENT_FULLBODY_IKMAPPING_ILADLKABEPP_OFFSET UNITYSDK_OFFSET(0xE3884C0)
#define RPG_CLIENT_FULLBODY_IKMAPPING_BEODLOHJIHE_OFFSET UNITYSDK_OFFSET(0xE3885F0)

namespace RPG::Client::FullBody {
namespace offsets {
struct IKMapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77641u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE388790u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xE388420u;
    static constexpr int kSlot_KKKIONIDKFA = 4;
    static constexpr ::std::uintptr_t kRva_ACDPBPKPKGE = 0xE388470u;
    static constexpr int kSlot_ACDPBPKPKGE = 5;
    static constexpr ::std::uintptr_t kRva_ILADLKABEPP = 0xE3884C0u;
    static constexpr ::std::uintptr_t kRva_BEODLOHJIHE = 0xE3885F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKMapping_TypeDefinitionIndex = 77641u;
#pragma pack(push, 1)
class IKMapping : public ::Il2CppObject {
public:
    using BoneMap = ::RPG::Client::FullBody::IKMapping__BoneMap;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE388790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, ::RPG::Client::FullBody::IKSolver*, ::System::String**, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xE388420u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(::RPG::Client::FullBody::IKSolver* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FullBody::IKSolver*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KKKIONIDKFA(::RPG::Client::FullBody::IKSolver* a1, ::System::String** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_ACDPBPKPKGE = ::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*);
    struct Hook_ACDPBPKPKGE { static constexpr ::std::uintptr_t rva = 0xE388470u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ACDPBPKPKGE"; using Fn = Fn_ACDPBPKPKGE; };
    ::System::Void ACDPBPKPKGE(::RPG::Client::FullBody::IKSolverFullBody* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_ACDPBPKPKGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::IKSolverFullBody*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_ACDPBPKPKGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ACDPBPKPKGE(::RPG::Client::FullBody::IKSolverFullBody* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ILADLKABEPP = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::FullBody::IKSolver*, ::System::String**, const ::MethodInfo*);
    struct Hook_ILADLKABEPP { static constexpr ::std::uintptr_t rva = 0xE3884C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILADLKABEPP"; using Fn = Fn_ILADLKABEPP; };
    ::System::Boolean ILADLKABEPP(::UnityEngine::Transform* a1, ::RPG::Client::FullBody::IKSolver* a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_ILADLKABEPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::FullBody::IKSolver*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_ILADLKABEPP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BEODLOHJIHE = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_BEODLOHJIHE { static constexpr ::std::uintptr_t rva = 0xE3885F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEODLOHJIHE"; using Fn = Fn_BEODLOHJIHE; };
    ::UnityEngine::Vector3 BEODLOHJIHE(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKMAPPING_BEODLOHJIHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKMAPPING_BEODLOHJIHE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKMapping) == 0x10, "IKMapping size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
