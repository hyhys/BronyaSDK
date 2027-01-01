#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xD64F730)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xD64D830)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD64DC10)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_FINDANCHOR_OFFSET UNITYSDK_OFFSET(0xD64E2F0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_ACTIVEVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0xD64E360)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_LOCKSTREAMINGSOURCE_OFFSET UNITYSDK_OFFSET(0xD64EB20)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_UNLOCKSTREAMINGSOURCE_OFFSET UNITYSDK_OFFSET(0xD64E020)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xD64ED40)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_TICKPUZZLE_OFFSET UNITYSDK_OFFSET(0xD64EE60)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_SETGAMEPROXY_OFFSET UNITYSDK_OFFSET(0xD64F020)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_GETGAMEPROXY_OFFSET UNITYSDK_OFFSET(0xD64F1A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_SETONPAUSESTATECHANGED_OFFSET UNITYSDK_OFFSET(0xD64F1E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_MARKWILLDESTROY_OFFSET UNITYSDK_OFFSET(0xD64F230)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_COLLECTCAMERAS_OFFSET UNITYSDK_OFFSET(0xD64F270)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_LCEPBBFHFHD_OFFSET UNITYSDK_OFFSET(0xD64E760)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_DCBLPLMPCMI_OFFSET UNITYSDK_OFFSET(0xD64E8F0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_HNAEEBIJCDA_OFFSET UNITYSDK_OFFSET(0xD64E100)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_OBKPBIGNECJ_OFFSET UNITYSDK_OFFSET(0xD64DA80)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_COOGLDNKAIO_OFFSET UNITYSDK_OFFSET(0xD64F4D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_PDLOEFIGNFG_OFFSET UNITYSDK_OFFSET(0xD64EA80)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct HipplenGameBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79112u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CameraList = 0x48u;
    static constexpr ::std::size_t kField_DIMCKKPBAPE = 0x50u;
    static constexpr ::std::size_t kField_MDOMBPFNPGB = 0x58u;
    static constexpr ::std::size_t kField_KCIFKMOMPOL = 0x60u;
    static constexpr ::std::size_t kField_MFCJBAFCKGE = 0x68u;
    static constexpr ::std::size_t kField_MOPHNGBAMNF = 0x6Cu;
    static constexpr ::std::size_t kField_NEHBDMOIAIN = 0x70u;
    static constexpr ::std::size_t kField_MKMGJEDJJGJ = 0x78u;
    static constexpr ::std::size_t kField_MCAPIAKDMAA = 0x7Cu;
    static constexpr ::std::size_t kField_PLOKNGMEJEI = 0x7Du;
    static constexpr ::std::size_t kField_FJAACDOELNC = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD64F730u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xD64D830u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD64DC10u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_FindAnchor = 0xD64E2F0u;
    static constexpr ::std::uintptr_t kRva_ActiveVirtualCamera = 0xD64E360u;
    static constexpr ::std::uintptr_t kRva_LockStreamingSource = 0xD64EB20u;
    static constexpr ::std::uintptr_t kRva_UnlockStreamingSource = 0xD64E020u;
    static constexpr ::std::uintptr_t kRva_SetVisible = 0xD64ED40u;
    static constexpr ::std::uintptr_t kRva_TickPuzzle = 0xD64EE60u;
    static constexpr int kSlot_TickPuzzle = 9;
    static constexpr ::std::uintptr_t kRva_SetGameProxy = 0xD64F020u;
    static constexpr ::std::uintptr_t kRva_GetGameProxy = 0xD64F1A0u;
    static constexpr ::std::uintptr_t kRva_SetOnPauseStateChanged = 0xD64F1E0u;
    static constexpr ::std::uintptr_t kRva_MarkWillDestroy = 0xD64F230u;
    static constexpr ::std::uintptr_t kRva_CollectCameras = 0xD64F270u;
    static constexpr ::std::uintptr_t kRva_LCEPBBFHFHD = 0xD64E760u;
    static constexpr ::std::uintptr_t kRva_DCBLPLMPCMI = 0xD64E8F0u;
    static constexpr ::std::uintptr_t kRva_HNAEEBIJCDA = 0xD64E100u;
    static constexpr ::std::uintptr_t kRva_OBKPBIGNECJ = 0xD64DA80u;
    static constexpr ::std::uintptr_t kRva_COOGLDNKAIO = 0xD64F4D0u;
    static constexpr ::std::uintptr_t kRva_PDLOEFIGNFG = 0xD64EA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenGameBoard_TypeDefinitionIndex = 79112u;
#pragma pack(push, 1)
class HipplenGameBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    ::Il2CppArray<::Cinemachine::CinemachineVirtualCameraBase*>* m_CameraList; // 0x48
    ::Il2CppArray<::System::Single>* DIMCKKPBAPE; // 0x50
    ::RPG::Client::AttachPointMapping* MDOMBPFNPGB; // 0x58
    ::Cinemachine::CinemachineVirtualCameraBase* KCIFKMOMPOL; // 0x60
    ::System::Single MFCJBAFCKGE; // 0x68
    ::System::Single MOPHNGBAMNF; // 0x6C
    ::NPPMHDBABDI* NEHBDMOIAIN; // 0x70
    ::System::Single MKMGJEDJJGJ; // 0x78
    ::System::Boolean MCAPIAKDMAA; // 0x7C
    ::System::Boolean PLOKNGMEJEI; // 0x7D
    ::std::uint8_t _pad_0x7E[0x2];
    ::Il2CppObject* FJAACDOELNC; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD64F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xD64D830u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD64DC10u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_FindAnchor = ::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindAnchor { static constexpr ::std::uintptr_t rva = 0xD64E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindAnchor"; using Fn = Fn_FindAnchor; };
    ::UnityEngine::Transform* FindAnchor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_FINDANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_FINDANCHOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ActiveVirtualCamera = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_ActiveVirtualCamera { static constexpr ::std::uintptr_t rva = 0xD64E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveVirtualCamera"; using Fn = Fn_ActiveVirtualCamera; };
    ::System::Void ActiveVirtualCamera(::System::String* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Transform* a3, ::System::Boolean a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_ACTIVEVIRTUALCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_ACTIVEVIRTUALCAMERA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LockStreamingSource = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LockStreamingSource { static constexpr ::std::uintptr_t rva = 0xD64EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LockStreamingSource"; using Fn = Fn_LockStreamingSource; };
    ::System::Void LockStreamingSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_LOCKSTREAMINGSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_LOCKSTREAMINGSOURCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnlockStreamingSource = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnlockStreamingSource { static constexpr ::std::uintptr_t rva = 0xD64E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnlockStreamingSource"; using Fn = Fn_UnlockStreamingSource; };
    ::System::Void UnlockStreamingSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_UNLOCKSTREAMINGSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_UNLOCKSTREAMINGSOURCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVisible { static constexpr ::std::uintptr_t rva = 0xD64ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisible"; using Fn = Fn_SetVisible; };
    ::System::Void SetVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_SETVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_SETVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TickPuzzle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPuzzle { static constexpr ::std::uintptr_t rva = 0xD64EE60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TickPuzzle"; using Fn = Fn_TickPuzzle; };
    ::System::Void TickPuzzle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_TICKPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_TICKPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPuzzle(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_SetGameProxy = ::System::Void (*)(void*, ::NPPMHDBABDI*, const ::MethodInfo*);
    struct Hook_SetGameProxy { static constexpr ::std::uintptr_t rva = 0xD64F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGameProxy"; using Fn = Fn_SetGameProxy; };
    ::System::Void SetGameProxy(::NPPMHDBABDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_SETGAMEPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NPPMHDBABDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_SETGAMEPROXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGameProxy = ::NPPMHDBABDI* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGameProxy { static constexpr ::std::uintptr_t rva = 0xD64F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameProxy"; using Fn = Fn_GetGameProxy; };
    ::NPPMHDBABDI* GetGameProxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_GETGAMEPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NPPMHDBABDI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_GETGAMEPROXY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOnPauseStateChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetOnPauseStateChanged { static constexpr ::std::uintptr_t rva = 0xD64F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOnPauseStateChanged"; using Fn = Fn_SetOnPauseStateChanged; };
    ::System::Void SetOnPauseStateChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_SETONPAUSESTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_SETONPAUSESTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkWillDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkWillDestroy { static constexpr ::std::uintptr_t rva = 0xD64F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkWillDestroy"; using Fn = Fn_MarkWillDestroy; };
    ::System::Void MarkWillDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_MARKWILLDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_MARKWILLDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CollectCameras = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CollectCameras { static constexpr ::std::uintptr_t rva = 0xD64F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectCameras"; using Fn = Fn_CollectCameras; };
    ::System::Void CollectCameras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_COLLECTCAMERAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_COLLECTCAMERAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCEPBBFHFHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCEPBBFHFHD { static constexpr ::std::uintptr_t rva = 0xD64E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCEPBBFHFHD"; using Fn = Fn_LCEPBBFHFHD; };
    ::System::Void LCEPBBFHFHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_LCEPBBFHFHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_LCEPBBFHFHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DCBLPLMPCMI = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DCBLPLMPCMI { static constexpr ::std::uintptr_t rva = 0xD64E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCBLPLMPCMI"; using Fn = Fn_DCBLPLMPCMI; };
    ::Il2CppObject* DCBLPLMPCMI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_DCBLPLMPCMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_DCBLPLMPCMI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNAEEBIJCDA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HNAEEBIJCDA { static constexpr ::std::uintptr_t rva = 0xD64E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNAEEBIJCDA"; using Fn = Fn_HNAEEBIJCDA; };
    ::System::Void HNAEEBIJCDA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_HNAEEBIJCDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_HNAEEBIJCDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBKPBIGNECJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBKPBIGNECJ { static constexpr ::std::uintptr_t rva = 0xD64DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBKPBIGNECJ"; using Fn = Fn_OBKPBIGNECJ; };
    ::System::Void OBKPBIGNECJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_OBKPBIGNECJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_OBKPBIGNECJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_COOGLDNKAIO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_COOGLDNKAIO { static constexpr ::std::uintptr_t rva = 0xD64F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COOGLDNKAIO"; using Fn = Fn_COOGLDNKAIO; };
    ::System::Void COOGLDNKAIO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_COOGLDNKAIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_COOGLDNKAIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDLOEFIGNFG = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*);
    struct Hook_PDLOEFIGNFG { static constexpr ::std::uintptr_t rva = 0xD64EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDLOEFIGNFG"; using Fn = Fn_PDLOEFIGNFG; };
    ::System::Void PDLOEFIGNFG(::Cinemachine::CinemachineVirtualCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_PDLOEFIGNFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENGAMEBOARD_PDLOEFIGNFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenGameBoard) == 0x88, "HipplenGameBoard size mismatch");
static_assert(offsetof(HipplenGameBoard, m_CameraList) == 0x48, "HipplenGameBoard.m_CameraList offset mismatch");
static_assert(offsetof(HipplenGameBoard, DIMCKKPBAPE) == 0x50, "HipplenGameBoard.DIMCKKPBAPE offset mismatch");
static_assert(offsetof(HipplenGameBoard, MDOMBPFNPGB) == 0x58, "HipplenGameBoard.MDOMBPFNPGB offset mismatch");
static_assert(offsetof(HipplenGameBoard, KCIFKMOMPOL) == 0x60, "HipplenGameBoard.KCIFKMOMPOL offset mismatch");
static_assert(offsetof(HipplenGameBoard, MFCJBAFCKGE) == 0x68, "HipplenGameBoard.MFCJBAFCKGE offset mismatch");
static_assert(offsetof(HipplenGameBoard, MOPHNGBAMNF) == 0x6C, "HipplenGameBoard.MOPHNGBAMNF offset mismatch");
static_assert(offsetof(HipplenGameBoard, NEHBDMOIAIN) == 0x70, "HipplenGameBoard.NEHBDMOIAIN offset mismatch");
static_assert(offsetof(HipplenGameBoard, MKMGJEDJJGJ) == 0x78, "HipplenGameBoard.MKMGJEDJJGJ offset mismatch");
static_assert(offsetof(HipplenGameBoard, MCAPIAKDMAA) == 0x7C, "HipplenGameBoard.MCAPIAKDMAA offset mismatch");
static_assert(offsetof(HipplenGameBoard, PLOKNGMEJEI) == 0x7D, "HipplenGameBoard.PLOKNGMEJEI offset mismatch");
static_assert(offsetof(HipplenGameBoard, FJAACDOELNC) == 0x80, "HipplenGameBoard.FJAACDOELNC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
