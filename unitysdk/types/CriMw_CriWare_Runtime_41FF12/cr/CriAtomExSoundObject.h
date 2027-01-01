#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriDisposable.h"

#define CRIWARE_CRIATOMEXSOUNDOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x17E3D0F0)
#define CRIWARE_CRIATOMEXSOUNDOBJECT_GET_NATIVEHANDLE_OFFSET UNITYSDK_OFFSET(0x17E3D0E0)
#define CRIWARE_CRIATOMEXSOUNDOBJECT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E3D390)
#define CRIWARE_CRIATOMEXSOUNDOBJECT_ADDPLAYER_OFFSET UNITYSDK_OFFSET(0x17E3D520)
#define CRIWARE_CRIATOMEXSOUNDOBJECT_DELETEPLAYER_OFFSET UNITYSDK_OFFSET(0x17E3D630)
#define CRIWARE_CRIATOMEXSOUNDOBJECT_DELETEALLPLAYERS_OFFSET UNITYSDK_OFFSET(0x17E3D740)
#define CRIWARE_CRIATOMEXSOUNDOBJECT_FINALIZE_OFFSET UNITYSDK_OFFSET(0x17E3D840)
#define CRIWARE_CRIATOMEXSOUNDOBJECT_CRIATOMEXSOUNDOBJECT_CREATE_OFFSET UNITYSDK_OFFSET(0x17E3D2D0)
#define CRIWARE_CRIATOMEXSOUNDOBJECT_CRIATOMEXSOUNDOBJECT_DESTROY_OFFSET UNITYSDK_OFFSET(0x17E3D4A0)
#define CRIWARE_CRIATOMEXSOUNDOBJECT_CRIATOMEXSOUNDOBJECT_ADDPLAYER_OFFSET UNITYSDK_OFFSET(0x17E3D5B0)
#define CRIWARE_CRIATOMEXSOUNDOBJECT_CRIATOMEXSOUNDOBJECT_DELETEPLAYER_OFFSET UNITYSDK_OFFSET(0x17E3D6C0)
#define CRIWARE_CRIATOMEXSOUNDOBJECT_CRIATOMEXSOUNDOBJECT_DELETEALLPLAYERS_OFFSET UNITYSDK_OFFSET(0x17E3D7C0)

namespace CriWare {
namespace offsets {
struct CriAtomExSoundObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41697u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handle = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E3D0F0u;
    static constexpr ::std::uintptr_t kRva_get_nativeHandle = 0x17E3D0E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17E3D390u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_AddPlayer = 0x17E3D520u;
    static constexpr ::std::uintptr_t kRva_DeletePlayer = 0x17E3D630u;
    static constexpr ::std::uintptr_t kRva_DeleteAllPlayers = 0x17E3D740u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x17E3D840u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_criAtomExSoundObject_Create = 0x17E3D2D0u;
    static constexpr ::std::uintptr_t kRva_criAtomExSoundObject_Destroy = 0x17E3D4A0u;
    static constexpr ::std::uintptr_t kRva_criAtomExSoundObject_AddPlayer = 0x17E3D5B0u;
    static constexpr ::std::uintptr_t kRva_criAtomExSoundObject_DeletePlayer = 0x17E3D6C0u;
    static constexpr ::std::uintptr_t kRva_criAtomExSoundObject_DeleteAllPlayers = 0x17E3D7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExSoundObject_TypeDefinitionIndex = 41697u;
#pragma pack(push, 1)
class CriAtomExSoundObject : public ::CriWare::CriDisposable {
public:
    using Config = ::CriWare::CriAtomExSoundObject__Config;
    ::System::IntPtr handle; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E3D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXSOUNDOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXSOUNDOBJECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_nativeHandle = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_nativeHandle { static constexpr ::std::uintptr_t rva = 0x17E3D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nativeHandle"; using Fn = Fn_get_nativeHandle; };
    ::System::IntPtr get_nativeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXSOUNDOBJECT_GET_NATIVEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXSOUNDOBJECT_GET_NATIVEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17E3D390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXSOUNDOBJECT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXSOUNDOBJECT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AddPlayer = ::System::Void (*)(void*, ::CriWare::CriAtomExPlayer*, const ::MethodInfo*);
    struct Hook_AddPlayer { static constexpr ::std::uintptr_t rva = 0x17E3D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPlayer"; using Fn = Fn_AddPlayer; };
    ::System::Void AddPlayer(::CriWare::CriAtomExPlayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXSOUNDOBJECT_ADDPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExPlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXSOUNDOBJECT_ADDPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeletePlayer = ::System::Void (*)(void*, ::CriWare::CriAtomExPlayer*, const ::MethodInfo*);
    struct Hook_DeletePlayer { static constexpr ::std::uintptr_t rva = 0x17E3D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeletePlayer"; using Fn = Fn_DeletePlayer; };
    ::System::Void DeletePlayer(::CriWare::CriAtomExPlayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXSOUNDOBJECT_DELETEPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExPlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXSOUNDOBJECT_DELETEPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeleteAllPlayers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeleteAllPlayers { static constexpr ::std::uintptr_t rva = 0x17E3D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteAllPlayers"; using Fn = Fn_DeleteAllPlayers; };
    ::System::Void DeleteAllPlayers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXSOUNDOBJECT_DELETEALLPLAYERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXSOUNDOBJECT_DELETEALLPLAYERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x17E3D840u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXSOUNDOBJECT_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXSOUNDOBJECT_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_criAtomExSoundObject_Create = ::System::IntPtr (*)(::CriWare::CriAtomExSoundObject__Config*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExSoundObject_Create { static constexpr ::std::uintptr_t rva = 0x17E3D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExSoundObject_Create"; using Fn = Fn_criAtomExSoundObject_Create; };
    static ::System::IntPtr criAtomExSoundObject_Create(::CriWare::CriAtomExSoundObject__Config* a1, ::System::IntPtr a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXSOUNDOBJECT_CRIATOMEXSOUNDOBJECT_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::CriWare::CriAtomExSoundObject__Config*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXSOUNDOBJECT_CRIATOMEXSOUNDOBJECT_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExSoundObject_Destroy = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExSoundObject_Destroy { static constexpr ::std::uintptr_t rva = 0x17E3D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExSoundObject_Destroy"; using Fn = Fn_criAtomExSoundObject_Destroy; };
    static ::System::Void criAtomExSoundObject_Destroy(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXSOUNDOBJECT_CRIATOMEXSOUNDOBJECT_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXSOUNDOBJECT_CRIATOMEXSOUNDOBJECT_DESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExSoundObject_AddPlayer = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExSoundObject_AddPlayer { static constexpr ::std::uintptr_t rva = 0x17E3D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExSoundObject_AddPlayer"; using Fn = Fn_criAtomExSoundObject_AddPlayer; };
    static ::System::Void criAtomExSoundObject_AddPlayer(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXSOUNDOBJECT_CRIATOMEXSOUNDOBJECT_ADDPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXSOUNDOBJECT_CRIATOMEXSOUNDOBJECT_ADDPLAYER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExSoundObject_DeletePlayer = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExSoundObject_DeletePlayer { static constexpr ::std::uintptr_t rva = 0x17E3D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExSoundObject_DeletePlayer"; using Fn = Fn_criAtomExSoundObject_DeletePlayer; };
    static ::System::Void criAtomExSoundObject_DeletePlayer(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXSOUNDOBJECT_CRIATOMEXSOUNDOBJECT_DELETEPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXSOUNDOBJECT_CRIATOMEXSOUNDOBJECT_DELETEPLAYER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExSoundObject_DeleteAllPlayers = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExSoundObject_DeleteAllPlayers { static constexpr ::std::uintptr_t rva = 0x17E3D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExSoundObject_DeleteAllPlayers"; using Fn = Fn_criAtomExSoundObject_DeleteAllPlayers; };
    static ::System::Void criAtomExSoundObject_DeleteAllPlayers(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXSOUNDOBJECT_CRIATOMEXSOUNDOBJECT_DELETEALLPLAYERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXSOUNDOBJECT_CRIATOMEXSOUNDOBJECT_DELETEALLPLAYERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExSoundObject) == 0x28, "CriAtomExSoundObject size mismatch");
static_assert(offsetof(CriAtomExSoundObject, handle) == 0x20, "CriAtomExSoundObject.handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
