#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define MHIFPKEHBKL_CTOR_OFFSET UNITYSDK_OFFSET(0xC9770B0)
#define MHIFPKEHBKL_HDHKMOEDFJC_OFFSET UNITYSDK_OFFSET(0xC977040)
#define MHIFPKEHBKL_NKGAJOLMDDO_OFFSET UNITYSDK_OFFSET(0xC9772D0)
#define MHIFPKEHBKL_EADCOKCDNGH_OFFSET UNITYSDK_OFFSET(0xC977BE0)
#define MHIFPKEHBKL_CIEDMFPEKEJ_OFFSET UNITYSDK_OFFSET(0xC977D60)
#define MHIFPKEHBKL_MHIHEEEIKMJ_OFFSET UNITYSDK_OFFSET(0xC977E60)
#define MHIFPKEHBKL_HIHCCCDFADJ_OFFSET UNITYSDK_OFFSET(0xC977EB0)
#define MHIFPKEHBKL_LGPIJEAHGLF_OFFSET UNITYSDK_OFFSET(0xC977F20)
#define MHIFPKEHBKL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC977FE0)
#define MHIFPKEHBKL_ANKLIBAJMIA_OFFSET UNITYSDK_OFFSET(0xC978090)
#define MHIFPKEHBKL_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC978740)
#define MHIFPKEHBKL_KOEEKMMEOAM_OFFSET UNITYSDK_OFFSET(0xC9777F0)
#define MHIFPKEHBKL_BHMBEBGMFFM_OFFSET UNITYSDK_OFFSET(0xC9776A0)
#define MHIFPKEHBKL_GDLHKBEMBBE_OFFSET UNITYSDK_OFFSET(0xC978570)

namespace offsets {
struct MHIFPKEHBKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82785u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDKAGOHPOOC = 0x10u;
    static constexpr ::std::size_t kField_MCMLJCLENEO = 0x18u;
    static constexpr ::std::size_t kField_AAEDJDAIACP = 0x20u;
    static constexpr ::std::size_t kField_ACJJBDPINGH = 0x28u;
    static constexpr ::std::size_t kField_HNHKMGCAEJN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9770B0u;
    static constexpr ::std::uintptr_t kRva_HDHKMOEDFJC = 0xC977040u;
    static constexpr ::std::uintptr_t kRva_NKGAJOLMDDO = 0xC9772D0u;
    static constexpr int kSlot_NKGAJOLMDDO = 4;
    static constexpr ::std::uintptr_t kRva_EADCOKCDNGH = 0xC977BE0u;
    static constexpr int kSlot_EADCOKCDNGH = 6;
    static constexpr ::std::uintptr_t kRva_CIEDMFPEKEJ = 0xC977D60u;
    static constexpr int kSlot_CIEDMFPEKEJ = 5;
    static constexpr ::std::uintptr_t kRva_MHIHEEEIKMJ = 0xC977E60u;
    static constexpr ::std::uintptr_t kRva_HIHCCCDFADJ = 0xC977EB0u;
    static constexpr int kSlot_HIHCCCDFADJ = 7;
    static constexpr ::std::uintptr_t kRva_LGPIJEAHGLF = 0xC977F20u;
    static constexpr int kSlot_LGPIJEAHGLF = 8;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC977FE0u;
    static constexpr int kSlot_JLANKNHFKCN = 9;
    static constexpr ::std::uintptr_t kRva_ANKLIBAJMIA = 0xC978090u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC978740u;
    static constexpr int kSlot_PJPFIHFAHGO = 10;
    static constexpr ::std::uintptr_t kRva_KOEEKMMEOAM = 0xC9777F0u;
    static constexpr ::std::uintptr_t kRva_BHMBEBGMFFM = 0xC9776A0u;
    static constexpr ::std::uintptr_t kRva_GDLHKBEMBBE = 0xC978570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHIFPKEHBKL_TypeDefinitionIndex = 82785u;
#pragma pack(push, 1)
class MHIFPKEHBKL : public ::Il2CppObject {
public:
    ::ENGCILFEIDN* KDKAGOHPOOC; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::BangbooVsChenlingStatus, ::RPG::GameCore::FixPoint>* MCMLJCLENEO; // 0x18
    ::Il2CppObject* AAEDJDAIACP; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::BangbooVsChenlingStatus, ::System::UInt64>* ACJJBDPINGH; // 0x28
    ::Il2CppDictionary<::RPG::GameCore::BangbooVsChenlingStatus, ::RPG::GameCore::FixPoint>* HNHKMGCAEJN; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ENGCILFEIDN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9770B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ENGCILFEIDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHIFPKEHBKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENGCILFEIDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHIFPKEHBKL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDHKMOEDFJC = ::System::IDisposable* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HDHKMOEDFJC { static constexpr ::std::uintptr_t rva = 0xC977040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDHKMOEDFJC"; using Fn = Fn_HDHKMOEDFJC; };
    ::System::IDisposable* HDHKMOEDFJC(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHIFPKEHBKL_HDHKMOEDFJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHIFPKEHBKL_HDHKMOEDFJC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NKGAJOLMDDO = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingStatus, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_NKGAJOLMDDO { static constexpr ::std::uintptr_t rva = 0xC9772D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NKGAJOLMDDO"; using Fn = Fn_NKGAJOLMDDO; };
    ::System::Void NKGAJOLMDDO(::RPG::GameCore::BangbooVsChenlingStatus a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHIFPKEHBKL_NKGAJOLMDDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingStatus, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHIFPKEHBKL_NKGAJOLMDDO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NKGAJOLMDDO(::RPG::GameCore::BangbooVsChenlingStatus a1, ::RPG::GameCore::FixPoint a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_EADCOKCDNGH = ::System::Boolean (*)(void*, ::RPG::GameCore::BangbooVsChenlingStatus, const ::MethodInfo*);
    struct Hook_EADCOKCDNGH { static constexpr ::std::uintptr_t rva = 0xC977BE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EADCOKCDNGH"; using Fn = Fn_EADCOKCDNGH; };
    ::System::Boolean EADCOKCDNGH(::RPG::GameCore::BangbooVsChenlingStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHIFPKEHBKL_EADCOKCDNGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::BangbooVsChenlingStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHIFPKEHBKL_EADCOKCDNGH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EADCOKCDNGH(::RPG::GameCore::BangbooVsChenlingStatus a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CIEDMFPEKEJ = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingStatus, const ::MethodInfo*);
    struct Hook_CIEDMFPEKEJ { static constexpr ::std::uintptr_t rva = 0xC977D60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CIEDMFPEKEJ"; using Fn = Fn_CIEDMFPEKEJ; };
    ::System::Void CIEDMFPEKEJ(::RPG::GameCore::BangbooVsChenlingStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHIFPKEHBKL_CIEDMFPEKEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHIFPKEHBKL_CIEDMFPEKEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CIEDMFPEKEJ(::RPG::GameCore::BangbooVsChenlingStatus a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_MHIHEEEIKMJ = ::System::Boolean (*)(::RPG::GameCore::BangbooVsChenlingStatus, const ::MethodInfo*);
    struct Hook_MHIHEEEIKMJ { static constexpr ::std::uintptr_t rva = 0xC977E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHIHEEEIKMJ"; using Fn = Fn_MHIHEEEIKMJ; };
    static ::System::Boolean MHIHEEEIKMJ(::RPG::GameCore::BangbooVsChenlingStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHIFPKEHBKL_MHIHEEEIKMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::BangbooVsChenlingStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHIFPKEHBKL_MHIHEEEIKMJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HIHCCCDFADJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HIHCCCDFADJ { static constexpr ::std::uintptr_t rva = 0xC977EB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HIHCCCDFADJ"; using Fn = Fn_HIHCCCDFADJ; };
    ::System::Boolean HIHCCCDFADJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHIFPKEHBKL_HIHCCCDFADJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHIFPKEHBKL_HIHCCCDFADJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HIHCCCDFADJ() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LGPIJEAHGLF = ::System::Boolean (*)(void*, ::RPG::GameCore::BangbooVsChenlingEvent, const ::MethodInfo*);
    struct Hook_LGPIJEAHGLF { static constexpr ::std::uintptr_t rva = 0xC977F20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LGPIJEAHGLF"; using Fn = Fn_LGPIJEAHGLF; };
    ::System::Boolean LGPIJEAHGLF(::RPG::GameCore::BangbooVsChenlingEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHIFPKEHBKL_LGPIJEAHGLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::BangbooVsChenlingEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHIFPKEHBKL_LGPIJEAHGLF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LGPIJEAHGLF(::RPG::GameCore::BangbooVsChenlingEvent a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC977FE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHIFPKEHBKL_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHIFPKEHBKL_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ANKLIBAJMIA = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingStatus, ::System::Single, const ::MethodInfo*);
    struct Hook_ANKLIBAJMIA { static constexpr ::std::uintptr_t rva = 0xC978090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANKLIBAJMIA"; using Fn = Fn_ANKLIBAJMIA; };
    ::System::Void ANKLIBAJMIA(::RPG::GameCore::BangbooVsChenlingStatus a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHIFPKEHBKL_ANKLIBAJMIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingStatus, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHIFPKEHBKL_ANKLIBAJMIA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC978740u; static constexpr int slot = 10; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHIFPKEHBKL_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHIFPKEHBKL_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KOEEKMMEOAM = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingStatus, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KOEEKMMEOAM { static constexpr ::std::uintptr_t rva = 0xC9777F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOEEKMMEOAM"; using Fn = Fn_KOEEKMMEOAM; };
    ::System::Void KOEEKMMEOAM(::RPG::GameCore::BangbooVsChenlingStatus a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHIFPKEHBKL_KOEEKMMEOAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingStatus, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHIFPKEHBKL_KOEEKMMEOAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BHMBEBGMFFM = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingStatus, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_BHMBEBGMFFM { static constexpr ::std::uintptr_t rva = 0xC9776A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHMBEBGMFFM"; using Fn = Fn_BHMBEBGMFFM; };
    ::System::Void BHMBEBGMFFM(::RPG::GameCore::BangbooVsChenlingStatus a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHIFPKEHBKL_BHMBEBGMFFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingStatus, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHIFPKEHBKL_BHMBEBGMFFM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GDLHKBEMBBE = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::BangbooVsChenlingStatus, const ::MethodInfo*);
    struct Hook_GDLHKBEMBBE { static constexpr ::std::uintptr_t rva = 0xC978570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDLHKBEMBBE"; using Fn = Fn_GDLHKBEMBBE; };
    ::RPG::GameCore::FixPoint GDLHKBEMBBE(::RPG::GameCore::BangbooVsChenlingStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHIFPKEHBKL_GDLHKBEMBBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::BangbooVsChenlingStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHIFPKEHBKL_GDLHKBEMBBE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHIFPKEHBKL) == 0x38, "MHIFPKEHBKL size mismatch");
static_assert(offsetof(MHIFPKEHBKL, KDKAGOHPOOC) == 0x10, "MHIFPKEHBKL.KDKAGOHPOOC offset mismatch");
static_assert(offsetof(MHIFPKEHBKL, MCMLJCLENEO) == 0x18, "MHIFPKEHBKL.MCMLJCLENEO offset mismatch");
static_assert(offsetof(MHIFPKEHBKL, AAEDJDAIACP) == 0x20, "MHIFPKEHBKL.AAEDJDAIACP offset mismatch");
static_assert(offsetof(MHIFPKEHBKL, ACJJBDPINGH) == 0x28, "MHIFPKEHBKL.ACJJBDPINGH offset mismatch");
static_assert(offsetof(MHIFPKEHBKL, HNHKMGCAEJN) == 0x30, "MHIFPKEHBKL.HNHKMGCAEJN offset mismatch");
UNITYSDK_DIAG_POP
