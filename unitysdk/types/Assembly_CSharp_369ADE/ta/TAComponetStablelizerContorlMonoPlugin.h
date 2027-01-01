#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TACOMPONETSTABLELIZERCONTORLMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF630290)
#define RPG_CLIENT_TACOMPONETSTABLELIZERCONTORLMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xF630240)

namespace RPG::Client {
namespace offsets {
struct TAComponetStablelizerContorlMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73959u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rootNode = 0x30u;
    static constexpr ::std::size_t kField_referenceNode = 0x38u;
    static constexpr ::std::size_t kField_parentNode = 0x40u;
    static constexpr ::std::size_t kField_relativePosition = 0x48u;
    static constexpr ::std::size_t kField_positionSychronize = 0x54u;
    static constexpr ::std::size_t kField_HorizontalOnly = 0x55u;
    static constexpr ::std::size_t kField_sychronizeToPlayerPos = 0x56u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF630290u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xF630240u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TAComponetStablelizerContorlMonoPlugin_TypeDefinitionIndex = 73959u;
#pragma pack(push, 1)
class TAComponetStablelizerContorlMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Transform* rootNode; // 0x30
    ::UnityEngine::Transform* referenceNode; // 0x38
    ::UnityEngine::Transform* parentNode; // 0x40
    ::UnityEngine::Vector3 relativePosition; // 0x48
    ::System::Boolean positionSychronize; // 0x54
    ::System::Boolean HorizontalOnly; // 0x55
    ::System::Boolean sychronizeToPlayerPos; // 0x56
    ::std::uint8_t _tail_pad_0x57[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF630290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TACOMPONETSTABLELIZERCONTORLMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TACOMPONETSTABLELIZERCONTORLMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xF630240u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TACOMPONETSTABLELIZERCONTORLMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TACOMPONETSTABLELIZERCONTORLMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TAComponetStablelizerContorlMonoPlugin) == 0x58, "TAComponetStablelizerContorlMonoPlugin size mismatch");
static_assert(offsetof(TAComponetStablelizerContorlMonoPlugin, rootNode) == 0x30, "TAComponetStablelizerContorlMonoPlugin.rootNode offset mismatch");
static_assert(offsetof(TAComponetStablelizerContorlMonoPlugin, referenceNode) == 0x38, "TAComponetStablelizerContorlMonoPlugin.referenceNode offset mismatch");
static_assert(offsetof(TAComponetStablelizerContorlMonoPlugin, parentNode) == 0x40, "TAComponetStablelizerContorlMonoPlugin.parentNode offset mismatch");
static_assert(offsetof(TAComponetStablelizerContorlMonoPlugin, relativePosition) == 0x48, "TAComponetStablelizerContorlMonoPlugin.relativePosition offset mismatch");
static_assert(offsetof(TAComponetStablelizerContorlMonoPlugin, positionSychronize) == 0x54, "TAComponetStablelizerContorlMonoPlugin.positionSychronize offset mismatch");
static_assert(offsetof(TAComponetStablelizerContorlMonoPlugin, HorizontalOnly) == 0x55, "TAComponetStablelizerContorlMonoPlugin.HorizontalOnly offset mismatch");
static_assert(offsetof(TAComponetStablelizerContorlMonoPlugin, sychronizeToPlayerPos) == 0x56, "TAComponetStablelizerContorlMonoPlugin.sychronizeToPlayerPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
