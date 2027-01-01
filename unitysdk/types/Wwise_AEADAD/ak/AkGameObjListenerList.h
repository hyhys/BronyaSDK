#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkAudioListener__BaseListenerList.h"

#define AKGAMEOBJLISTENERLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x2173D500)
#define AKGAMEOBJLISTENERLIST_SETUSEDEFAULTLISTENERS_OFFSET UNITYSDK_OFFSET(0x2173E130)
#define AKGAMEOBJLISTENERLIST_INIT_OFFSET UNITYSDK_OFFSET(0x2173B9C0)
#define AKGAMEOBJLISTENERLIST_ADD_OFFSET UNITYSDK_OFFSET(0x2173A840)
#define AKGAMEOBJLISTENERLIST_REMOVE_OFFSET UNITYSDK_OFFSET(0x2173A9D0)

namespace offsets {
struct AkGameObjListenerList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46834u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_akGameObj = 0x20u;
    static constexpr ::std::size_t kField_initialListenerList = 0x28u;
    static constexpr ::std::size_t kField_useDefaultListeners = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2173D500u;
    static constexpr ::std::uintptr_t kRva_SetUseDefaultListeners = 0x2173E130u;
    static constexpr ::std::uintptr_t kRva_Init = 0x2173B9C0u;
    static constexpr ::std::uintptr_t kRva_Add = 0x2173A840u;
    static constexpr int kSlot_Add = 4;
    static constexpr ::std::uintptr_t kRva_Remove = 0x2173A9D0u;
    static constexpr int kSlot_Remove = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkGameObjListenerList_TypeDefinitionIndex = 46834u;
#pragma pack(push, 1)
class AkGameObjListenerList : public ::AkAudioListener__BaseListenerList {
public:
    ::AkGameObj* akGameObj; // 0x20
    ::Il2CppList<::AkAudioListener*>* initialListenerList; // 0x28
    ::System::Boolean useDefaultListeners; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2173D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJLISTENERLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJLISTENERLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetUseDefaultListeners = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUseDefaultListeners { static constexpr ::std::uintptr_t rva = 0x2173E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUseDefaultListeners"; using Fn = Fn_SetUseDefaultListeners; };
    ::System::Void SetUseDefaultListeners(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJLISTENERLIST_SETUSEDEFAULTLISTENERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJLISTENERLIST_SETUSEDEFAULTLISTENERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::AkGameObj*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x2173B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::AkGameObj* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJLISTENERLIST_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkGameObj*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJLISTENERLIST_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Add = ::System::Boolean (*)(void*, ::AkAudioListener*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x2173A840u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Boolean Add(::AkAudioListener* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJLISTENERLIST_ADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AkAudioListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJLISTENERLIST_ADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Add(::AkAudioListener* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Remove = ::System::Boolean (*)(void*, ::AkAudioListener*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x2173A9D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Boolean Remove(::AkAudioListener* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJLISTENERLIST_REMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AkAudioListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJLISTENERLIST_REMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Remove(::AkAudioListener* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkGameObjListenerList) == 0x38, "AkGameObjListenerList size mismatch");
static_assert(offsetof(AkGameObjListenerList, akGameObj) == 0x20, "AkGameObjListenerList.akGameObj offset mismatch");
static_assert(offsetof(AkGameObjListenerList, initialListenerList) == 0x28, "AkGameObjListenerList.initialListenerList offset mismatch");
static_assert(offsetof(AkGameObjListenerList, useDefaultListeners) == 0x30, "AkGameObjListenerList.useDefaultListeners offset mismatch");
UNITYSDK_DIAG_POP
