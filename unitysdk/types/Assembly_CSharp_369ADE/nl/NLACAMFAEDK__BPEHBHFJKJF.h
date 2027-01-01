#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define NLACAMFAEDK_BPEHBHFJKJF_CTOR_OFFSET UNITYSDK_OFFSET(0xCCF66D0)
#define NLACAMFAEDK_BPEHBHFJKJF_INVOKE_OFFSET UNITYSDK_OFFSET(0xCCEE860)
#define NLACAMFAEDK_BPEHBHFJKJF_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xCCF67C0)
#define NLACAMFAEDK_BPEHBHFJKJF_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xCCF67F0)

namespace offsets {
struct NLACAMFAEDK__BPEHBHFJKJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58281u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCF66D0u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0xCCEE860u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0xCCF67C0u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0xCCF67F0u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLACAMFAEDK__BPEHBHFJKJF_TypeDefinitionIndex = 58281u;
#pragma pack(push, 1)
class NLACAMFAEDK__BPEHBHFJKJF : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCF66D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLACAMFAEDK_BPEHBHFJKJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLACAMFAEDK_BPEHBHFJKJF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::EILOGENDCCG* (*)(void*, ::RPG::GameCore::TargetEvaluator*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0xCCEE860u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::EILOGENDCCG* Invoke(::RPG::GameCore::TargetEvaluator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLACAMFAEDK_BPEHBHFJKJF_INVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EILOGENDCCG* (*)(void*, ::RPG::GameCore::TargetEvaluator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLACAMFAEDK_BPEHBHFJKJF_INVOKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::EILOGENDCCG* CallVirtual_Invoke(::RPG::GameCore::TargetEvaluator* a1) {
        return ::unitysdk::invoke_virtual<::EILOGENDCCG*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::RPG::GameCore::TargetEvaluator*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0xCCF67C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::RPG::GameCore::TargetEvaluator* a1, ::System::AsyncCallback* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLACAMFAEDK_BPEHBHFJKJF_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::RPG::GameCore::TargetEvaluator*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLACAMFAEDK_BPEHBHFJKJF_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::RPG::GameCore::TargetEvaluator* a1, ::System::AsyncCallback* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_EndInvoke = ::EILOGENDCCG* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0xCCF67F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::EILOGENDCCG* EndInvoke(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLACAMFAEDK_BPEHBHFJKJF_ENDINVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EILOGENDCCG* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLACAMFAEDK_BPEHBHFJKJF_ENDINVOKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::EILOGENDCCG* CallVirtual_EndInvoke(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::EILOGENDCCG*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLACAMFAEDK__BPEHBHFJKJF) == 0x70, "NLACAMFAEDK__BPEHBHFJKJF size mismatch");
UNITYSDK_DIAG_POP
