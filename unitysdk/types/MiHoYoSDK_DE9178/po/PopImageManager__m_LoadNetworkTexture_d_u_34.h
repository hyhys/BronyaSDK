#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_M_LOADNETWORKTEXTURE_D_U_34_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDDA090)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_M_LOADNETWORKTEXTURE_D_U_34_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1DDDA380)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_M_LOADNETWORKTEXTURE_D_U_34_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1DDDA390)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_M_LOADNETWORKTEXTURE_D_U_34_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1DDDAA00)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_M_LOADNETWORKTEXTURE_D_U_34_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1DDDAA10)
#define MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_M_LOADNETWORKTEXTURE_D_U_34_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1DDDAA60)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct PopImageManager__m_LoadNetworkTexture_d_u_34_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9107u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__hash_5_u_5 = 0x10u;
    static constexpr ::std::size_t kField__image_5_u_2 = 0x18u;
    static constexpr ::std::size_t kField__downloadMD5_5_u_6 = 0x20u;
    static constexpr ::std::size_t kField_url = 0x28u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x30u;
    static constexpr ::std::size_t kField__md5_5_u_4 = 0x38u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x40u;
    static constexpr ::std::size_t kField__localRequest_5_u_1 = 0x48u;
    static constexpr ::std::size_t kField_callback = 0x50u;
    static constexpr ::std::size_t kField__imageMD5_5_u_3 = 0x58u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDDA090u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x1DDDA380u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1DDDA390u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0x1DDDAA00u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x1DDDAA10u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x1DDDAA60u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PopImageManager__m_LoadNetworkTexture_d_u_34_TypeDefinitionIndex = 9107u;
#pragma pack(push, 1)
class PopImageManager__m_LoadNetworkTexture_d_u_34 : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* _hash_5_u_5; // 0x10
    ::UnityEngine::Texture2D* _image_5_u_2; // 0x18
    ::System::String* _downloadMD5_5_u_6; // 0x20
    ::System::String* url; // 0x28
    ::MiHoYo::SDK::Console::PopImageManager* u_u_4_u_this; // 0x30
    ::System::Security::Cryptography::MD5* _md5_5_u_4; // 0x38
    ::Il2CppObject* u_u_2_u_current; // 0x40
    ::UnityEngine::Networking::UnityWebRequest* _localRequest_5_u_1; // 0x48
    ::Il2CppObject* callback; // 0x50
    ::System::String* _imageMD5_5_u_3; // 0x58
    ::System::Int32 u_u_1_u_state; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDDA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_M_LOADNETWORKTEXTURE_D_U_34_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_M_LOADNETWORKTEXTURE_D_U_34_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x1DDDA380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_M_LOADNETWORKTEXTURE_D_U_34_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_M_LOADNETWORKTEXTURE_D_U_34_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1DDDA390u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_M_LOADNETWORKTEXTURE_D_U_34_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_M_LOADNETWORKTEXTURE_D_U_34_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0x1DDDAA00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_M_LOADNETWORKTEXTURE_D_U_34_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_M_LOADNETWORKTEXTURE_D_U_34_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x1DDDAA10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_M_LOADNETWORKTEXTURE_D_U_34_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_M_LOADNETWORKTEXTURE_D_U_34_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x1DDDAA60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_M_LOADNETWORKTEXTURE_D_U_34_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_POPIMAGEMANAGER_M_LOADNETWORKTEXTURE_D_U_34_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PopImageManager__m_LoadNetworkTexture_d_u_34) == 0x68, "PopImageManager__m_LoadNetworkTexture_d_u_34 size mismatch");
static_assert(offsetof(PopImageManager__m_LoadNetworkTexture_d_u_34, _hash_5_u_5) == 0x10, "PopImageManager__m_LoadNetworkTexture_d_u_34._hash_5_u_5 offset mismatch");
static_assert(offsetof(PopImageManager__m_LoadNetworkTexture_d_u_34, _image_5_u_2) == 0x18, "PopImageManager__m_LoadNetworkTexture_d_u_34._image_5_u_2 offset mismatch");
static_assert(offsetof(PopImageManager__m_LoadNetworkTexture_d_u_34, _downloadMD5_5_u_6) == 0x20, "PopImageManager__m_LoadNetworkTexture_d_u_34._downloadMD5_5_u_6 offset mismatch");
static_assert(offsetof(PopImageManager__m_LoadNetworkTexture_d_u_34, url) == 0x28, "PopImageManager__m_LoadNetworkTexture_d_u_34.url offset mismatch");
static_assert(offsetof(PopImageManager__m_LoadNetworkTexture_d_u_34, u_u_4_u_this) == 0x30, "PopImageManager__m_LoadNetworkTexture_d_u_34.u_u_4_u_this offset mismatch");
static_assert(offsetof(PopImageManager__m_LoadNetworkTexture_d_u_34, _md5_5_u_4) == 0x38, "PopImageManager__m_LoadNetworkTexture_d_u_34._md5_5_u_4 offset mismatch");
static_assert(offsetof(PopImageManager__m_LoadNetworkTexture_d_u_34, u_u_2_u_current) == 0x40, "PopImageManager__m_LoadNetworkTexture_d_u_34.u_u_2_u_current offset mismatch");
static_assert(offsetof(PopImageManager__m_LoadNetworkTexture_d_u_34, _localRequest_5_u_1) == 0x48, "PopImageManager__m_LoadNetworkTexture_d_u_34._localRequest_5_u_1 offset mismatch");
static_assert(offsetof(PopImageManager__m_LoadNetworkTexture_d_u_34, callback) == 0x50, "PopImageManager__m_LoadNetworkTexture_d_u_34.callback offset mismatch");
static_assert(offsetof(PopImageManager__m_LoadNetworkTexture_d_u_34, _imageMD5_5_u_3) == 0x58, "PopImageManager__m_LoadNetworkTexture_d_u_34._imageMD5_5_u_3 offset mismatch");
static_assert(offsetof(PopImageManager__m_LoadNetworkTexture_d_u_34, u_u_1_u_state) == 0x60, "PopImageManager__m_LoadNetworkTexture_d_u_34.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
