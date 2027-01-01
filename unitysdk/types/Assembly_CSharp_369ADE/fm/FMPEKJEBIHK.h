#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FMPEKJEBIHK_CTOR_OFFSET UNITYSDK_OFFSET(0x172D1200)
#define FMPEKJEBIHK_EIOMMLPIAKP_OFFSET UNITYSDK_OFFSET(0x172D1440)
#define FMPEKJEBIHK_HHMFILFAMNA_OFFSET UNITYSDK_OFFSET(0x172D1450)
#define FMPEKJEBIHK_CECMCADBMDE_OFFSET UNITYSDK_OFFSET(0x172D1470)

namespace offsets {
struct FMPEKJEBIHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54329u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANOPNMFJLMI = 0x10u;
    static constexpr ::std::size_t kField_NCMEPPHLGEG = 0x14u;
    static constexpr ::std::size_t kField_MIFKHBDOGLN = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172D1200u;
    static constexpr ::std::uintptr_t kRva_EIOMMLPIAKP = 0x172D1440u;
    static constexpr ::std::uintptr_t kRva_HHMFILFAMNA = 0x172D1450u;
    static constexpr ::std::uintptr_t kRva_CECMCADBMDE = 0x172D1470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMPEKJEBIHK_TypeDefinitionIndex = 54329u;
#pragma pack(push, 1)
class FMPEKJEBIHK : public ::Il2CppObject {
public:
    ::System::UInt32 ANOPNMFJLMI; // 0x10
    ::UnityEngine::Quaternion NCMEPPHLGEG; // 0x14
    ::UnityEngine::Vector3 MIFKHBDOGLN; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::LevelSmartObjectCommonPointInfo*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172D1200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::LevelSmartObjectCommonPointInfo* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMPEKJEBIHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelSmartObjectCommonPointInfo*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMPEKJEBIHK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EIOMMLPIAKP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EIOMMLPIAKP { static constexpr ::std::uintptr_t rva = 0x172D1440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIOMMLPIAKP"; using Fn = Fn_EIOMMLPIAKP; };
    ::System::UInt32 EIOMMLPIAKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMPEKJEBIHK_EIOMMLPIAKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMPEKJEBIHK_EIOMMLPIAKP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HHMFILFAMNA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HHMFILFAMNA { static constexpr ::std::uintptr_t rva = 0x172D1450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHMFILFAMNA"; using Fn = Fn_HHMFILFAMNA; };
    ::UnityEngine::Vector3 HHMFILFAMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMPEKJEBIHK_HHMFILFAMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMPEKJEBIHK_HHMFILFAMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CECMCADBMDE = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_CECMCADBMDE { static constexpr ::std::uintptr_t rva = 0x172D1470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CECMCADBMDE"; using Fn = Fn_CECMCADBMDE; };
    ::UnityEngine::Quaternion CECMCADBMDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMPEKJEBIHK_CECMCADBMDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMPEKJEBIHK_CECMCADBMDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMPEKJEBIHK) == 0x30, "FMPEKJEBIHK size mismatch");
static_assert(offsetof(FMPEKJEBIHK, ANOPNMFJLMI) == 0x10, "FMPEKJEBIHK.ANOPNMFJLMI offset mismatch");
static_assert(offsetof(FMPEKJEBIHK, NCMEPPHLGEG) == 0x14, "FMPEKJEBIHK.NCMEPPHLGEG offset mismatch");
static_assert(offsetof(FMPEKJEBIHK, MIFKHBDOGLN) == 0x24, "FMPEKJEBIHK.MIFKHBDOGLN offset mismatch");
UNITYSDK_DIAG_POP
