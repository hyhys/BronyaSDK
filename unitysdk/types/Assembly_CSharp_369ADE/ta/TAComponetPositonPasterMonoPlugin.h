#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TACOMPONETPOSITONPASTERMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF62F350)
#define RPG_CLIENT_TACOMPONETPOSITONPASTERMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xF62F300)

namespace RPG::Client {
namespace offsets {
struct TAComponetPositonPasterMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73958u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_referencePos = 0x30u;
    static constexpr ::std::size_t kField_flotageObjects = 0x38u;
    static constexpr ::std::size_t kField_pastPlayerPos = 0x40u;
    static constexpr ::std::size_t kField_posReceiver = 0x48u;
    static constexpr ::std::size_t kField_projectionDebug = 0x50u;
    static constexpr ::std::size_t kField_DebugObj = 0x58u;
    static constexpr ::std::size_t kField_m_Behavior = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF62F350u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xF62F300u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TAComponetPositonPasterMonoPlugin_TypeDefinitionIndex = 73958u;
#pragma pack(push, 1)
class TAComponetPositonPasterMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::GameObject* referencePos; // 0x30
    ::Il2CppArray<::UnityEngine::GameObject*>* flotageObjects; // 0x38
    ::System::Boolean pastPlayerPos; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::UnityEngine::GameObject* posReceiver; // 0x48
    ::System::Boolean projectionDebug; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::UnityEngine::GameObject* DebugObj; // 0x58
    ::NILFOJGCPHI* m_Behavior; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF62F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TACOMPONETPOSITONPASTERMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TACOMPONETPOSITONPASTERMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xF62F300u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TACOMPONETPOSITONPASTERMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TACOMPONETPOSITONPASTERMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TAComponetPositonPasterMonoPlugin) == 0x68, "TAComponetPositonPasterMonoPlugin size mismatch");
static_assert(offsetof(TAComponetPositonPasterMonoPlugin, referencePos) == 0x30, "TAComponetPositonPasterMonoPlugin.referencePos offset mismatch");
static_assert(offsetof(TAComponetPositonPasterMonoPlugin, flotageObjects) == 0x38, "TAComponetPositonPasterMonoPlugin.flotageObjects offset mismatch");
static_assert(offsetof(TAComponetPositonPasterMonoPlugin, pastPlayerPos) == 0x40, "TAComponetPositonPasterMonoPlugin.pastPlayerPos offset mismatch");
static_assert(offsetof(TAComponetPositonPasterMonoPlugin, posReceiver) == 0x48, "TAComponetPositonPasterMonoPlugin.posReceiver offset mismatch");
static_assert(offsetof(TAComponetPositonPasterMonoPlugin, projectionDebug) == 0x50, "TAComponetPositonPasterMonoPlugin.projectionDebug offset mismatch");
static_assert(offsetof(TAComponetPositonPasterMonoPlugin, DebugObj) == 0x58, "TAComponetPositonPasterMonoPlugin.DebugObj offset mismatch");
static_assert(offsetof(TAComponetPositonPasterMonoPlugin, m_Behavior) == 0x60, "TAComponetPositonPasterMonoPlugin.m_Behavior offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
