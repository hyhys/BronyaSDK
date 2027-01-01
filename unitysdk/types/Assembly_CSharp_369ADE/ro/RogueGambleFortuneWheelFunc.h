#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueGambleBaseFunc.h"

#define RPG_CLIENT_ROGUEGAMBLEFORTUNEWHEELFUNC_CTOR_OFFSET UNITYSDK_OFFSET(0xF3793B0)
#define RPG_CLIENT_ROGUEGAMBLEFORTUNEWHEELFUNC_CREATE_OFFSET UNITYSDK_OFFSET(0xF379320)
#define RPG_CLIENT_ROGUEGAMBLEFORTUNEWHEELFUNC_OPENFUNCUIPAGE_OFFSET UNITYSDK_OFFSET(0xF3793C0)
#define RPG_CLIENT_ROGUEGAMBLEFORTUNEWHEELFUNC_SETUPPROPTEXTURE_OFFSET UNITYSDK_OFFSET(0xF379520)
#define RPG_CLIENT_ROGUEGAMBLEFORTUNEWHEELFUNC_RELEASESPRITE_OFFSET UNITYSDK_OFFSET(0xF379910)
#define RPG_CLIENT_ROGUEGAMBLEFORTUNEWHEELFUNC_TRIGGERPROPROLL_OFFSET UNITYSDK_OFFSET(0xF3799A0)
#define RPG_CLIENT_ROGUEGAMBLEFORTUNEWHEELFUNC_SETFORTUNEWHEELGACHAREWARDANDROLL_OFFSET UNITYSDK_OFFSET(0xF379C20)
#define RPG_CLIENT_ROGUEGAMBLEFORTUNEWHEELFUNC_SETMACHINETYPE_OFFSET UNITYSDK_OFFSET(0xF379D20)

namespace RPG::Client {
namespace offsets {
struct RogueGambleFortuneWheelFunc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70380u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3793B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF379320u;
    static constexpr ::std::uintptr_t kRva_OpenFuncUIPage = 0xF3793C0u;
    static constexpr int kSlot_OpenFuncUIPage = 4;
    static constexpr ::std::uintptr_t kRva_SetupPropTexture = 0xF379520u;
    static constexpr int kSlot_SetupPropTexture = 5;
    static constexpr ::std::uintptr_t kRva_ReleaseSprite = 0xF379910u;
    static constexpr int kSlot_ReleaseSprite = 6;
    static constexpr ::std::uintptr_t kRva_TriggerPropRoll = 0xF3799A0u;
    static constexpr int kSlot_TriggerPropRoll = 7;
    static constexpr ::std::uintptr_t kRva_m_SetFortuneWheelGachaRewardAndRoll = 0xF379C20u;
    static constexpr ::std::uintptr_t kRva_m_SetMachineType = 0xF379D20u;
    static constexpr int kSlot_m_SetMachineType = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueGambleFortuneWheelFunc_TypeDefinitionIndex = 70380u;
#pragma pack(push, 1)
class RogueGambleFortuneWheelFunc : public ::RPG::Client::RogueGambleBaseFunc {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3793B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEFORTUNEWHEELFUNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEFORTUNEWHEELFUNC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueGambleFortuneWheelFunc* (*)(::HKOEAOPNEAC*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF379320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueGambleFortuneWheelFunc* Create(::HKOEAOPNEAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEFORTUNEWHEELFUNC_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueGambleFortuneWheelFunc* (*)(::HKOEAOPNEAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEFORTUNEWHEELFUNC_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OpenFuncUIPage = ::RPG::Client::LuaUIController* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OpenFuncUIPage { static constexpr ::std::uintptr_t rva = 0xF3793C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OpenFuncUIPage"; using Fn = Fn_OpenFuncUIPage; };
    ::RPG::Client::LuaUIController* OpenFuncUIPage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEFORTUNEWHEELFUNC_OPENFUNCUIPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEFORTUNEWHEELFUNC_OPENFUNCUIPAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::LuaUIController* CallVirtual_OpenFuncUIPage(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::LuaUIController*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_SetupPropTexture = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetupPropTexture { static constexpr ::std::uintptr_t rva = 0xF379520u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetupPropTexture"; using Fn = Fn_SetupPropTexture; };
    ::System::Void SetupPropTexture(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEFORTUNEWHEELFUNC_SETUPPROPTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEFORTUNEWHEELFUNC_SETUPPROPTEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetupPropTexture(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ReleaseSprite = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseSprite { static constexpr ::std::uintptr_t rva = 0xF379910u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ReleaseSprite"; using Fn = Fn_ReleaseSprite; };
    ::System::Void ReleaseSprite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEFORTUNEWHEELFUNC_RELEASESPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEFORTUNEWHEELFUNC_RELEASESPRITE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ReleaseSprite() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_TriggerPropRoll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerPropRoll { static constexpr ::std::uintptr_t rva = 0xF3799A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "TriggerPropRoll"; using Fn = Fn_TriggerPropRoll; };
    ::System::Void TriggerPropRoll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEFORTUNEWHEELFUNC_TRIGGERPROPROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEFORTUNEWHEELFUNC_TRIGGERPROPROLL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerPropRoll() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_SetFortuneWheelGachaRewardAndRoll = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, ::System::Int32, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_m_SetFortuneWheelGachaRewardAndRoll { static constexpr ::std::uintptr_t rva = 0xF379C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetFortuneWheelGachaRewardAndRoll"; using Fn = Fn_m_SetFortuneWheelGachaRewardAndRoll; };
    ::System::Void m_SetFortuneWheelGachaRewardAndRoll(::RPG::GameCore::PropComponent* a1, ::System::Int32 a2, ::Il2CppList<::System::Int32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEFORTUNEWHEELFUNC_SETFORTUNEWHEELGACHAREWARDANDROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, ::System::Int32, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEFORTUNEWHEELFUNC_SETFORTUNEWHEELGACHAREWARDANDROLL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SetMachineType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetMachineType { static constexpr ::std::uintptr_t rva = 0xF379D20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_SetMachineType"; using Fn = Fn_m_SetMachineType; };
    ::System::Void m_SetMachineType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEFORTUNEWHEELFUNC_SETMACHINETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEFORTUNEWHEELFUNC_SETMACHINETYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetMachineType() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueGambleFortuneWheelFunc) == 0x58, "RogueGambleFortuneWheelFunc size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
