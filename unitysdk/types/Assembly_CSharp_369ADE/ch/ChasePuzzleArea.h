#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHASEPUZZLEAREA_CTOR_OFFSET UNITYSDK_OFFSET(0xF097140)
#define RPG_CLIENT_PROP_CHASEPUZZLEAREA_INIT_OFFSET UNITYSDK_OFFSET(0xF096450)
#define RPG_CLIENT_PROP_CHASEPUZZLEAREA_REGISTERTRIGGERS_OFFSET UNITYSDK_OFFSET(0xF0964A0)
#define RPG_CLIENT_PROP_CHASEPUZZLEAREA_UNREGISTERTRIGGERS_OFFSET UNITYSDK_OFFSET(0xF096760)
#define RPG_CLIENT_PROP_CHASEPUZZLEAREA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF096810)
#define RPG_CLIENT_PROP_CHASEPUZZLEAREA_ENABLE_OFFSET UNITYSDK_OFFSET(0xF096860)
#define RPG_CLIENT_PROP_CHASEPUZZLEAREA_DISABLE_OFFSET UNITYSDK_OFFSET(0xF0969D0)
#define RPG_CLIENT_PROP_CHASEPUZZLEAREA_DNIPOMCOHHI_OFFSET UNITYSDK_OFFSET(0xF096630)
#define RPG_CLIENT_PROP_CHASEPUZZLEAREA_ADBOLFIKLCI_OFFSET UNITYSDK_OFFSET(0xF096AE0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChasePuzzleArea_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82861u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uniqueName = 0x18u;
    static constexpr ::std::size_t kField_levelAreaAnchorName = 0x20u;
    static constexpr ::std::size_t kField_triggerInfos = 0x28u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF097140u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF096450u;
    static constexpr ::std::uintptr_t kRva_RegisterTriggers = 0xF0964A0u;
    static constexpr ::std::uintptr_t kRva_UnregisterTriggers = 0xF096760u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF096810u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Enable = 0xF096860u;
    static constexpr ::std::uintptr_t kRva_Disable = 0xF0969D0u;
    static constexpr ::std::uintptr_t kRva_DNIPOMCOHHI = 0xF096630u;
    static constexpr ::std::uintptr_t kRva_ADBOLFIKLCI = 0xF096AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChasePuzzleArea_TypeDefinitionIndex = 82861u;
#pragma pack(push, 1)
class ChasePuzzleArea : public ::UnityEngine::MonoBehaviour {
public:
    using AreaTriggerInfo = ::RPG::Client::Prop::ChasePuzzleArea__AreaTriggerInfo;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::Prop::ChasePuzzleArea__u_u_c_u_DisplayClass6_0;
    ::System::String* uniqueName; // 0x18
    ::System::String* levelAreaAnchorName; // 0x20
    ::Il2CppArray<::RPG::Client::Prop::ChasePuzzleArea__AreaTriggerInfo>* triggerInfos; // 0x28
    ::RPG::Client::Prop::ChasePuzzleBoard* MIPPNCGOJNM; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF097140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHASEPUZZLEAREA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHASEPUZZLEAREA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::Prop::ChasePuzzleBoard*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF096450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::Prop::ChasePuzzleBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHASEPUZZLEAREA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChasePuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHASEPUZZLEAREA_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterTriggers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterTriggers { static constexpr ::std::uintptr_t rva = 0xF0964A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterTriggers"; using Fn = Fn_RegisterTriggers; };
    ::System::Void RegisterTriggers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHASEPUZZLEAREA_REGISTERTRIGGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHASEPUZZLEAREA_REGISTERTRIGGERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnregisterTriggers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnregisterTriggers { static constexpr ::std::uintptr_t rva = 0xF096760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterTriggers"; using Fn = Fn_UnregisterTriggers; };
    ::System::Void UnregisterTriggers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHASEPUZZLEAREA_UNREGISTERTRIGGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHASEPUZZLEAREA_UNREGISTERTRIGGERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF096810u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHASEPUZZLEAREA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHASEPUZZLEAREA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Enable = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Enable { static constexpr ::std::uintptr_t rva = 0xF096860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enable"; using Fn = Fn_Enable; };
    ::System::Void Enable(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHASEPUZZLEAREA_ENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHASEPUZZLEAREA_ENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Disable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Disable { static constexpr ::std::uintptr_t rva = 0xF0969D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Disable"; using Fn = Fn_Disable; };
    ::System::Void Disable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHASEPUZZLEAREA_DISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHASEPUZZLEAREA_DISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNIPOMCOHHI = ::DADHNMAGKMP* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DNIPOMCOHHI { static constexpr ::std::uintptr_t rva = 0xF096630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNIPOMCOHHI"; using Fn = Fn_DNIPOMCOHHI; };
    ::DADHNMAGKMP* DNIPOMCOHHI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHASEPUZZLEAREA_DNIPOMCOHHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DADHNMAGKMP* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHASEPUZZLEAREA_DNIPOMCOHHI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ADBOLFIKLCI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ADBOLFIKLCI { static constexpr ::std::uintptr_t rva = 0xF096AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADBOLFIKLCI"; using Fn = Fn_ADBOLFIKLCI; };
    ::System::Void ADBOLFIKLCI(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHASEPUZZLEAREA_ADBOLFIKLCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHASEPUZZLEAREA_ADBOLFIKLCI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChasePuzzleArea) == 0x38, "ChasePuzzleArea size mismatch");
static_assert(offsetof(ChasePuzzleArea, uniqueName) == 0x18, "ChasePuzzleArea.uniqueName offset mismatch");
static_assert(offsetof(ChasePuzzleArea, levelAreaAnchorName) == 0x20, "ChasePuzzleArea.levelAreaAnchorName offset mismatch");
static_assert(offsetof(ChasePuzzleArea, triggerInfos) == 0x28, "ChasePuzzleArea.triggerInfos offset mismatch");
static_assert(offsetof(ChasePuzzleArea, MIPPNCGOJNM) == 0x30, "ChasePuzzleArea.MIPPNCGOJNM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
