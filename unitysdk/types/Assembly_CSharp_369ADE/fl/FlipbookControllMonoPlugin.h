#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FLIPBOOKCONTROLLMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE357180)
#define RPG_CLIENT_FLIPBOOKCONTROLLMONOPLUGIN_EVALUATTIMEBYINPUT_OFFSET UNITYSDK_OFFSET(0xE357070)
#define RPG_CLIENT_FLIPBOOKCONTROLLMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xE357130)

namespace RPG::Client {
namespace offsets {
struct FlipbookControllMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73796u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Curve = 0x30u;
    static constexpr ::std::size_t kField_TimeDebug = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE357180u;
    static constexpr ::std::uintptr_t kRva_EvaluatTimebyInput = 0xE357070u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xE357130u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FlipbookControllMonoPlugin_TypeDefinitionIndex = 73796u;
#pragma pack(push, 1)
class FlipbookControllMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::AnimationCurve* Curve; // 0x30
    ::System::Single TimeDebug; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE357180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPBOOKCONTROLLMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPBOOKCONTROLLMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EvaluatTimebyInput = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EvaluatTimebyInput { static constexpr ::std::uintptr_t rva = 0xE357070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluatTimebyInput"; using Fn = Fn_EvaluatTimebyInput; };
    ::System::Void EvaluatTimebyInput(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPBOOKCONTROLLMONOPLUGIN_EVALUATTIMEBYINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPBOOKCONTROLLMONOPLUGIN_EVALUATTIMEBYINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xE357130u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPBOOKCONTROLLMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPBOOKCONTROLLMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FlipbookControllMonoPlugin) == 0x40, "FlipbookControllMonoPlugin size mismatch");
static_assert(offsetof(FlipbookControllMonoPlugin, Curve) == 0x30, "FlipbookControllMonoPlugin.Curve offset mismatch");
static_assert(offsetof(FlipbookControllMonoPlugin, TimeDebug) == 0x38, "FlipbookControllMonoPlugin.TimeDebug offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
