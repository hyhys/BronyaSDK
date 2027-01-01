#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFOGCFIKANJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC9466D0)
#define MFOGCFIKANJ_REGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xC946860)
#define MFOGCFIKANJ_UNREGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xC946970)
#define MFOGCFIKANJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC946A80)
#define MFOGCFIKANJ_ILEMLGEGLCC_OFFSET UNITYSDK_OFFSET(0xC946CC0)

namespace offsets {
struct MFOGCFIKANJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61293u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9466D0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterEventCallback = 0xC946860u;
    static constexpr int kSlot_m_RegisterEventCallback = 10;
    static constexpr ::std::uintptr_t kRva_m_UnregisterEventCallback = 0xC946970u;
    static constexpr int kSlot_m_UnregisterEventCallback = 11;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC946A80u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_ILEMLGEGLCC = 0xC946CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFOGCFIKANJ_TypeDefinitionIndex = 61293u;
#pragma pack(push, 1)
class MFOGCFIKANJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitDrinkMakerCheersInitFinish*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9466D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitDrinkMakerCheersInitFinish* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFOGCFIKANJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitDrinkMakerCheersInitFinish*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFOGCFIKANJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RegisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterEventCallback { static constexpr ::std::uintptr_t rva = 0xC946860u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_RegisterEventCallback"; using Fn = Fn_m_RegisterEventCallback; };
    ::System::Void m_RegisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFOGCFIKANJ_REGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFOGCFIKANJ_REGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_RegisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_UnregisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterEventCallback { static constexpr ::std::uintptr_t rva = 0xC946970u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_UnregisterEventCallback"; using Fn = Fn_m_UnregisterEventCallback; };
    ::System::Void m_UnregisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFOGCFIKANJ_UNREGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFOGCFIKANJ_UNREGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnregisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC946A80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFOGCFIKANJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFOGCFIKANJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ILEMLGEGLCC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ILEMLGEGLCC { static constexpr ::std::uintptr_t rva = 0xC946CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILEMLGEGLCC"; using Fn = Fn_ILEMLGEGLCC; };
    ::System::Void ILEMLGEGLCC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFOGCFIKANJ_ILEMLGEGLCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFOGCFIKANJ_ILEMLGEGLCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
