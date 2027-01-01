#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOPOLYBOUNDARYUTILS_CTOR_OFFSET UNITYSDK_OFFSET(0xEC8BD70)
#define RPG_CLIENT_MONOPOLYBOUNDARYUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xEC8BDA0)
#define RPG_CLIENT_MONOPOLYBOUNDARYUTILS_REGISTERCURRENTBOUNDARYPROVIDER_OFFSET UNITYSDK_OFFSET(0xEC8ACD0)
#define RPG_CLIENT_MONOPOLYBOUNDARYUTILS_GETVALIDMOVE_OFFSET UNITYSDK_OFFSET(0xEC8AD20)
#define RPG_CLIENT_MONOPOLYBOUNDARYUTILS_CONGGKDMNMG_OFFSET UNITYSDK_OFFSET(0xEC8B5F0)
#define RPG_CLIENT_MONOPOLYBOUNDARYUTILS_PLJDPLDOFFC_OFFSET UNITYSDK_OFFSET(0xEC8AE80)
#define RPG_CLIENT_MONOPOLYBOUNDARYUTILS_EKEKDMKCKJM_OFFSET UNITYSDK_OFFSET(0xEC8B980)

namespace RPG::Client {
namespace offsets {
struct MonopolyBoundaryUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76145u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFFPODABAEC = 0x18u;
    static constexpr ::std::size_t kField_FPBIENMODOP = 0x20u;
    static constexpr ::std::size_t kField_RecoverRotationParam = 0x28u;
    static constexpr ::std::uint32_t kStatic_DHDOIBKDJFF = 0x77A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC8BD70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEC8BDA0u;
    static constexpr ::std::uintptr_t kRva_RegisterCurrentBoundaryProvider = 0xEC8ACD0u;
    static constexpr ::std::uintptr_t kRva_GetValidMove = 0xEC8AD20u;
    static constexpr ::std::uintptr_t kRva_CONGGKDMNMG = 0xEC8B5F0u;
    static constexpr ::std::uintptr_t kRva_PLJDPLDOFFC = 0xEC8AE80u;
    static constexpr ::std::uintptr_t kRva_EKEKDMKCKJM = 0xEC8B980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyBoundaryUtils_TypeDefinitionIndex = 76145u;
#pragma pack(push, 1)
class MonopolyBoundaryUtils : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::MonopolyWorldBoundary* OFFPODABAEC; // 0x18
    ::Il2CppArray<::UnityEngine::Vector3>* FPBIENMODOP; // 0x20
    ::UnityEngine::Vector3 RecoverRotationParam; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_DHDOIBKDJFF() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::RaycastHit>**>(::Il2CppClass::GetStaticFieldFromIndex(MonopolyBoundaryUtils_TypeDefinitionIndex, 0x77A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC8BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYBOUNDARYUTILS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYBOUNDARYUTILS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEC8BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYBOUNDARYUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYBOUNDARYUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterCurrentBoundaryProvider = ::System::Void (*)(void*, ::RPG::Client::MonopolyWorldBoundary*, const ::MethodInfo*);
    struct Hook_RegisterCurrentBoundaryProvider { static constexpr ::std::uintptr_t rva = 0xEC8ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCurrentBoundaryProvider"; using Fn = Fn_RegisterCurrentBoundaryProvider; };
    ::System::Void RegisterCurrentBoundaryProvider(::RPG::Client::MonopolyWorldBoundary* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYBOUNDARYUTILS_REGISTERCURRENTBOUNDARYPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonopolyWorldBoundary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYBOUNDARYUTILS_REGISTERCURRENTBOUNDARYPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetValidMove = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Camera*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetValidMove { static constexpr ::std::uintptr_t rva = 0xEC8AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValidMove"; using Fn = Fn_GetValidMove; };
    ::UnityEngine::Vector3 GetValidMove(::UnityEngine::Transform* a1, ::UnityEngine::Camera* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYBOUNDARYUTILS_GETVALIDMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Camera*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYBOUNDARYUTILS_GETVALIDMOVE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CONGGKDMNMG = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CONGGKDMNMG { static constexpr ::std::uintptr_t rva = 0xEC8B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CONGGKDMNMG"; using Fn = Fn_CONGGKDMNMG; };
    ::System::Boolean CONGGKDMNMG(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYBOUNDARYUTILS_CONGGKDMNMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYBOUNDARYUTILS_CONGGKDMNMG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLJDPLDOFFC = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PLJDPLDOFFC { static constexpr ::std::uintptr_t rva = 0xEC8AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLJDPLDOFFC"; using Fn = Fn_PLJDPLDOFFC; };
    ::Il2CppArray<::UnityEngine::Vector3>* PLJDPLDOFFC(::UnityEngine::Camera* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYBOUNDARYUTILS_PLJDPLDOFFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYBOUNDARYUTILS_PLJDPLDOFFC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EKEKDMKCKJM = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_EKEKDMKCKJM { static constexpr ::std::uintptr_t rva = 0xEC8B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKEKDMKCKJM"; using Fn = Fn_EKEKDMKCKJM; };
    ::UnityEngine::Vector3 EKEKDMKCKJM(::UnityEngine::Vector3 a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYBOUNDARYUTILS_EKEKDMKCKJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYBOUNDARYUTILS_EKEKDMKCKJM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyBoundaryUtils) == 0x38, "MonopolyBoundaryUtils size mismatch");
static_assert(offsetof(MonopolyBoundaryUtils, OFFPODABAEC) == 0x18, "MonopolyBoundaryUtils.OFFPODABAEC offset mismatch");
static_assert(offsetof(MonopolyBoundaryUtils, FPBIENMODOP) == 0x20, "MonopolyBoundaryUtils.FPBIENMODOP offset mismatch");
static_assert(offsetof(MonopolyBoundaryUtils, RecoverRotationParam) == 0x28, "MonopolyBoundaryUtils.RecoverRotationParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
