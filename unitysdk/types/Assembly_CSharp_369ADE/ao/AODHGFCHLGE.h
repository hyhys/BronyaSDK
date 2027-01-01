#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AODHGFCHLGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1738DC70)
#define AODHGFCHLGE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1738DCA0)
#define AODHGFCHLGE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1738DCE0)
#define AODHGFCHLGE_MKDKHHCLGJM_OFFSET UNITYSDK_OFFSET(0x1738DE80)
#define AODHGFCHLGE_PEEGABFAFBO_OFFSET UNITYSDK_OFFSET(0x1738E3B0)
#define AODHGFCHLGE_OLKILDAGBFM_OFFSET UNITYSDK_OFFSET(0x1738E130)

namespace offsets {
struct AODHGFCHLGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57804u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1738DC70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1738DCA0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1738DCE0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_MKDKHHCLGJM = 0x1738DE80u;
    static constexpr ::std::uintptr_t kRva_PEEGABFAFBO = 0x1738E3B0u;
    static constexpr ::std::uintptr_t kRva_OLKILDAGBFM = 0x1738E130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AODHGFCHLGE_TypeDefinitionIndex = 57804u;
#pragma pack(push, 1)
class AODHGFCHLGE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetEffectAnimatorParameter*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1738DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetEffectAnimatorParameter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODHGFCHLGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetEffectAnimatorParameter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODHGFCHLGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1738DCA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODHGFCHLGE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODHGFCHLGE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1738DCE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODHGFCHLGE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODHGFCHLGE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MKDKHHCLGJM = ::System::Void (*)(::UnityEngine::GameObject*, ::RPG::GameCore::SetEffectAnimatorParameter*, ::RPG::GameCore::TaskContext*, ::System::String*, const ::MethodInfo*);
    struct Hook_MKDKHHCLGJM { static constexpr ::std::uintptr_t rva = 0x1738DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKDKHHCLGJM"; using Fn = Fn_MKDKHHCLGJM; };
    static ::System::Void MKDKHHCLGJM(::UnityEngine::GameObject* a1, ::RPG::GameCore::SetEffectAnimatorParameter* a2, ::RPG::GameCore::TaskContext* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODHGFCHLGE_MKDKHHCLGJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::RPG::GameCore::SetEffectAnimatorParameter*, ::RPG::GameCore::TaskContext*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODHGFCHLGE_MKDKHHCLGJM_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PEEGABFAFBO = ::System::Boolean (*)(::UnityEngine::Animator*, ::RPG::GameCore::SetEffectAnimatorParameter*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_PEEGABFAFBO { static constexpr ::std::uintptr_t rva = 0x1738E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEEGABFAFBO"; using Fn = Fn_PEEGABFAFBO; };
    static ::System::Boolean PEEGABFAFBO(::UnityEngine::Animator* a1, ::RPG::GameCore::SetEffectAnimatorParameter* a2, ::RPG::GameCore::TaskContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODHGFCHLGE_PEEGABFAFBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Animator*, ::RPG::GameCore::SetEffectAnimatorParameter*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODHGFCHLGE_PEEGABFAFBO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OLKILDAGBFM = ::System::Void (*)(::UnityEngine::Animator*, ::RPG::GameCore::SetEffectAnimatorParameter*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_OLKILDAGBFM { static constexpr ::std::uintptr_t rva = 0x1738E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLKILDAGBFM"; using Fn = Fn_OLKILDAGBFM; };
    static ::System::Void OLKILDAGBFM(::UnityEngine::Animator* a1, ::RPG::GameCore::SetEffectAnimatorParameter* a2, ::RPG::GameCore::TaskContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODHGFCHLGE_OLKILDAGBFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Animator*, ::RPG::GameCore::SetEffectAnimatorParameter*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODHGFCHLGE_OLKILDAGBFM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
