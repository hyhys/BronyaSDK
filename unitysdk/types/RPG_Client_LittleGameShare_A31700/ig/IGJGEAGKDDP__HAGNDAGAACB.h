#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define IGJGEAGKDDP_HAGNDAGAACB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E69C610)
#define IGJGEAGKDDP_HAGNDAGAACB_INVOKE_OFFSET UNITYSDK_OFFSET(0x1E69A100)
#define IGJGEAGKDDP_HAGNDAGAACB_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1E69C700)
#define IGJGEAGKDDP_HAGNDAGAACB_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1E69C730)

namespace offsets {
struct IGJGEAGKDDP__HAGNDAGAACB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38957u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E69C610u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x1E69A100u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0x1E69C700u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0x1E69C730u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGJGEAGKDDP__HAGNDAGAACB_TypeDefinitionIndex = 38957u;
#pragma pack(push, 1)
class IGJGEAGKDDP__HAGNDAGAACB : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E69C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJGEAGKDDP_HAGNDAGAACB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJGEAGKDDP_HAGNDAGAACB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::GPLOFONGBGI* (*)(void*, ::RPG::GameCore::CakeRaceActionBase*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x1E69A100u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::GPLOFONGBGI* Invoke(::RPG::GameCore::CakeRaceActionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJGEAGKDDP_HAGNDAGAACB_INVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPLOFONGBGI* (*)(void*, ::RPG::GameCore::CakeRaceActionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJGEAGKDDP_HAGNDAGAACB_INVOKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GPLOFONGBGI* CallVirtual_Invoke(::RPG::GameCore::CakeRaceActionBase* a1) {
        return ::unitysdk::invoke_virtual<::GPLOFONGBGI*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::RPG::GameCore::CakeRaceActionBase*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0x1E69C700u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::RPG::GameCore::CakeRaceActionBase* a1, ::System::AsyncCallback* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJGEAGKDDP_HAGNDAGAACB_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::RPG::GameCore::CakeRaceActionBase*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJGEAGKDDP_HAGNDAGAACB_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::RPG::GameCore::CakeRaceActionBase* a1, ::System::AsyncCallback* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_EndInvoke = ::GPLOFONGBGI* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0x1E69C730u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::GPLOFONGBGI* EndInvoke(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJGEAGKDDP_HAGNDAGAACB_ENDINVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPLOFONGBGI* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJGEAGKDDP_HAGNDAGAACB_ENDINVOKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GPLOFONGBGI* CallVirtual_EndInvoke(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::GPLOFONGBGI*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGJGEAGKDDP__HAGNDAGAACB) == 0x70, "IGJGEAGKDDP__HAGNDAGAACB size mismatch");
UNITYSDK_DIAG_POP
