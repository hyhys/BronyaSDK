#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKAUDIOLISTENER_BASELISTENERLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x2171D8B0)
#define AKAUDIOLISTENER_BASELISTENERLIST_GET_LISTENERLIST_OFFSET UNITYSDK_OFFSET(0x2171D140)
#define AKAUDIOLISTENER_BASELISTENERLIST_ADD_OFFSET UNITYSDK_OFFSET(0x2171D150)
#define AKAUDIOLISTENER_BASELISTENERLIST_REMOVE_OFFSET UNITYSDK_OFFSET(0x2171D590)
#define AKAUDIOLISTENER_BASELISTENERLIST_GETLISTENERIDS_OFFSET UNITYSDK_OFFSET(0x2171D7E0)

namespace offsets {
struct AkAudioListener__BaseListenerList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46815u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_listenerIdList = 0x10u;
    static constexpr ::std::size_t kField_listenerList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2171D8B0u;
    static constexpr ::std::uintptr_t kRva_get_ListenerList = 0x2171D140u;
    static constexpr ::std::uintptr_t kRva_Add = 0x2171D150u;
    static constexpr int kSlot_Add = 4;
    static constexpr ::std::uintptr_t kRva_Remove = 0x2171D590u;
    static constexpr int kSlot_Remove = 5;
    static constexpr ::std::uintptr_t kRva_GetListenerIds = 0x2171D7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkAudioListener__BaseListenerList_TypeDefinitionIndex = 46815u;
#pragma pack(push, 1)
class AkAudioListener__BaseListenerList : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt64>* listenerIdList; // 0x10
    ::Il2CppList<::AkAudioListener*>* listenerList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2171D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOLISTENER_BASELISTENERLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOLISTENER_BASELISTENERLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ListenerList = ::Il2CppList<::AkAudioListener*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListenerList { static constexpr ::std::uintptr_t rva = 0x2171D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ListenerList"; using Fn = Fn_get_ListenerList; };
    ::Il2CppList<::AkAudioListener*>* get_ListenerList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOLISTENER_BASELISTENERLIST_GET_LISTENERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::AkAudioListener*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOLISTENER_BASELISTENERLIST_GET_LISTENERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Boolean (*)(void*, ::AkAudioListener*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x2171D150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Boolean Add(::AkAudioListener* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOLISTENER_BASELISTENERLIST_ADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AkAudioListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOLISTENER_BASELISTENERLIST_ADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Add(::AkAudioListener* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Remove = ::System::Boolean (*)(void*, ::AkAudioListener*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x2171D590u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Boolean Remove(::AkAudioListener* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOLISTENER_BASELISTENERLIST_REMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AkAudioListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOLISTENER_BASELISTENERLIST_REMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Remove(::AkAudioListener* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetListenerIds = ::Il2CppArray<::System::UInt64>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetListenerIds { static constexpr ::std::uintptr_t rva = 0x2171D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetListenerIds"; using Fn = Fn_GetListenerIds; };
    ::Il2CppArray<::System::UInt64>* GetListenerIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOLISTENER_BASELISTENERLIST_GETLISTENERIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt64>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOLISTENER_BASELISTENERLIST_GETLISTENERIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkAudioListener__BaseListenerList) == 0x20, "AkAudioListener__BaseListenerList size mismatch");
static_assert(offsetof(AkAudioListener__BaseListenerList, listenerIdList) == 0x10, "AkAudioListener__BaseListenerList.listenerIdList offset mismatch");
static_assert(offsetof(AkAudioListener__BaseListenerList, listenerList) == 0x18, "AkAudioListener__BaseListenerList.listenerList offset mismatch");
UNITYSDK_DIAG_POP
