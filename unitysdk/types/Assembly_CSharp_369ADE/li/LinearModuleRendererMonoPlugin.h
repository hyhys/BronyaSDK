#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LINEARMODULERENDERERMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE7D6600)
#define RPG_CLIENT_LINEARMODULERENDERERMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xE7D65B0)

namespace RPG::Client {
namespace offsets {
struct LinearModuleRendererMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74097u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IfUseCustomScale = 0x30u;
    static constexpr ::std::size_t kField_PrototypeDatas = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7D6600u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xE7D65B0u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LinearModuleRendererMonoPlugin_TypeDefinitionIndex = 74097u;
#pragma pack(push, 1)
class LinearModuleRendererMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Boolean IfUseCustomScale; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::Il2CppList<::RPG::Client::LinearModuleRendererBehavior__PrototypeData>* PrototypeDatas; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7D6600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINEARMODULERENDERERMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINEARMODULERENDERERMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xE7D65B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINEARMODULERENDERERMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINEARMODULERENDERERMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LinearModuleRendererMonoPlugin) == 0x40, "LinearModuleRendererMonoPlugin size mismatch");
static_assert(offsetof(LinearModuleRendererMonoPlugin, IfUseCustomScale) == 0x30, "LinearModuleRendererMonoPlugin.IfUseCustomScale offset mismatch");
static_assert(offsetof(LinearModuleRendererMonoPlugin, PrototypeDatas) == 0x38, "LinearModuleRendererMonoPlugin.PrototypeDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
