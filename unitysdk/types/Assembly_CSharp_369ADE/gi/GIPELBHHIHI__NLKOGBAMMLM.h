#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gi/GIPELBHHIHI__KKDMDHCMABH.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GIPELBHHIHI_NLKOGBAMMLM_CTOR_OFFSET UNITYSDK_OFFSET(0x174E2A00)
#define GIPELBHHIHI_NLKOGBAMMLM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174E5930)
#define GIPELBHHIHI_NLKOGBAMMLM_OJJBEOHNFCP_OFFSET UNITYSDK_OFFSET(0x174E4BF0)
#define GIPELBHHIHI_NLKOGBAMMLM_DOGMBDKLKPP_OFFSET UNITYSDK_OFFSET(0x174E3D40)
#define GIPELBHHIHI_NLKOGBAMMLM_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0x174E2E00)
#define GIPELBHHIHI_NLKOGBAMMLM_GET_POSESWITCHERANCHORNAME_OFFSET UNITYSDK_OFFSET(0x174E5980)
#define GIPELBHHIHI_NLKOGBAMMLM_SET_POSESWITCHERANCHORNAME_OFFSET UNITYSDK_OFFSET(0x174E5990)
#define GIPELBHHIHI_NLKOGBAMMLM_GET_POSESWITCHERROOT_OFFSET UNITYSDK_OFFSET(0x174E59A0)
#define GIPELBHHIHI_NLKOGBAMMLM_SET_POSESWITCHERROOT_OFFSET UNITYSDK_OFFSET(0x174E59B0)
#define GIPELBHHIHI_NLKOGBAMMLM_GFADLDLLAPH_OFFSET UNITYSDK_OFFSET(0x174E5490)

namespace offsets {
struct GIPELBHHIHI__NLKOGBAMMLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63167u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIPJOAOPHEE = 0x40u;
    static constexpr ::std::size_t kField_m_PoseSwitcherAnchorName_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_PoseSwitcherRoot_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174E2A00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x174E5930u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OJJBEOHNFCP = 0x174E4BF0u;
    static constexpr ::std::uintptr_t kRva_DOGMBDKLKPP = 0x174E3D40u;
    static constexpr ::std::uintptr_t kRva_NHPDCPKMNAM = 0x174E2E00u;
    static constexpr ::std::uintptr_t kRva_get_PoseSwitcherAnchorName = 0x174E5980u;
    static constexpr ::std::uintptr_t kRva_set_PoseSwitcherAnchorName = 0x174E5990u;
    static constexpr ::std::uintptr_t kRva_get_PoseSwitcherRoot = 0x174E59A0u;
    static constexpr ::std::uintptr_t kRva_set_PoseSwitcherRoot = 0x174E59B0u;
    static constexpr ::std::uintptr_t kRva_GFADLDLLAPH = 0x174E5490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIPELBHHIHI__NLKOGBAMMLM_TypeDefinitionIndex = 63167u;
#pragma pack(push, 1)
class GIPELBHHIHI__NLKOGBAMMLM : public ::GIPELBHHIHI__KKDMDHCMABH {
public:
    ::RPG::Client::MonoMapRotationVolumeV2* AIPJOAOPHEE; // 0x40
    ::System::String* m_PoseSwitcherAnchorName_k_u_BackingField; // 0x48
    ::UnityEngine::Transform* m_PoseSwitcherRoot_k_u_BackingField; // 0x50
    ::RPG::GameCore::MapRotationVolumeConfig* IGHAHBNLIJA; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MonoMapRotationVolumeV2*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::MapRotationVolumeConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174E2A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MonoMapRotationVolumeV2* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::GameCore::GameEntity* a4, ::RPG::GameCore::MapRotationVolumeConfig* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPELBHHIHI_NLKOGBAMMLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoMapRotationVolumeV2*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::MapRotationVolumeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPELBHHIHI_NLKOGBAMMLM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x174E5930u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPELBHHIHI_NLKOGBAMMLM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPELBHHIHI_NLKOGBAMMLM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OJJBEOHNFCP = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OJJBEOHNFCP { static constexpr ::std::uintptr_t rva = 0x174E4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJJBEOHNFCP"; using Fn = Fn_OJJBEOHNFCP; };
    ::System::Single OJJBEOHNFCP(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPELBHHIHI_NLKOGBAMMLM_OJJBEOHNFCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPELBHHIHI_NLKOGBAMMLM_OJJBEOHNFCP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOGMBDKLKPP = ::RPG::GameCore::GameEntity* (*)(void*, ::System::Single, ::Il2CppObject*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_DOGMBDKLKPP { static constexpr ::std::uintptr_t rva = 0x174E3D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOGMBDKLKPP"; using Fn = Fn_DOGMBDKLKPP; };
    ::RPG::GameCore::GameEntity* DOGMBDKLKPP(::System::Single a1, ::Il2CppObject* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Quaternion* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPELBHHIHI_NLKOGBAMMLM_DOGMBDKLKPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::Single, ::Il2CppObject*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPELBHHIHI_NLKOGBAMMLM_DOGMBDKLKPP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NHPDCPKMNAM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NHPDCPKMNAM { static constexpr ::std::uintptr_t rva = 0x174E2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPDCPKMNAM"; using Fn = Fn_NHPDCPKMNAM; };
    ::System::Void NHPDCPKMNAM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPELBHHIHI_NLKOGBAMMLM_NHPDCPKMNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPELBHHIHI_NLKOGBAMMLM_NHPDCPKMNAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PoseSwitcherAnchorName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PoseSwitcherAnchorName { static constexpr ::std::uintptr_t rva = 0x174E5980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PoseSwitcherAnchorName"; using Fn = Fn_get_PoseSwitcherAnchorName; };
    ::System::String* get_PoseSwitcherAnchorName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPELBHHIHI_NLKOGBAMMLM_GET_POSESWITCHERANCHORNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPELBHHIHI_NLKOGBAMMLM_GET_POSESWITCHERANCHORNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PoseSwitcherAnchorName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PoseSwitcherAnchorName { static constexpr ::std::uintptr_t rva = 0x174E5990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PoseSwitcherAnchorName"; using Fn = Fn_set_PoseSwitcherAnchorName; };
    ::System::Void set_PoseSwitcherAnchorName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPELBHHIHI_NLKOGBAMMLM_SET_POSESWITCHERANCHORNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPELBHHIHI_NLKOGBAMMLM_SET_POSESWITCHERANCHORNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PoseSwitcherRoot = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PoseSwitcherRoot { static constexpr ::std::uintptr_t rva = 0x174E59A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PoseSwitcherRoot"; using Fn = Fn_get_PoseSwitcherRoot; };
    ::UnityEngine::Transform* get_PoseSwitcherRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPELBHHIHI_NLKOGBAMMLM_GET_POSESWITCHERROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPELBHHIHI_NLKOGBAMMLM_GET_POSESWITCHERROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PoseSwitcherRoot = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_PoseSwitcherRoot { static constexpr ::std::uintptr_t rva = 0x174E59B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PoseSwitcherRoot"; using Fn = Fn_set_PoseSwitcherRoot; };
    ::System::Void set_PoseSwitcherRoot(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPELBHHIHI_NLKOGBAMMLM_SET_POSESWITCHERROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPELBHHIHI_NLKOGBAMMLM_SET_POSESWITCHERROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFADLDLLAPH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GFADLDLLAPH { static constexpr ::std::uintptr_t rva = 0x174E5490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFADLDLLAPH"; using Fn = Fn_GFADLDLLAPH; };
    ::System::Boolean GFADLDLLAPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPELBHHIHI_NLKOGBAMMLM_GFADLDLLAPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPELBHHIHI_NLKOGBAMMLM_GFADLDLLAPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIPELBHHIHI__NLKOGBAMMLM) == 0x60, "GIPELBHHIHI__NLKOGBAMMLM size mismatch");
static_assert(offsetof(GIPELBHHIHI__NLKOGBAMMLM, AIPJOAOPHEE) == 0x40, "GIPELBHHIHI__NLKOGBAMMLM.AIPJOAOPHEE offset mismatch");
static_assert(offsetof(GIPELBHHIHI__NLKOGBAMMLM, m_PoseSwitcherAnchorName_k_u_BackingField) == 0x48, "GIPELBHHIHI__NLKOGBAMMLM.m_PoseSwitcherAnchorName_k_u_BackingField offset mismatch");
static_assert(offsetof(GIPELBHHIHI__NLKOGBAMMLM, m_PoseSwitcherRoot_k_u_BackingField) == 0x50, "GIPELBHHIHI__NLKOGBAMMLM.m_PoseSwitcherRoot_k_u_BackingField offset mismatch");
static_assert(offsetof(GIPELBHHIHI__NLKOGBAMMLM, IGHAHBNLIJA) == 0x58, "GIPELBHHIHI__NLKOGBAMMLM.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
