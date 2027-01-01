#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKSPATIALAUDIOLISTENER_SPATIALAUDIOLISTENERLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x217AFD40)
#define AKSPATIALAUDIOLISTENER_SPATIALAUDIOLISTENERLIST_GET_LISTENERLIST_OFFSET UNITYSDK_OFFSET(0x217AFD80)
#define AKSPATIALAUDIOLISTENER_SPATIALAUDIOLISTENERLIST_ADD_OFFSET UNITYSDK_OFFSET(0x217AFAA0)
#define AKSPATIALAUDIOLISTENER_SPATIALAUDIOLISTENERLIST_REMOVE_OFFSET UNITYSDK_OFFSET(0x217AFC30)
#define AKSPATIALAUDIOLISTENER_SPATIALAUDIOLISTENERLIST_REFRESH_OFFSET UNITYSDK_OFFSET(0x217AFEF0)

namespace offsets {
struct AkSpatialAudioListener__SpatialAudioListenerList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46857u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_listenerList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217AFD40u;
    static constexpr ::std::uintptr_t kRva_get_ListenerList = 0x217AFD80u;
    static constexpr ::std::uintptr_t kRva_Add = 0x217AFAA0u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x217AFC30u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x217AFEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkSpatialAudioListener__SpatialAudioListenerList_TypeDefinitionIndex = 46857u;
#pragma pack(push, 1)
class AkSpatialAudioListener__SpatialAudioListenerList : public ::Il2CppObject {
public:
    ::Il2CppList<::AkSpatialAudioListener*>* listenerList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217AFD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOLISTENER_SPATIALAUDIOLISTENERLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOLISTENER_SPATIALAUDIOLISTENERLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ListenerList = ::Il2CppList<::AkSpatialAudioListener*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListenerList { static constexpr ::std::uintptr_t rva = 0x217AFD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ListenerList"; using Fn = Fn_get_ListenerList; };
    ::Il2CppList<::AkSpatialAudioListener*>* get_ListenerList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOLISTENER_SPATIALAUDIOLISTENERLIST_GET_LISTENERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::AkSpatialAudioListener*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOLISTENER_SPATIALAUDIOLISTENERLIST_GET_LISTENERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Boolean (*)(void*, ::AkSpatialAudioListener*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x217AFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Boolean Add(::AkSpatialAudioListener* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOLISTENER_SPATIALAUDIOLISTENERLIST_ADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AkSpatialAudioListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOLISTENER_SPATIALAUDIOLISTENERLIST_ADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Remove = ::System::Boolean (*)(void*, ::AkSpatialAudioListener*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x217AFC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Boolean Remove(::AkSpatialAudioListener* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOLISTENER_SPATIALAUDIOLISTENERLIST_REMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AkSpatialAudioListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOLISTENER_SPATIALAUDIOLISTENERLIST_REMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x217AFEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOLISTENER_SPATIALAUDIOLISTENERLIST_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOLISTENER_SPATIALAUDIOLISTENERLIST_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkSpatialAudioListener__SpatialAudioListenerList) == 0x18, "AkSpatialAudioListener__SpatialAudioListenerList size mismatch");
static_assert(offsetof(AkSpatialAudioListener__SpatialAudioListenerList, listenerList) == 0x10, "AkSpatialAudioListener__SpatialAudioListenerList.listenerList offset mismatch");
UNITYSDK_DIAG_POP
