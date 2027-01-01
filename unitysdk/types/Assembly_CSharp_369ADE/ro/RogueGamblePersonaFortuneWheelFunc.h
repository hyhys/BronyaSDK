#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueGambleBaseFunc.h"

#define RPG_CLIENT_ROGUEGAMBLEPERSONAFORTUNEWHEELFUNC_CTOR_OFFSET UNITYSDK_OFFSET(0xF37A3A0)
#define RPG_CLIENT_ROGUEGAMBLEPERSONAFORTUNEWHEELFUNC_CREATE_OFFSET UNITYSDK_OFFSET(0xF37A300)
#define RPG_CLIENT_ROGUEGAMBLEPERSONAFORTUNEWHEELFUNC_OPENFUNCUIPAGE_OFFSET UNITYSDK_OFFSET(0xF37A440)
#define RPG_CLIENT_ROGUEGAMBLEPERSONAFORTUNEWHEELFUNC_SETMACHINETYPE_OFFSET UNITYSDK_OFFSET(0xF37A5A0)
#define RPG_CLIENT_ROGUEGAMBLEPERSONAFORTUNEWHEELFUNC_SETROLLRANGE_OFFSET UNITYSDK_OFFSET(0xF37A3B0)

namespace RPG::Client {
namespace offsets {
struct RogueGamblePersonaFortuneWheelFunc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70368u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF37A3A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF37A300u;
    static constexpr ::std::uintptr_t kRva_OpenFuncUIPage = 0xF37A440u;
    static constexpr int kSlot_OpenFuncUIPage = 4;
    static constexpr ::std::uintptr_t kRva_m_SetMachineType = 0xF37A5A0u;
    static constexpr int kSlot_m_SetMachineType = 8;
    static constexpr ::std::uintptr_t kRva_m_SetRollRange = 0xF37A3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueGamblePersonaFortuneWheelFunc_TypeDefinitionIndex = 70368u;
#pragma pack(push, 1)
class RogueGamblePersonaFortuneWheelFunc : public ::RPG::Client::RogueGambleBaseFunc {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF37A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEPERSONAFORTUNEWHEELFUNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEPERSONAFORTUNEWHEELFUNC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueGamblePersonaFortuneWheelFunc* (*)(::HKOEAOPNEAC*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF37A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueGamblePersonaFortuneWheelFunc* Create(::HKOEAOPNEAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEPERSONAFORTUNEWHEELFUNC_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueGamblePersonaFortuneWheelFunc* (*)(::HKOEAOPNEAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEPERSONAFORTUNEWHEELFUNC_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OpenFuncUIPage = ::RPG::Client::LuaUIController* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OpenFuncUIPage { static constexpr ::std::uintptr_t rva = 0xF37A440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OpenFuncUIPage"; using Fn = Fn_OpenFuncUIPage; };
    ::RPG::Client::LuaUIController* OpenFuncUIPage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEPERSONAFORTUNEWHEELFUNC_OPENFUNCUIPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEPERSONAFORTUNEWHEELFUNC_OPENFUNCUIPAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::LuaUIController* CallVirtual_OpenFuncUIPage(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::LuaUIController*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_SetMachineType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetMachineType { static constexpr ::std::uintptr_t rva = 0xF37A5A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_SetMachineType"; using Fn = Fn_m_SetMachineType; };
    ::System::Void m_SetMachineType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEPERSONAFORTUNEWHEELFUNC_SETMACHINETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEPERSONAFORTUNEWHEELFUNC_SETMACHINETYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetMachineType() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetRollRange = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SetRollRange { static constexpr ::std::uintptr_t rva = 0xF37A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetRollRange"; using Fn = Fn_m_SetRollRange; };
    ::System::Void m_SetRollRange(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEPERSONAFORTUNEWHEELFUNC_SETROLLRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEPERSONAFORTUNEWHEELFUNC_SETROLLRANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueGamblePersonaFortuneWheelFunc) == 0x58, "RogueGamblePersonaFortuneWheelFunc size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
