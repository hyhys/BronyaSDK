#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PODKCCMGDLA_CTOR_OFFSET UNITYSDK_OFFSET(0xD4B84E0)
#define PODKCCMGDLA_REGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xD4B8650)
#define PODKCCMGDLA_UNREGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xD4B86F0)
#define PODKCCMGDLA_LBAJLHMMEEK_OFFSET UNITYSDK_OFFSET(0xD4B8790)

namespace offsets {
struct PODKCCMGDLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61332u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4B84E0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterEventCallback = 0xD4B8650u;
    static constexpr int kSlot_m_RegisterEventCallback = 10;
    static constexpr ::std::uintptr_t kRva_m_UnregisterEventCallback = 0xD4B86F0u;
    static constexpr int kSlot_m_UnregisterEventCallback = 11;
    static constexpr ::std::uintptr_t kRva_LBAJLHMMEEK = 0xD4B8790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PODKCCMGDLA_TypeDefinitionIndex = 61332u;
#pragma pack(push, 1)
class PODKCCMGDLA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitRogueTournCollectionBoothUpdate*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4B84E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitRogueTournCollectionBoothUpdate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PODKCCMGDLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitRogueTournCollectionBoothUpdate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PODKCCMGDLA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RegisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterEventCallback { static constexpr ::std::uintptr_t rva = 0xD4B8650u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_RegisterEventCallback"; using Fn = Fn_m_RegisterEventCallback; };
    ::System::Void m_RegisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PODKCCMGDLA_REGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PODKCCMGDLA_REGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_RegisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_UnregisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterEventCallback { static constexpr ::std::uintptr_t rva = 0xD4B86F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_UnregisterEventCallback"; using Fn = Fn_m_UnregisterEventCallback; };
    ::System::Void m_UnregisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PODKCCMGDLA_UNREGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PODKCCMGDLA_UNREGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnregisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_LBAJLHMMEEK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LBAJLHMMEEK { static constexpr ::std::uintptr_t rva = 0xD4B8790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBAJLHMMEEK"; using Fn = Fn_LBAJLHMMEEK; };
    ::System::Void LBAJLHMMEEK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PODKCCMGDLA_LBAJLHMMEEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PODKCCMGDLA_LBAJLHMMEEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
