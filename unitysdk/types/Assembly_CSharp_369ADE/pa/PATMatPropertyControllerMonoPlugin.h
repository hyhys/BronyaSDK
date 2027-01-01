#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PATMatPropertyControllerBehavior__MatBlockTy.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_PATMATPROPERTYCONTROLLERMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xEE6A060)
#define RPG_CLIENT_PATMATPROPERTYCONTROLLERMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xEE6A010)

namespace RPG::Client {
namespace offsets {
struct PATMatPropertyControllerMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73885u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyName = 0x30u;
    static constexpr ::std::size_t kField_DataType = 0x38u;
    static constexpr ::std::size_t kField_FloatData = 0x3Cu;
    static constexpr ::std::size_t kField_ColorData = 0x40u;
    static constexpr ::std::size_t kField_VectorData = 0x50u;
    static constexpr ::std::size_t kField_TargetPatRenderer = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE6A060u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xEE6A010u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PATMatPropertyControllerMonoPlugin_TypeDefinitionIndex = 73885u;
#pragma pack(push, 1)
class PATMatPropertyControllerMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::String* PropertyName; // 0x30
    ::RPG::Client::PATMatPropertyControllerBehavior__MatBlockType DataType; // 0x38
    ::System::Single FloatData; // 0x3C
    ::UnityEngine::Color ColorData; // 0x40
    ::UnityEngine::Vector4 VectorData; // 0x50
    ::PATRenderer* TargetPatRenderer; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE6A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PATMATPROPERTYCONTROLLERMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PATMATPROPERTYCONTROLLERMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xEE6A010u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PATMATPROPERTYCONTROLLERMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PATMATPROPERTYCONTROLLERMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PATMatPropertyControllerMonoPlugin) == 0x68, "PATMatPropertyControllerMonoPlugin size mismatch");
static_assert(offsetof(PATMatPropertyControllerMonoPlugin, PropertyName) == 0x30, "PATMatPropertyControllerMonoPlugin.PropertyName offset mismatch");
static_assert(offsetof(PATMatPropertyControllerMonoPlugin, DataType) == 0x38, "PATMatPropertyControllerMonoPlugin.DataType offset mismatch");
static_assert(offsetof(PATMatPropertyControllerMonoPlugin, FloatData) == 0x3C, "PATMatPropertyControllerMonoPlugin.FloatData offset mismatch");
static_assert(offsetof(PATMatPropertyControllerMonoPlugin, ColorData) == 0x40, "PATMatPropertyControllerMonoPlugin.ColorData offset mismatch");
static_assert(offsetof(PATMatPropertyControllerMonoPlugin, VectorData) == 0x50, "PATMatPropertyControllerMonoPlugin.VectorData offset mismatch");
static_assert(offsetof(PATMatPropertyControllerMonoPlugin, TargetPatRenderer) == 0x60, "PATMatPropertyControllerMonoPlugin.TargetPatRenderer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
