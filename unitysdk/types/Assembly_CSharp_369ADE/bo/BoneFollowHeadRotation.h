#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_BONEFOLLOWHEADROTATION_CTOR_OFFSET UNITYSDK_OFFSET(0xDB48EE0)
#define RPG_CLIENT_BONEFOLLOWHEADROTATION_JAKPOPIEBJE_OFFSET UNITYSDK_OFFSET(0xDB47450)
#define RPG_CLIENT_BONEFOLLOWHEADROTATION_BOABFLMLKII_OFFSET UNITYSDK_OFFSET(0xDB47460)
#define RPG_CLIENT_BONEFOLLOWHEADROTATION_DPJMOOFDMEL_OFFSET UNITYSDK_OFFSET(0xDB47480)
#define RPG_CLIENT_BONEFOLLOWHEADROTATION_NAELGDNHEIL_OFFSET UNITYSDK_OFFSET(0xDB47490)
#define RPG_CLIENT_BONEFOLLOWHEADROTATION_BIKMEFFHHBN_OFFSET UNITYSDK_OFFSET(0xDB479E0)
#define RPG_CLIENT_BONEFOLLOWHEADROTATION_EKEGDIMHMLN_OFFSET UNITYSDK_OFFSET(0xDB47C90)
#define RPG_CLIENT_BONEFOLLOWHEADROTATION_PPDJNGKNIMK_OFFSET UNITYSDK_OFFSET(0xDB47CE0)
#define RPG_CLIENT_BONEFOLLOWHEADROTATION_AWAKE_OFFSET UNITYSDK_OFFSET(0xDB47D40)
#define RPG_CLIENT_BONEFOLLOWHEADROTATION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xDB47D90)
#define RPG_CLIENT_BONEFOLLOWHEADROTATION_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xDB47DF0)
#define RPG_CLIENT_BONEFOLLOWHEADROTATION_UPDATEFOLLOW_OFFSET UNITYSDK_OFFSET(0xDB47E40)
#define RPG_CLIENT_BONEFOLLOWHEADROTATION_LPBGPNLGJNL_OFFSET UNITYSDK_OFFSET(0xDB48230)
#define RPG_CLIENT_BONEFOLLOWHEADROTATION_HCBKDNFHGJG_OFFSET UNITYSDK_OFFSET(0xDB483D0)
#define RPG_CLIENT_BONEFOLLOWHEADROTATION_MDNIIHHLKJH_OFFSET UNITYSDK_OFFSET(0xDB47A30)
#define RPG_CLIENT_BONEFOLLOWHEADROTATION_ADNJJABIOEJ_OFFSET UNITYSDK_OFFSET(0xDB47610)
#define RPG_CLIENT_BONEFOLLOWHEADROTATION_HAHCDNNPCMK_OFFSET UNITYSDK_OFFSET(0xDB47500)
#define RPG_CLIENT_BONEFOLLOWHEADROTATION_DJBNJMGCFDE_OFFSET UNITYSDK_OFFSET(0xDB484F0)
#define RPG_CLIENT_BONEFOLLOWHEADROTATION_LMHDJAMKBIE_OFFSET UNITYSDK_OFFSET(0xDB48A40)
#define RPG_CLIENT_BONEFOLLOWHEADROTATION_MHNCIMNFDAF_OFFSET UNITYSDK_OFFSET(0xDB48E50)
#define RPG_CLIENT_BONEFOLLOWHEADROTATION_CGFOJKFIAKO_OFFSET UNITYSDK_OFFSET(0xDB48950)

namespace RPG::Client {
namespace offsets {
struct BoneFollowHeadRotation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71591u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HeadBone = 0x18u;
    static constexpr ::std::size_t kField_AutoResolveHeadFromLookAtIk = 0x20u;
    static constexpr ::std::size_t kField_RotationReference = 0x28u;
    static constexpr ::std::size_t kField_AutoFindFollowBoneByName = 0x30u;
    static constexpr ::std::size_t kField_FollowBones = 0x38u;
    static constexpr ::std::size_t kField_RecaptureBindPoseOnEnable = 0x40u;
    static constexpr ::std::size_t kField_EnableFollow = 0x41u;
    static constexpr ::std::size_t kField_GlobalCoefficientMultiplier = 0x44u;
    static constexpr ::std::size_t kField_DrawRuntimeGizmos = 0x48u;
    static constexpr ::std::size_t kField_LHAHADFKJHH = 0x4Cu;
    static constexpr ::std::size_t kField_NAOAJNBMPBM = 0x5Cu;
    static constexpr ::std::size_t kField_OCOPNMLPOAM = 0x60u;
    static constexpr ::std::size_t kField_CDBFEOGMOAJ = 0x6Cu;
    static constexpr ::std::size_t kField_FEIPKPLMKDO = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB48EE0u;
    static constexpr ::std::uintptr_t kRva_JAKPOPIEBJE = 0xDB47450u;
    static constexpr ::std::uintptr_t kRva_BOABFLMLKII = 0xDB47460u;
    static constexpr ::std::uintptr_t kRva_DPJMOOFDMEL = 0xDB47480u;
    static constexpr ::std::uintptr_t kRva_NAELGDNHEIL = 0xDB47490u;
    static constexpr ::std::uintptr_t kRva_BIKMEFFHHBN = 0xDB479E0u;
    static constexpr ::std::uintptr_t kRva_EKEGDIMHMLN = 0xDB47C90u;
    static constexpr ::std::uintptr_t kRva_PPDJNGKNIMK = 0xDB47CE0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDB47D40u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xDB47D90u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0xDB47DF0u;
    static constexpr ::std::uintptr_t kRva_UpdateFollow = 0xDB47E40u;
    static constexpr ::std::uintptr_t kRva_LPBGPNLGJNL = 0xDB48230u;
    static constexpr ::std::uintptr_t kRva_HCBKDNFHGJG = 0xDB483D0u;
    static constexpr ::std::uintptr_t kRva_MDNIIHHLKJH = 0xDB47A30u;
    static constexpr ::std::uintptr_t kRva_ADNJJABIOEJ = 0xDB47610u;
    static constexpr ::std::uintptr_t kRva_HAHCDNNPCMK = 0xDB47500u;
    static constexpr ::std::uintptr_t kRva_DJBNJMGCFDE = 0xDB484F0u;
    static constexpr ::std::uintptr_t kRva_LMHDJAMKBIE = 0xDB48A40u;
    static constexpr ::std::uintptr_t kRva_MHNCIMNFDAF = 0xDB48E50u;
    static constexpr ::std::uintptr_t kRva_CGFOJKFIAKO = 0xDB48950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoneFollowHeadRotation_TypeDefinitionIndex = 71591u;
#pragma pack(push, 1)
class BoneFollowHeadRotation : public ::UnityEngine::MonoBehaviour {
public:
    using HeadFollowBoneEntry = ::RPG::Client::BoneFollowHeadRotation__HeadFollowBoneEntry;
    ::UnityEngine::Transform* HeadBone; // 0x18
    ::System::Boolean AutoResolveHeadFromLookAtIk; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::UnityEngine::Transform* RotationReference; // 0x28
    ::System::Boolean AutoFindFollowBoneByName; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::Il2CppList<::RPG::Client::BoneFollowHeadRotation__HeadFollowBoneEntry*>* FollowBones; // 0x38
    ::System::Boolean RecaptureBindPoseOnEnable; // 0x40
    ::System::Boolean EnableFollow; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::Single GlobalCoefficientMultiplier; // 0x44
    ::System::Boolean DrawRuntimeGizmos; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::UnityEngine::Quaternion LHAHADFKJHH; // 0x4C
    ::System::Boolean NAOAJNBMPBM; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::UnityEngine::Vector3 OCOPNMLPOAM; // 0x60
    ::System::Single CDBFEOGMOAJ; // 0x6C
    ::RPG::Client::LookAtIK* FEIPKPLMKDO; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB48EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BONEFOLLOWHEADROTATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BONEFOLLOWHEADROTATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JAKPOPIEBJE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JAKPOPIEBJE { static constexpr ::std::uintptr_t rva = 0xDB47450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAKPOPIEBJE"; using Fn = Fn_JAKPOPIEBJE; };
    ::System::Boolean JAKPOPIEBJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BONEFOLLOWHEADROTATION_JAKPOPIEBJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BONEFOLLOWHEADROTATION_JAKPOPIEBJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BOABFLMLKII = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_BOABFLMLKII { static constexpr ::std::uintptr_t rva = 0xDB47460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOABFLMLKII"; using Fn = Fn_BOABFLMLKII; };
    ::UnityEngine::Vector3 BOABFLMLKII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BONEFOLLOWHEADROTATION_BOABFLMLKII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BONEFOLLOWHEADROTATION_BOABFLMLKII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DPJMOOFDMEL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DPJMOOFDMEL { static constexpr ::std::uintptr_t rva = 0xDB47480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPJMOOFDMEL"; using Fn = Fn_DPJMOOFDMEL; };
    ::System::Single DPJMOOFDMEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BONEFOLLOWHEADROTATION_DPJMOOFDMEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BONEFOLLOWHEADROTATION_DPJMOOFDMEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NAELGDNHEIL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NAELGDNHEIL { static constexpr ::std::uintptr_t rva = 0xDB47490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAELGDNHEIL"; using Fn = Fn_NAELGDNHEIL; };
    ::System::Void NAELGDNHEIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BONEFOLLOWHEADROTATION_NAELGDNHEIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BONEFOLLOWHEADROTATION_NAELGDNHEIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIKMEFFHHBN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BIKMEFFHHBN { static constexpr ::std::uintptr_t rva = 0xDB479E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIKMEFFHHBN"; using Fn = Fn_BIKMEFFHHBN; };
    ::System::Void BIKMEFFHHBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BONEFOLLOWHEADROTATION_BIKMEFFHHBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BONEFOLLOWHEADROTATION_BIKMEFFHHBN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKEGDIMHMLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKEGDIMHMLN { static constexpr ::std::uintptr_t rva = 0xDB47C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKEGDIMHMLN"; using Fn = Fn_EKEGDIMHMLN; };
    ::System::Void EKEGDIMHMLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BONEFOLLOWHEADROTATION_EKEGDIMHMLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BONEFOLLOWHEADROTATION_EKEGDIMHMLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPDJNGKNIMK = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_PPDJNGKNIMK { static constexpr ::std::uintptr_t rva = 0xDB47CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPDJNGKNIMK"; using Fn = Fn_PPDJNGKNIMK; };
    ::UnityEngine::Transform* PPDJNGKNIMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BONEFOLLOWHEADROTATION_PPDJNGKNIMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BONEFOLLOWHEADROTATION_PPDJNGKNIMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDB47D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BONEFOLLOWHEADROTATION_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BONEFOLLOWHEADROTATION_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xDB47D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BONEFOLLOWHEADROTATION_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BONEFOLLOWHEADROTATION_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0xDB47DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BONEFOLLOWHEADROTATION_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BONEFOLLOWHEADROTATION_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateFollow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateFollow { static constexpr ::std::uintptr_t rva = 0xDB47E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateFollow"; using Fn = Fn_UpdateFollow; };
    ::System::Void UpdateFollow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BONEFOLLOWHEADROTATION_UPDATEFOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BONEFOLLOWHEADROTATION_UPDATEFOLLOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPBGPNLGJNL = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_LPBGPNLGJNL { static constexpr ::std::uintptr_t rva = 0xDB48230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPBGPNLGJNL"; using Fn = Fn_LPBGPNLGJNL; };
    ::System::Void LPBGPNLGJNL(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BONEFOLLOWHEADROTATION_LPBGPNLGJNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BONEFOLLOWHEADROTATION_LPBGPNLGJNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCBKDNFHGJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HCBKDNFHGJG { static constexpr ::std::uintptr_t rva = 0xDB483D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCBKDNFHGJG"; using Fn = Fn_HCBKDNFHGJG; };
    ::System::Void HCBKDNFHGJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BONEFOLLOWHEADROTATION_HCBKDNFHGJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BONEFOLLOWHEADROTATION_HCBKDNFHGJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MDNIIHHLKJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MDNIIHHLKJH { static constexpr ::std::uintptr_t rva = 0xDB47A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDNIIHHLKJH"; using Fn = Fn_MDNIIHHLKJH; };
    ::System::Void MDNIIHHLKJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BONEFOLLOWHEADROTATION_MDNIIHHLKJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BONEFOLLOWHEADROTATION_MDNIIHHLKJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADNJJABIOEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADNJJABIOEJ { static constexpr ::std::uintptr_t rva = 0xDB47610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADNJJABIOEJ"; using Fn = Fn_ADNJJABIOEJ; };
    ::System::Void ADNJJABIOEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BONEFOLLOWHEADROTATION_ADNJJABIOEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BONEFOLLOWHEADROTATION_ADNJJABIOEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HAHCDNNPCMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HAHCDNNPCMK { static constexpr ::std::uintptr_t rva = 0xDB47500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAHCDNNPCMK"; using Fn = Fn_HAHCDNNPCMK; };
    ::System::Void HAHCDNNPCMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BONEFOLLOWHEADROTATION_HAHCDNNPCMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BONEFOLLOWHEADROTATION_HAHCDNNPCMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DJBNJMGCFDE = ::System::Void (*)(void*, ::RPG::Client::BoneFollowHeadRotation__HeadFollowBoneEntry*, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_DJBNJMGCFDE { static constexpr ::std::uintptr_t rva = 0xDB484F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJBNJMGCFDE"; using Fn = Fn_DJBNJMGCFDE; };
    ::System::Void DJBNJMGCFDE(::RPG::Client::BoneFollowHeadRotation__HeadFollowBoneEntry* a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BONEFOLLOWHEADROTATION_DJBNJMGCFDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BoneFollowHeadRotation__HeadFollowBoneEntry*, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BONEFOLLOWHEADROTATION_DJBNJMGCFDE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LMHDJAMKBIE = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::RPG::Client::BoneFollowHeadRotation__HeadFollowBoneEntry*, ::System::Single, const ::MethodInfo*);
    struct Hook_LMHDJAMKBIE { static constexpr ::std::uintptr_t rva = 0xDB48A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMHDJAMKBIE"; using Fn = Fn_LMHDJAMKBIE; };
    static ::UnityEngine::Quaternion LMHDJAMKBIE(::UnityEngine::Quaternion a1, ::RPG::Client::BoneFollowHeadRotation__HeadFollowBoneEntry* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BONEFOLLOWHEADROTATION_LMHDJAMKBIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::RPG::Client::BoneFollowHeadRotation__HeadFollowBoneEntry*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BONEFOLLOWHEADROTATION_LMHDJAMKBIE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MHNCIMNFDAF = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_MHNCIMNFDAF { static constexpr ::std::uintptr_t rva = 0xDB48E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHNCIMNFDAF"; using Fn = Fn_MHNCIMNFDAF; };
    static ::System::Single MHNCIMNFDAF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BONEFOLLOWHEADROTATION_MHNCIMNFDAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BONEFOLLOWHEADROTATION_MHNCIMNFDAF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CGFOJKFIAKO = ::UnityEngine::Transform* (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_CGFOJKFIAKO { static constexpr ::std::uintptr_t rva = 0xDB48950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGFOJKFIAKO"; using Fn = Fn_CGFOJKFIAKO; };
    static ::UnityEngine::Transform* CGFOJKFIAKO(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BONEFOLLOWHEADROTATION_CGFOJKFIAKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BONEFOLLOWHEADROTATION_CGFOJKFIAKO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoneFollowHeadRotation) == 0x78, "BoneFollowHeadRotation size mismatch");
static_assert(offsetof(BoneFollowHeadRotation, HeadBone) == 0x18, "BoneFollowHeadRotation.HeadBone offset mismatch");
static_assert(offsetof(BoneFollowHeadRotation, AutoResolveHeadFromLookAtIk) == 0x20, "BoneFollowHeadRotation.AutoResolveHeadFromLookAtIk offset mismatch");
static_assert(offsetof(BoneFollowHeadRotation, RotationReference) == 0x28, "BoneFollowHeadRotation.RotationReference offset mismatch");
static_assert(offsetof(BoneFollowHeadRotation, AutoFindFollowBoneByName) == 0x30, "BoneFollowHeadRotation.AutoFindFollowBoneByName offset mismatch");
static_assert(offsetof(BoneFollowHeadRotation, FollowBones) == 0x38, "BoneFollowHeadRotation.FollowBones offset mismatch");
static_assert(offsetof(BoneFollowHeadRotation, RecaptureBindPoseOnEnable) == 0x40, "BoneFollowHeadRotation.RecaptureBindPoseOnEnable offset mismatch");
static_assert(offsetof(BoneFollowHeadRotation, EnableFollow) == 0x41, "BoneFollowHeadRotation.EnableFollow offset mismatch");
static_assert(offsetof(BoneFollowHeadRotation, GlobalCoefficientMultiplier) == 0x44, "BoneFollowHeadRotation.GlobalCoefficientMultiplier offset mismatch");
static_assert(offsetof(BoneFollowHeadRotation, DrawRuntimeGizmos) == 0x48, "BoneFollowHeadRotation.DrawRuntimeGizmos offset mismatch");
static_assert(offsetof(BoneFollowHeadRotation, LHAHADFKJHH) == 0x4C, "BoneFollowHeadRotation.LHAHADFKJHH offset mismatch");
static_assert(offsetof(BoneFollowHeadRotation, NAOAJNBMPBM) == 0x5C, "BoneFollowHeadRotation.NAOAJNBMPBM offset mismatch");
static_assert(offsetof(BoneFollowHeadRotation, OCOPNMLPOAM) == 0x60, "BoneFollowHeadRotation.OCOPNMLPOAM offset mismatch");
static_assert(offsetof(BoneFollowHeadRotation, CDBFEOGMOAJ) == 0x6C, "BoneFollowHeadRotation.CDBFEOGMOAJ offset mismatch");
static_assert(offsetof(BoneFollowHeadRotation, FEIPKPLMKDO) == 0x70, "BoneFollowHeadRotation.FEIPKPLMKDO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
