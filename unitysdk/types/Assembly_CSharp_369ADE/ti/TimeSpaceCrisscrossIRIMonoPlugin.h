#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ts/TSCRendererType.h"

#define RPG_CLIENT_TIMESPACECRISSCROSSIRIMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF6FFED0)
#define RPG_CLIENT_TIMESPACECRISSCROSSIRIMONOPLUGIN_SETSTATEANDTYPE_OFFSET UNITYSDK_OFFSET(0xF6F4460)

namespace RPG::Client {
namespace offsets {
struct TimeSpaceCrisscrossIRIMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73406u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsPositive = 0x30u;
    static constexpr ::std::size_t kField_State = 0x31u;
    static constexpr ::std::size_t kField_IriMeshRenderes = 0x38u;
    static constexpr ::std::size_t kField_IriCustomDatas = 0x40u;
    static constexpr ::std::size_t kField_IriInstanceData = 0x48u;
    static constexpr ::std::size_t kField_UseIRIData = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6FFED0u;
    static constexpr ::std::uintptr_t kRva_SetStateAndType = 0xF6F4460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeSpaceCrisscrossIRIMonoPlugin_TypeDefinitionIndex = 73406u;
#pragma pack(push, 1)
class TimeSpaceCrisscrossIRIMonoPlugin : public ::Il2CppObject {
public:
    using TSCInstanceData = ::RPG::Client::TimeSpaceCrisscrossIRIMonoPlugin__TSCInstanceData;
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Boolean IsPositive; // 0x30
    ::RPG::Client::TSCRendererType State; // 0x31
    ::std::uint8_t _pad_0x32[0x6];
    ::Il2CppList<::UnityEngine::MeshRenderer*>* IriMeshRenderes; // 0x38
    ::Il2CppList<::UnityEngine::Vector4>* IriCustomDatas; // 0x40
    ::Il2CppList<::RPG::Client::TimeSpaceCrisscrossIRIMonoPlugin__TSCInstanceData*>* IriInstanceData; // 0x48
    ::System::Boolean UseIRIData; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6FFED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSIRIMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSIRIMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetStateAndType = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::TSCRendererType, const ::MethodInfo*);
    struct Hook_SetStateAndType { static constexpr ::std::uintptr_t rva = 0xF6F4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStateAndType"; using Fn = Fn_SetStateAndType; };
    ::System::Void SetStateAndType(::System::Boolean a1, ::RPG::Client::TSCRendererType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSIRIMONOPLUGIN_SETSTATEANDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::TSCRendererType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSIRIMONOPLUGIN_SETSTATEANDTYPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeSpaceCrisscrossIRIMonoPlugin) == 0x58, "TimeSpaceCrisscrossIRIMonoPlugin size mismatch");
static_assert(offsetof(TimeSpaceCrisscrossIRIMonoPlugin, IsPositive) == 0x30, "TimeSpaceCrisscrossIRIMonoPlugin.IsPositive offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossIRIMonoPlugin, State) == 0x31, "TimeSpaceCrisscrossIRIMonoPlugin.State offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossIRIMonoPlugin, IriMeshRenderes) == 0x38, "TimeSpaceCrisscrossIRIMonoPlugin.IriMeshRenderes offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossIRIMonoPlugin, IriCustomDatas) == 0x40, "TimeSpaceCrisscrossIRIMonoPlugin.IriCustomDatas offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossIRIMonoPlugin, IriInstanceData) == 0x48, "TimeSpaceCrisscrossIRIMonoPlugin.IriInstanceData offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossIRIMonoPlugin, UseIRIData) == 0x50, "TimeSpaceCrisscrossIRIMonoPlugin.UseIRIData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
