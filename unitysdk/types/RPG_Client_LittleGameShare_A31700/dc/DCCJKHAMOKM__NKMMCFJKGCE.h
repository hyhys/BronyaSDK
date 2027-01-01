#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define DCCJKHAMOKM_NKMMCFJKGCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5A97E0)
#define DCCJKHAMOKM_NKMMCFJKGCE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1E5A6590)
#define DCCJKHAMOKM_NKMMCFJKGCE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1E5A98D0)
#define DCCJKHAMOKM_NKMMCFJKGCE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1E5A9910)

namespace offsets {
struct DCCJKHAMOKM__NKMMCFJKGCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37982u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5A97E0u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x1E5A6590u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0x1E5A98D0u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0x1E5A9910u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCCJKHAMOKM__NKMMCFJKGCE_TypeDefinitionIndex = 37982u;
#pragma pack(push, 1)
class DCCJKHAMOKM__NKMMCFJKGCE : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5A97E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCJKHAMOKM_NKMMCFJKGCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCJKHAMOKM_NKMMCFJKGCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::AJBKGPOEBFG* (*)(void*, ::RPG::GameCore::DiceCombatTaskConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x1E5A6590u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::AJBKGPOEBFG* Invoke(::RPG::GameCore::DiceCombatTaskConfig* a1, ::EGDGOMKKEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCJKHAMOKM_NKMMCFJKGCE_INVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJBKGPOEBFG* (*)(void*, ::RPG::GameCore::DiceCombatTaskConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCJKHAMOKM_NKMMCFJKGCE_INVOKE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::AJBKGPOEBFG* CallVirtual_Invoke(::RPG::GameCore::DiceCombatTaskConfig* a1, ::EGDGOMKKEJI* a2) {
        return ::unitysdk::invoke_virtual<::AJBKGPOEBFG*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::RPG::GameCore::DiceCombatTaskConfig*, ::EGDGOMKKEJI*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0x1E5A98D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::RPG::GameCore::DiceCombatTaskConfig* a1, ::EGDGOMKKEJI* a2, ::System::AsyncCallback* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCJKHAMOKM_NKMMCFJKGCE_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::RPG::GameCore::DiceCombatTaskConfig*, ::EGDGOMKKEJI*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCJKHAMOKM_NKMMCFJKGCE_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::RPG::GameCore::DiceCombatTaskConfig* a1, ::EGDGOMKKEJI* a2, ::System::AsyncCallback* a3, ::Il2CppObject* a4) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3, a4);
    }
    using Fn_EndInvoke = ::AJBKGPOEBFG* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0x1E5A9910u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::AJBKGPOEBFG* EndInvoke(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCJKHAMOKM_NKMMCFJKGCE_ENDINVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJBKGPOEBFG* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCJKHAMOKM_NKMMCFJKGCE_ENDINVOKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::AJBKGPOEBFG* CallVirtual_EndInvoke(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::AJBKGPOEBFG*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCCJKHAMOKM__NKMMCFJKGCE) == 0x70, "DCCJKHAMOKM__NKMMCFJKGCE size mismatch");
UNITYSDK_DIAG_POP
