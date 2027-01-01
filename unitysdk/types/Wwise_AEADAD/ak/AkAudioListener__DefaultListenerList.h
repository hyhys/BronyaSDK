#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkAudioListener__BaseListenerList.h"

#define AKAUDIOLISTENER_DEFAULTLISTENERLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x2171D080)
#define AKAUDIOLISTENER_DEFAULTLISTENERLIST_ADD_OFFSET UNITYSDK_OFFSET(0x2171C490)
#define AKAUDIOLISTENER_DEFAULTLISTENERLIST_REMOVE_OFFSET UNITYSDK_OFFSET(0x2171C600)

namespace offsets {
struct AkAudioListener__DefaultListenerList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46816u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2171D080u;
    static constexpr ::std::uintptr_t kRva_Add = 0x2171C490u;
    static constexpr int kSlot_Add = 4;
    static constexpr ::std::uintptr_t kRva_Remove = 0x2171C600u;
    static constexpr int kSlot_Remove = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkAudioListener__DefaultListenerList_TypeDefinitionIndex = 46816u;
#pragma pack(push, 1)
class AkAudioListener__DefaultListenerList : public ::AkAudioListener__BaseListenerList {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2171D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOLISTENER_DEFAULTLISTENERLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOLISTENER_DEFAULTLISTENERLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Boolean (*)(void*, ::AkAudioListener*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x2171C490u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Boolean Add(::AkAudioListener* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOLISTENER_DEFAULTLISTENERLIST_ADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AkAudioListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOLISTENER_DEFAULTLISTENERLIST_ADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Add(::AkAudioListener* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Remove = ::System::Boolean (*)(void*, ::AkAudioListener*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x2171C600u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Boolean Remove(::AkAudioListener* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOLISTENER_DEFAULTLISTENERLIST_REMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AkAudioListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOLISTENER_DEFAULTLISTENERLIST_REMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Remove(::AkAudioListener* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkAudioListener__DefaultListenerList) == 0x20, "AkAudioListener__DefaultListenerList size mismatch");
UNITYSDK_DIAG_POP
