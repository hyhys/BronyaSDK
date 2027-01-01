#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GBIDCPEOLMH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5EDED0)
#define GBIDCPEOLMH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E5EDDA0)
#define GBIDCPEOLMH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E5EDF80)
#define GBIDCPEOLMH_MPJMGHJLHMO_OFFSET UNITYSDK_OFFSET(0x1E5EE0C0)
#define GBIDCPEOLMH_ONFCJOECHHJ_OFFSET UNITYSDK_OFFSET(0x1E5EE3C0)
#define GBIDCPEOLMH_ONFCJOECHHJ_OFFSET_2 UNITYSDK_OFFSET(0x1E5EE420)
#define GBIDCPEOLMH_JFBMIFAJICC_OFFSET UNITYSDK_OFFSET(0x1E5EE7B0)
#define GBIDCPEOLMH_LAMNDGBKILN_OFFSET UNITYSDK_OFFSET(0x1E5EE030)
#define GBIDCPEOLMH_DBCHCNBMEPN_OFFSET UNITYSDK_OFFSET(0x1E5EEA80)
#define GBIDCPEOLMH_ODAGJPOFHEH_OFFSET UNITYSDK_OFFSET(0x1E5EEB70)

namespace offsets {
struct GBIDCPEOLMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38886u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_EFBHGNCEAEE = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5EDED0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E5EDDA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E5EDF80u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_MPJMGHJLHMO = 0x1E5EE0C0u;
    static constexpr ::std::uintptr_t kRva_ONFCJOECHHJ = 0x1E5EE3C0u;
    static constexpr ::std::uintptr_t kRva_ONFCJOECHHJ_2 = 0x1E5EE420u;
    static constexpr ::std::uintptr_t kRva_JFBMIFAJICC = 0x1E5EE7B0u;
    static constexpr ::std::uintptr_t kRva_LAMNDGBKILN = 0x1E5EE030u;
    static constexpr ::std::uintptr_t kRva_DBCHCNBMEPN = 0x1E5EEA80u;
    static constexpr ::std::uintptr_t kRva_ODAGJPOFHEH = 0x1E5EEB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBIDCPEOLMH_TypeDefinitionIndex = 38886u;
#pragma pack(push, 1)
class GBIDCPEOLMH : public ::Il2CppObject {
public:
    ::GMIFBFGDGJK* EEFMDEHLLFI; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::CakeRaceCoreEventType, ::Il2CppList<::KMALCPNMFHH*>*>* EFBHGNCEAEE; // 0x18
    ::PBGNKMMDBGD* PDENFEFCAGN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PBGNKMMDBGD*, ::GMIFBFGDGJK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5EDED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PBGNKMMDBGD* a1, ::GMIFBFGDGJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBIDCPEOLMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBGNKMMDBGD*, ::GMIFBFGDGJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBIDCPEOLMH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GBIDCPEOLMH* (*)(::PBGNKMMDBGD*, ::GMIFBFGDGJK*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E5EDDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GBIDCPEOLMH* BPLPBPMEODA(::PBGNKMMDBGD* a1, ::GMIFBFGDGJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBIDCPEOLMH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GBIDCPEOLMH* (*)(::PBGNKMMDBGD*, ::GMIFBFGDGJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBIDCPEOLMH_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E5EDF80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBIDCPEOLMH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBIDCPEOLMH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MPJMGHJLHMO = ::System::Void (*)(void*, ::RPG::GameCore::CakeRaceCoreEventType, ::APKJLMDEMLI*, const ::MethodInfo*);
    struct Hook_MPJMGHJLHMO { static constexpr ::std::uintptr_t rva = 0x1E5EE0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPJMGHJLHMO"; using Fn = Fn_MPJMGHJLHMO; };
    ::System::Void MPJMGHJLHMO(::RPG::GameCore::CakeRaceCoreEventType a1, ::APKJLMDEMLI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBIDCPEOLMH_MPJMGHJLHMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CakeRaceCoreEventType, ::APKJLMDEMLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBIDCPEOLMH_MPJMGHJLHMO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ONFCJOECHHJ = ::System::Void (*)(void*, ::RPG::GameCore::CakeRaceCoreEventType, ::OJOCPEMKKDA*, const ::MethodInfo*);
    struct Hook_ONFCJOECHHJ { static constexpr ::std::uintptr_t rva = 0x1E5EE3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONFCJOECHHJ"; using Fn = Fn_ONFCJOECHHJ; };
    ::System::Void ONFCJOECHHJ(::RPG::GameCore::CakeRaceCoreEventType a1, ::OJOCPEMKKDA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBIDCPEOLMH_ONFCJOECHHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CakeRaceCoreEventType, ::OJOCPEMKKDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBIDCPEOLMH_ONFCJOECHHJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ONFCJOECHHJ_2 = ::System::Void (*)(void*, ::RPG::GameCore::CakeRaceCoreEventType, ::OJOCPEMKKDA*, ::JAHEBNMBGPI*, const ::MethodInfo*);
    struct Hook_ONFCJOECHHJ_2 { static constexpr ::std::uintptr_t rva = 0x1E5EE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONFCJOECHHJ"; using Fn = Fn_ONFCJOECHHJ_2; };
    ::System::Void ONFCJOECHHJ_2(::RPG::GameCore::CakeRaceCoreEventType a1, ::OJOCPEMKKDA* a2, ::JAHEBNMBGPI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBIDCPEOLMH_ONFCJOECHHJ_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CakeRaceCoreEventType, ::OJOCPEMKKDA*, ::JAHEBNMBGPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBIDCPEOLMH_ONFCJOECHHJ_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JFBMIFAJICC = ::System::Void (*)(void*, ::RPG::GameCore::CakeRaceCoreEventType, ::OJOCPEMKKDA*, const ::MethodInfo*);
    struct Hook_JFBMIFAJICC { static constexpr ::std::uintptr_t rva = 0x1E5EE7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFBMIFAJICC"; using Fn = Fn_JFBMIFAJICC; };
    ::System::Void JFBMIFAJICC(::RPG::GameCore::CakeRaceCoreEventType a1, ::OJOCPEMKKDA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBIDCPEOLMH_JFBMIFAJICC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CakeRaceCoreEventType, ::OJOCPEMKKDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBIDCPEOLMH_JFBMIFAJICC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LAMNDGBKILN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LAMNDGBKILN { static constexpr ::std::uintptr_t rva = 0x1E5EE030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAMNDGBKILN"; using Fn = Fn_LAMNDGBKILN; };
    ::System::Void LAMNDGBKILN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBIDCPEOLMH_LAMNDGBKILN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBIDCPEOLMH_LAMNDGBKILN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBCHCNBMEPN = ::System::Int32 (*)(void*, ::RPG::GameCore::CakeRaceCoreEventType, const ::MethodInfo*);
    struct Hook_DBCHCNBMEPN { static constexpr ::std::uintptr_t rva = 0x1E5EEA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBCHCNBMEPN"; using Fn = Fn_DBCHCNBMEPN; };
    ::System::Int32 DBCHCNBMEPN(::RPG::GameCore::CakeRaceCoreEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBIDCPEOLMH_DBCHCNBMEPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::CakeRaceCoreEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBIDCPEOLMH_DBCHCNBMEPN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODAGJPOFHEH = ::System::Boolean (*)(void*, ::RPG::GameCore::CakeRaceCoreEventType, const ::MethodInfo*);
    struct Hook_ODAGJPOFHEH { static constexpr ::std::uintptr_t rva = 0x1E5EEB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODAGJPOFHEH"; using Fn = Fn_ODAGJPOFHEH; };
    ::System::Boolean ODAGJPOFHEH(::RPG::GameCore::CakeRaceCoreEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBIDCPEOLMH_ODAGJPOFHEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::CakeRaceCoreEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBIDCPEOLMH_ODAGJPOFHEH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBIDCPEOLMH) == 0x28, "GBIDCPEOLMH size mismatch");
static_assert(offsetof(GBIDCPEOLMH, EEFMDEHLLFI) == 0x10, "GBIDCPEOLMH.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(GBIDCPEOLMH, EFBHGNCEAEE) == 0x18, "GBIDCPEOLMH.EFBHGNCEAEE offset mismatch");
static_assert(offsetof(GBIDCPEOLMH, PDENFEFCAGN) == 0x20, "GBIDCPEOLMH.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
