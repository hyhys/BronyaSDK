#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ANMMOFEEPEP_CTOR_OFFSET UNITYSDK_OFFSET(0x3076EB0)
#define ANMMOFEEPEP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3076EE0)
#define ANMMOFEEPEP_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3076F30)
#define ANMMOFEEPEP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3076F90)
#define ANMMOFEEPEP_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0x3076FA0)

namespace offsets {
struct ANMMOFEEPEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66849u;
    static constexpr ::std::size_t kSize = 0x2Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x0u;
    static constexpr ::std::size_t kField_GDBJDAOOCOH = 0x4u;
    static constexpr ::std::size_t kField_ODMPMJCAHPN = 0x8u;
    static constexpr ::std::size_t kField_AIBGEDIGEOO = 0xCu;
    static constexpr ::std::size_t kField_LOLLEGPLMOO = 0x18u;
    static constexpr ::std::size_t kField_MCAFKKOOGPI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3076EB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3076EE0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3076F30u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3076F90u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GNNPFBBMFLA = 0x3076FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANMMOFEEPEP_TypeDefinitionIndex = 66849u;
#pragma pack(push, 1)
struct ANMMOFEEPEP {
    ::System::UInt32 LLDCHLHNADA; // 0x0
    ::System::UInt32 GDBJDAOOCOH; // 0x4
    ::System::UInt32 ODMPMJCAHPN; // 0x8
    ::UnityEngine::Vector3 AIBGEDIGEOO; // 0xC
    ::UnityEngine::Quaternion LOLLEGPLMOO; // 0x18
    ::System::Boolean MCAFKKOOGPI; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3076EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANMMOFEEPEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANMMOFEEPEP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::LGameEntityRef*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3076EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::LGameEntityRef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANMMOFEEPEP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LGameEntityRef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANMMOFEEPEP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3076F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Quaternion a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANMMOFEEPEP_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANMMOFEEPEP_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3076F90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANMMOFEEPEP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANMMOFEEPEP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GNNPFBBMFLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNNPFBBMFLA { static constexpr ::std::uintptr_t rva = 0x3076FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNNPFBBMFLA"; using Fn = Fn_GNNPFBBMFLA; };
    ::System::Boolean GNNPFBBMFLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANMMOFEEPEP_GNNPFBBMFLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANMMOFEEPEP_GNNPFBBMFLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANMMOFEEPEP) == 0x2C, "ANMMOFEEPEP size mismatch");
static_assert(offsetof(ANMMOFEEPEP, LLDCHLHNADA) == 0x0, "ANMMOFEEPEP.LLDCHLHNADA offset mismatch");
static_assert(offsetof(ANMMOFEEPEP, GDBJDAOOCOH) == 0x4, "ANMMOFEEPEP.GDBJDAOOCOH offset mismatch");
static_assert(offsetof(ANMMOFEEPEP, ODMPMJCAHPN) == 0x8, "ANMMOFEEPEP.ODMPMJCAHPN offset mismatch");
static_assert(offsetof(ANMMOFEEPEP, AIBGEDIGEOO) == 0xC, "ANMMOFEEPEP.AIBGEDIGEOO offset mismatch");
static_assert(offsetof(ANMMOFEEPEP, LOLLEGPLMOO) == 0x18, "ANMMOFEEPEP.LOLLEGPLMOO offset mismatch");
static_assert(offsetof(ANMMOFEEPEP, MCAFKKOOGPI) == 0x28, "ANMMOFEEPEP.MCAFKKOOGPI offset mismatch");
UNITYSDK_DIAG_POP
