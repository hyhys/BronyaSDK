#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MIIMLLDIGNL_CTOR_OFFSET UNITYSDK_OFFSET(0xC99D4F0)
#define MIIMLLDIGNL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC99D730)
#define MIIMLLDIGNL_PLIKPNPEJLJ_OFFSET UNITYSDK_OFFSET(0xC99D770)
#define MIIMLLDIGNL_HHMFILFAMNA_OFFSET UNITYSDK_OFFSET(0xC99D780)
#define MIIMLLDIGNL_CECMCADBMDE_OFFSET UNITYSDK_OFFSET(0xC99D7A0)

namespace offsets {
struct MIIMLLDIGNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54332u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMAPIEMDKKA = 0x10u;
    static constexpr ::std::size_t kField_MIFKHBDOGLN = 0x18u;
    static constexpr ::std::size_t kField_NCMEPPHLGEG = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC99D4F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC99D730u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PLIKPNPEJLJ = 0xC99D770u;
    static constexpr ::std::uintptr_t kRva_HHMFILFAMNA = 0xC99D780u;
    static constexpr ::std::uintptr_t kRva_CECMCADBMDE = 0xC99D7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIIMLLDIGNL_TypeDefinitionIndex = 54332u;
#pragma pack(push, 1)
class MIIMLLDIGNL : public ::Il2CppObject {
public:
    ::RPG::GameCore::LevelSmartObjectPointInfo* PMAPIEMDKKA; // 0x10
    ::UnityEngine::Vector3 MIFKHBDOGLN; // 0x18
    ::UnityEngine::Quaternion NCMEPPHLGEG; // 0x24
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::LevelSmartObjectPointInfo*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC99D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::LevelSmartObjectPointInfo* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIMLLDIGNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelSmartObjectPointInfo*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIMLLDIGNL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC99D730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIMLLDIGNL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIMLLDIGNL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PLIKPNPEJLJ = ::RPG::GameCore::LevelSmartObjectPointInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_PLIKPNPEJLJ { static constexpr ::std::uintptr_t rva = 0xC99D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLIKPNPEJLJ"; using Fn = Fn_PLIKPNPEJLJ; };
    ::RPG::GameCore::LevelSmartObjectPointInfo* PLIKPNPEJLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIMLLDIGNL_PLIKPNPEJLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelSmartObjectPointInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIMLLDIGNL_PLIKPNPEJLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HHMFILFAMNA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HHMFILFAMNA { static constexpr ::std::uintptr_t rva = 0xC99D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHMFILFAMNA"; using Fn = Fn_HHMFILFAMNA; };
    ::UnityEngine::Vector3 HHMFILFAMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIMLLDIGNL_HHMFILFAMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIMLLDIGNL_HHMFILFAMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CECMCADBMDE = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_CECMCADBMDE { static constexpr ::std::uintptr_t rva = 0xC99D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CECMCADBMDE"; using Fn = Fn_CECMCADBMDE; };
    ::UnityEngine::Quaternion CECMCADBMDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIMLLDIGNL_CECMCADBMDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIMLLDIGNL_CECMCADBMDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIIMLLDIGNL) == 0x38, "MIIMLLDIGNL size mismatch");
static_assert(offsetof(MIIMLLDIGNL, PMAPIEMDKKA) == 0x10, "MIIMLLDIGNL.PMAPIEMDKKA offset mismatch");
static_assert(offsetof(MIIMLLDIGNL, MIFKHBDOGLN) == 0x18, "MIIMLLDIGNL.MIFKHBDOGLN offset mismatch");
static_assert(offsetof(MIIMLLDIGNL, NCMEPPHLGEG) == 0x24, "MIIMLLDIGNL.NCMEPPHLGEG offset mismatch");
UNITYSDK_DIAG_POP
