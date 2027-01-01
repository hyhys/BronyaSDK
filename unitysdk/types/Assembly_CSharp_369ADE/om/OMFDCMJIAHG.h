#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMFDCMJIAHG_CTOR_OFFSET UNITYSDK_OFFSET(0xD025F70)
#define OMFDCMJIAHG_POEMKFCAECK_OFFSET UNITYSDK_OFFSET(0xD026010)
#define OMFDCMJIAHG_CPNEMOBKHEL_OFFSET UNITYSDK_OFFSET(0xD026670)
#define OMFDCMJIAHG_IKHKELAMHLE_OFFSET UNITYSDK_OFFSET(0xD0261F0)
#define OMFDCMJIAHG_NCIJNJGIMFM_OFFSET UNITYSDK_OFFSET(0xD026850)
#define OMFDCMJIAHG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD026B30)

namespace offsets {
struct OMFDCMJIAHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81735u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_MGODECBMKNB = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD025F70u;
    static constexpr ::std::uintptr_t kRva_POEMKFCAECK = 0xD026010u;
    static constexpr ::std::uintptr_t kRva_CPNEMOBKHEL = 0xD026670u;
    static constexpr ::std::uintptr_t kRva_IKHKELAMHLE = 0xD0261F0u;
    static constexpr ::std::uintptr_t kRva_NCIJNJGIMFM = 0xD026850u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD026B30u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMFDCMJIAHG_TypeDefinitionIndex = 81735u;
#pragma pack(push, 1)
class OMFDCMJIAHG : public ::Il2CppObject {
public:
    ::LMJPODEEGKK* FKINCGODJEP; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::ChimeraDuelEffectType, ::LDCOFDFFPBD*>* MGODECBMKNB; // 0x18
    ::ECIIEBFKNMJ* PDENFEFCAGN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LMJPODEEGKK*, ::ECIIEBFKNMJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD025F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LMJPODEEGKK* a1, ::ECIIEBFKNMJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMFDCMJIAHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMJPODEEGKK*, ::ECIIEBFKNMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMFDCMJIAHG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_POEMKFCAECK = ::DFDIEEHGJED* (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, const ::MethodInfo*);
    struct Hook_POEMKFCAECK { static constexpr ::std::uintptr_t rva = 0xD026010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POEMKFCAECK"; using Fn = Fn_POEMKFCAECK; };
    ::DFDIEEHGJED* POEMKFCAECK(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMFDCMJIAHG_POEMKFCAECK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFDIEEHGJED* (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMFDCMJIAHG_POEMKFCAECK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CPNEMOBKHEL = ::DFDIEEHGJED* (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, const ::MethodInfo*);
    struct Hook_CPNEMOBKHEL { static constexpr ::std::uintptr_t rva = 0xD026670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPNEMOBKHEL"; using Fn = Fn_CPNEMOBKHEL; };
    ::DFDIEEHGJED* CPNEMOBKHEL(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMFDCMJIAHG_CPNEMOBKHEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFDIEEHGJED* (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMFDCMJIAHG_CPNEMOBKHEL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IKHKELAMHLE = ::LDCOFDFFPBD* (*)(void*, ::RPG::GameCore::ChimeraDuelEffectType, const ::MethodInfo*);
    struct Hook_IKHKELAMHLE { static constexpr ::std::uintptr_t rva = 0xD0261F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKHKELAMHLE"; using Fn = Fn_IKHKELAMHLE; };
    ::LDCOFDFFPBD* IKHKELAMHLE(::RPG::GameCore::ChimeraDuelEffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMFDCMJIAHG_IKHKELAMHLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LDCOFDFFPBD* (*)(void*, ::RPG::GameCore::ChimeraDuelEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMFDCMJIAHG_IKHKELAMHLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCIJNJGIMFM = ::LDCOFDFFPBD* (*)(void*, ::RPG::GameCore::ChimeraDuelEffectType, const ::MethodInfo*);
    struct Hook_NCIJNJGIMFM { static constexpr ::std::uintptr_t rva = 0xD026850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCIJNJGIMFM"; using Fn = Fn_NCIJNJGIMFM; };
    ::LDCOFDFFPBD* NCIJNJGIMFM(::RPG::GameCore::ChimeraDuelEffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMFDCMJIAHG_NCIJNJGIMFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LDCOFDFFPBD* (*)(void*, ::RPG::GameCore::ChimeraDuelEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMFDCMJIAHG_NCIJNJGIMFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD026B30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMFDCMJIAHG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMFDCMJIAHG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMFDCMJIAHG) == 0x28, "OMFDCMJIAHG size mismatch");
static_assert(offsetof(OMFDCMJIAHG, FKINCGODJEP) == 0x10, "OMFDCMJIAHG.FKINCGODJEP offset mismatch");
static_assert(offsetof(OMFDCMJIAHG, MGODECBMKNB) == 0x18, "OMFDCMJIAHG.MGODECBMKNB offset mismatch");
static_assert(offsetof(OMFDCMJIAHG, PDENFEFCAGN) == 0x20, "OMFDCMJIAHG.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
