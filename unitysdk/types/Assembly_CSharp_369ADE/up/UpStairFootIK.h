#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/up/UpStairFootIK__LBIHHAKDFOK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_UPSTAIRFOOTIK_CTOR_OFFSET UNITYSDK_OFFSET(0xF8C41E0)
#define RPG_CLIENT_UPSTAIRFOOTIK_SETUPUPSTAIR_OFFSET UNITYSDK_OFFSET(0xF8C2980)
#define RPG_CLIENT_UPSTAIRFOOTIK_RESETUPSTAIR_OFFSET UNITYSDK_OFFSET(0xF8C2A00)
#define RPG_CLIENT_UPSTAIRFOOTIK_GET_ISPROCESSABLE_OFFSET UNITYSDK_OFFSET(0xF8C2A50)
#define RPG_CLIENT_UPSTAIRFOOTIK_SAFEINIT_OFFSET UNITYSDK_OFFSET(0xF8C2AB0)
#define RPG_CLIENT_UPSTAIRFOOTIK_PREPROCESS_OFFSET UNITYSDK_OFFSET(0xF8C3190)
#define RPG_CLIENT_UPSTAIRFOOTIK_PROCESS_OFFSET UNITYSDK_OFFSET(0xF8C32B0)
#define RPG_CLIENT_UPSTAIRFOOTIK_LIBMOGKALFC_OFFSET UNITYSDK_OFFSET(0xF8C3E70)
#define RPG_CLIENT_UPSTAIRFOOTIK_CBJAMOIDDFD_OFFSET UNITYSDK_OFFSET(0xF8C3C30)
#define RPG_CLIENT_UPSTAIRFOOTIK_NCJGFONNIDL_OFFSET UNITYSDK_OFFSET(0xF8C3750)

namespace RPG::Client {
namespace offsets {
struct UpStairFootIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71649u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fadeInTime = 0x18u;
    static constexpr ::std::size_t kField_fadeOutTime = 0x1Cu;
    static constexpr ::std::size_t kField_forceRotateFoot = 0x20u;
    static constexpr ::std::size_t kField_footRotateSpeed = 0x24u;
    static constexpr ::std::size_t kField_footRotationLerpSpeed = 0x28u;
    static constexpr ::std::size_t kField_groundLayer = 0x2Cu;
    static constexpr ::std::size_t kField_raycastHeightOffset = 0x30u;
    static constexpr ::std::size_t kField_raycastDistance = 0x34u;
    static constexpr ::std::size_t kField_toeRaycastForwardOffset = 0x38u;
    static constexpr ::std::size_t kField_leftFoot = 0x40u;
    static constexpr ::std::size_t kField_rightFoot = 0x48u;
    static constexpr ::std::size_t kField_BCIGLMIFAGH = 0x50u;
    static constexpr ::std::size_t kField_CALBKJHDIJK = 0x70u;
    static constexpr ::std::size_t kField_ECNOFNODAIL = 0x90u;
    static constexpr ::std::size_t kField_DBHDMEHGGKF = 0xA0u;
    static constexpr ::std::size_t kField_AMDJLAFJKFA = 0xB0u;
    static constexpr ::std::size_t kField_CLKJEOCKGKE = 0xB4u;
    static constexpr ::std::size_t kField_PKAKHOMGDLK = 0xB8u;
    static constexpr ::std::size_t kField_GLJNEGLADEC = 0xBCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8C41E0u;
    static constexpr ::std::uintptr_t kRva_SetupUpStair = 0xF8C2980u;
    static constexpr ::std::uintptr_t kRva_ResetUpStair = 0xF8C2A00u;
    static constexpr ::std::uintptr_t kRva_get_IsProcessable = 0xF8C2A50u;
    static constexpr int kSlot_get_IsProcessable = 5;
    static constexpr ::std::uintptr_t kRva_SafeInit = 0xF8C2AB0u;
    static constexpr int kSlot_SafeInit = 4;
    static constexpr ::std::uintptr_t kRva_PreProcess = 0xF8C3190u;
    static constexpr ::std::uintptr_t kRva_Process = 0xF8C32B0u;
    static constexpr int kSlot_Process = 6;
    static constexpr ::std::uintptr_t kRva_LIBMOGKALFC = 0xF8C3E70u;
    static constexpr ::std::uintptr_t kRva_CBJAMOIDDFD = 0xF8C3C30u;
    static constexpr ::std::uintptr_t kRva_NCJGFONNIDL = 0xF8C3750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UpStairFootIK_TypeDefinitionIndex = 71649u;
#pragma pack(push, 1)
class UpStairFootIK : public ::UnityEngine::MonoBehaviour {
public:
    using LBIHHAKDFOK = ::RPG::Client::UpStairFootIK__LBIHHAKDFOK;
    ::System::Single fadeInTime; // 0x18
    ::System::Single fadeOutTime; // 0x1C
    ::System::Boolean forceRotateFoot; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single footRotateSpeed; // 0x24
    ::System::Single footRotationLerpSpeed; // 0x28
    ::UnityEngine::LayerMask groundLayer; // 0x2C
    ::System::Single raycastHeightOffset; // 0x30
    ::System::Single raycastDistance; // 0x34
    ::System::Single toeRaycastForwardOffset; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::Transform* leftFoot; // 0x40
    ::UnityEngine::Transform* rightFoot; // 0x48
    ::RPG::Client::UpStairFootIK__LBIHHAKDFOK BCIGLMIFAGH; // 0x50
    ::RPG::Client::UpStairFootIK__LBIHHAKDFOK CALBKJHDIJK; // 0x70
    ::UnityEngine::Quaternion ECNOFNODAIL; // 0x90
    ::UnityEngine::Quaternion DBHDMEHGGKF; // 0xA0
    ::System::Boolean AMDJLAFJKFA; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::System::Single CLKJEOCKGKE; // 0xB4
    ::System::Single PKAKHOMGDLK; // 0xB8
    ::System::Single GLJNEGLADEC; // 0xBC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8C41E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UPSTAIRFOOTIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UPSTAIRFOOTIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupUpStair = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetupUpStair { static constexpr ::std::uintptr_t rva = 0xF8C2980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupUpStair"; using Fn = Fn_SetupUpStair; };
    ::System::Void SetupUpStair(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UPSTAIRFOOTIK_SETUPUPSTAIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UPSTAIRFOOTIK_SETUPUPSTAIR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetUpStair = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetUpStair { static constexpr ::std::uintptr_t rva = 0xF8C2A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetUpStair"; using Fn = Fn_ResetUpStair; };
    ::System::Void ResetUpStair(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UPSTAIRFOOTIK_RESETUPSTAIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UPSTAIRFOOTIK_RESETUPSTAIR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsProcessable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProcessable { static constexpr ::std::uintptr_t rva = 0xF8C2A50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsProcessable"; using Fn = Fn_get_IsProcessable; };
    ::System::Boolean get_IsProcessable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UPSTAIRFOOTIK_GET_ISPROCESSABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UPSTAIRFOOTIK_GET_ISPROCESSABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsProcessable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SafeInit = ::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*);
    struct Hook_SafeInit { static constexpr ::std::uintptr_t rva = 0xF8C2AB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SafeInit"; using Fn = Fn_SafeInit; };
    ::System::Void SafeInit(::RPG::Client::AttachPointMapping* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UPSTAIRFOOTIK_SAFEINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UPSTAIRFOOTIK_SAFEINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SafeInit(::RPG::Client::AttachPointMapping* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PreProcess = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PreProcess { static constexpr ::std::uintptr_t rva = 0xF8C3190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreProcess"; using Fn = Fn_PreProcess; };
    ::System::Void PreProcess(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UPSTAIRFOOTIK_PREPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UPSTAIRFOOTIK_PREPROCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Process = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Process { static constexpr ::std::uintptr_t rva = 0xF8C32B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Process"; using Fn = Fn_Process; };
    ::System::Boolean Process(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UPSTAIRFOOTIK_PROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UPSTAIRFOOTIK_PROCESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Process(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_LIBMOGKALFC = ::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_LIBMOGKALFC { static constexpr ::std::uintptr_t rva = 0xF8C3E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIBMOGKALFC"; using Fn = Fn_LIBMOGKALFC; };
    ::UnityEngine::Quaternion LIBMOGKALFC(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UPSTAIRFOOTIK_LIBMOGKALFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UPSTAIRFOOTIK_LIBMOGKALFC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CBJAMOIDDFD = ::UnityEngine::Quaternion (*)(void*, ::RPG::Client::UpStairFootIK__LBIHHAKDFOK*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CBJAMOIDDFD { static constexpr ::std::uintptr_t rva = 0xF8C3C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBJAMOIDDFD"; using Fn = Fn_CBJAMOIDDFD; };
    ::UnityEngine::Quaternion CBJAMOIDDFD(::RPG::Client::UpStairFootIK__LBIHHAKDFOK* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UPSTAIRFOOTIK_CBJAMOIDDFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::RPG::Client::UpStairFootIK__LBIHHAKDFOK*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UPSTAIRFOOTIK_CBJAMOIDDFD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NCJGFONNIDL = ::UnityEngine::Vector3 (*)(void*, ::RPG::Client::UpStairFootIK__LBIHHAKDFOK*, const ::MethodInfo*);
    struct Hook_NCJGFONNIDL { static constexpr ::std::uintptr_t rva = 0xF8C3750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCJGFONNIDL"; using Fn = Fn_NCJGFONNIDL; };
    ::UnityEngine::Vector3 NCJGFONNIDL(::RPG::Client::UpStairFootIK__LBIHHAKDFOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UPSTAIRFOOTIK_NCJGFONNIDL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::Client::UpStairFootIK__LBIHHAKDFOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UPSTAIRFOOTIK_NCJGFONNIDL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UpStairFootIK) == 0xC0, "UpStairFootIK size mismatch");
static_assert(offsetof(UpStairFootIK, fadeInTime) == 0x18, "UpStairFootIK.fadeInTime offset mismatch");
static_assert(offsetof(UpStairFootIK, fadeOutTime) == 0x1C, "UpStairFootIK.fadeOutTime offset mismatch");
static_assert(offsetof(UpStairFootIK, forceRotateFoot) == 0x20, "UpStairFootIK.forceRotateFoot offset mismatch");
static_assert(offsetof(UpStairFootIK, footRotateSpeed) == 0x24, "UpStairFootIK.footRotateSpeed offset mismatch");
static_assert(offsetof(UpStairFootIK, footRotationLerpSpeed) == 0x28, "UpStairFootIK.footRotationLerpSpeed offset mismatch");
static_assert(offsetof(UpStairFootIK, groundLayer) == 0x2C, "UpStairFootIK.groundLayer offset mismatch");
static_assert(offsetof(UpStairFootIK, raycastHeightOffset) == 0x30, "UpStairFootIK.raycastHeightOffset offset mismatch");
static_assert(offsetof(UpStairFootIK, raycastDistance) == 0x34, "UpStairFootIK.raycastDistance offset mismatch");
static_assert(offsetof(UpStairFootIK, toeRaycastForwardOffset) == 0x38, "UpStairFootIK.toeRaycastForwardOffset offset mismatch");
static_assert(offsetof(UpStairFootIK, leftFoot) == 0x40, "UpStairFootIK.leftFoot offset mismatch");
static_assert(offsetof(UpStairFootIK, rightFoot) == 0x48, "UpStairFootIK.rightFoot offset mismatch");
static_assert(offsetof(UpStairFootIK, BCIGLMIFAGH) == 0x50, "UpStairFootIK.BCIGLMIFAGH offset mismatch");
static_assert(offsetof(UpStairFootIK, CALBKJHDIJK) == 0x70, "UpStairFootIK.CALBKJHDIJK offset mismatch");
static_assert(offsetof(UpStairFootIK, ECNOFNODAIL) == 0x90, "UpStairFootIK.ECNOFNODAIL offset mismatch");
static_assert(offsetof(UpStairFootIK, DBHDMEHGGKF) == 0xA0, "UpStairFootIK.DBHDMEHGGKF offset mismatch");
static_assert(offsetof(UpStairFootIK, AMDJLAFJKFA) == 0xB0, "UpStairFootIK.AMDJLAFJKFA offset mismatch");
static_assert(offsetof(UpStairFootIK, CLKJEOCKGKE) == 0xB4, "UpStairFootIK.CLKJEOCKGKE offset mismatch");
static_assert(offsetof(UpStairFootIK, PKAKHOMGDLK) == 0xB8, "UpStairFootIK.PKAKHOMGDLK offset mismatch");
static_assert(offsetof(UpStairFootIK, GLJNEGLADEC) == 0xBC, "UpStairFootIK.GLJNEGLADEC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
