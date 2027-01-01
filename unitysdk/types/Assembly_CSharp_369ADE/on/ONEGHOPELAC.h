#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define ONEGHOPELAC_CTOR_OFFSET UNITYSDK_OFFSET(0xD0529B0)
#define ONEGHOPELAC_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xD052100)
#define ONEGHOPELAC_GJGPBPKLBEH_OFFSET UNITYSDK_OFFSET(0xD052890)
#define ONEGHOPELAC_HIILCILKBHK_OFFSET UNITYSDK_OFFSET(0xD0528E0)
#define ONEGHOPELAC_OGAMKOFFLGK_OFFSET UNITYSDK_OFFSET(0xD052920)
#define ONEGHOPELAC_EADFDEIGJPL_OFFSET UNITYSDK_OFFSET(0xD052970)

namespace offsets {
struct ONEGHOPELAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50302u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMJELBLPMIA = 0x10u;
    static constexpr ::std::size_t kField_CKGKCODHELK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0529B0u;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xD052100u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_GJGPBPKLBEH = 0xD052890u;
    static constexpr int kSlot_GJGPBPKLBEH = 22;
    static constexpr ::std::uintptr_t kRva_HIILCILKBHK = 0xD0528E0u;
    static constexpr int kSlot_HIILCILKBHK = 23;
    static constexpr ::std::uintptr_t kRva_OGAMKOFFLGK = 0xD052920u;
    static constexpr int kSlot_OGAMKOFFLGK = 24;
    static constexpr ::std::uintptr_t kRva_EADFDEIGJPL = 0xD052970u;
    static constexpr int kSlot_EADFDEIGJPL = 25;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONEGHOPELAC_TypeDefinitionIndex = 50302u;
#pragma pack(push, 1)
class ONEGHOPELAC : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::Double FMJELBLPMIA; // 0x10
    ::System::Double CKGKCODHELK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0529B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONEGHOPELAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONEGHOPELAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xD052100u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONEGHOPELAC_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONEGHOPELAC_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_GJGPBPKLBEH = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_GJGPBPKLBEH { static constexpr ::std::uintptr_t rva = 0xD052890u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GJGPBPKLBEH"; using Fn = Fn_GJGPBPKLBEH; };
    ::System::Void GJGPBPKLBEH(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONEGHOPELAC_GJGPBPKLBEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONEGHOPELAC_GJGPBPKLBEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GJGPBPKLBEH(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_HIILCILKBHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HIILCILKBHK { static constexpr ::std::uintptr_t rva = 0xD0528E0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "HIILCILKBHK"; using Fn = Fn_HIILCILKBHK; };
    ::System::Void HIILCILKBHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONEGHOPELAC_HIILCILKBHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONEGHOPELAC_HIILCILKBHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HIILCILKBHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_OGAMKOFFLGK = ::System::Void (*)(void*, ::RPGTools::Timeline::CustomEventBehaviour*, const ::MethodInfo*);
    struct Hook_OGAMKOFFLGK { static constexpr ::std::uintptr_t rva = 0xD052920u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OGAMKOFFLGK"; using Fn = Fn_OGAMKOFFLGK; };
    ::System::Void OGAMKOFFLGK(::RPGTools::Timeline::CustomEventBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONEGHOPELAC_OGAMKOFFLGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::CustomEventBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONEGHOPELAC_OGAMKOFFLGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OGAMKOFFLGK(::RPGTools::Timeline::CustomEventBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_EADFDEIGJPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EADFDEIGJPL { static constexpr ::std::uintptr_t rva = 0xD052970u; static constexpr int slot = 25; static constexpr ::std::string_view name = "EADFDEIGJPL"; using Fn = Fn_EADFDEIGJPL; };
    ::System::Void EADFDEIGJPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONEGHOPELAC_EADFDEIGJPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONEGHOPELAC_EADFDEIGJPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EADFDEIGJPL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONEGHOPELAC) == 0x20, "ONEGHOPELAC size mismatch");
static_assert(offsetof(ONEGHOPELAC, FMJELBLPMIA) == 0x10, "ONEGHOPELAC.FMJELBLPMIA offset mismatch");
static_assert(offsetof(ONEGHOPELAC, CKGKCODHELK) == 0x18, "ONEGHOPELAC.CKGKCODHELK offset mismatch");
UNITYSDK_DIAG_POP
