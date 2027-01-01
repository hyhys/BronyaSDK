#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PMAJDIAJMKG_CTOR_OFFSET UNITYSDK_OFFSET(0xD469460)
#define PMAJDIAJMKG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD469470)
#define PMAJDIAJMKG_OACBGCFADMP_OFFSET UNITYSDK_OFFSET(0xD469840)
#define PMAJDIAJMKG_ODACMIKBHFL_OFFSET UNITYSDK_OFFSET(0xD469C00)
#define PMAJDIAJMKG_OJDCGOJDKNP_OFFSET UNITYSDK_OFFSET(0xD469E20)
#define PMAJDIAJMKG_BDDAENDFGEE_OFFSET UNITYSDK_OFFSET(0xD469C60)

namespace offsets {
struct PMAJDIAJMKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66768u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLNLKAEKPJN = 0x10u;
    static constexpr ::std::size_t kField_DCODGIIFGPI = 0x18u;
    static constexpr ::std::size_t kField_DIDPADKMCAL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD469460u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD469470u;
    static constexpr ::std::uintptr_t kRva_OACBGCFADMP = 0xD469840u;
    static constexpr ::std::uintptr_t kRva_ODACMIKBHFL = 0xD469C00u;
    static constexpr ::std::uintptr_t kRva_OJDCGOJDKNP = 0xD469E20u;
    static constexpr ::std::uintptr_t kRva_BDDAENDFGEE = 0xD469C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMAJDIAJMKG_TypeDefinitionIndex = 66768u;
#pragma pack(push, 1)
class PMAJDIAJMKG : public ::Il2CppObject {
public:
    ::Il2CppList<::HPOJGFBONKL*>* MLNLKAEKPJN; // 0x10
    ::PDEFOKILHLE* DCODGIIFGPI; // 0x18
    ::RPG::Client::TextID DIDPADKMCAL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD469460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMAJDIAJMKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMAJDIAJMKG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PMAJDIAJMKG* (*)(::RPG::Client::TextID, ::RPG::GameCore::FateTextDynamicParamConfig*, ::HCMJGNAPIBD*, ::DJMFLECOALG*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD469470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PMAJDIAJMKG* BPLPBPMEODA(::RPG::Client::TextID a1, ::RPG::GameCore::FateTextDynamicParamConfig* a2, ::HCMJGNAPIBD* a3, ::DJMFLECOALG* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMAJDIAJMKG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMAJDIAJMKG* (*)(::RPG::Client::TextID, ::RPG::GameCore::FateTextDynamicParamConfig*, ::HCMJGNAPIBD*, ::DJMFLECOALG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMAJDIAJMKG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OACBGCFADMP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_OACBGCFADMP { static constexpr ::std::uintptr_t rva = 0xD469840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OACBGCFADMP"; using Fn = Fn_OACBGCFADMP; };
    ::System::String* OACBGCFADMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMAJDIAJMKG_OACBGCFADMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMAJDIAJMKG_OACBGCFADMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODACMIKBHFL = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_ODACMIKBHFL { static constexpr ::std::uintptr_t rva = 0xD469C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODACMIKBHFL"; using Fn = Fn_ODACMIKBHFL; };
    ::Il2CppArray<::Il2CppObject*>* ODACMIKBHFL(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMAJDIAJMKG_ODACMIKBHFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMAJDIAJMKG_ODACMIKBHFL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJDCGOJDKNP = ::Il2CppArray<::Il2CppObject*>* (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_OJDCGOJDKNP { static constexpr ::std::uintptr_t rva = 0xD469E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJDCGOJDKNP"; using Fn = Fn_OJDCGOJDKNP; };
    static ::Il2CppArray<::Il2CppObject*>* OJDCGOJDKNP(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMAJDIAJMKG_OJDCGOJDKNP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMAJDIAJMKG_OJDCGOJDKNP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BDDAENDFGEE = ::Il2CppArray<::Il2CppObject*>* (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, ::System::String*, const ::MethodInfo*);
    struct Hook_BDDAENDFGEE { static constexpr ::std::uintptr_t rva = 0xD469C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDDAENDFGEE"; using Fn = Fn_BDDAENDFGEE; };
    static ::Il2CppArray<::Il2CppObject*>* BDDAENDFGEE(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMAJDIAJMKG_BDDAENDFGEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(::Il2CppArray<::RPG::GameCore::FixPoint>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMAJDIAJMKG_BDDAENDFGEE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMAJDIAJMKG) == 0x30, "PMAJDIAJMKG size mismatch");
static_assert(offsetof(PMAJDIAJMKG, MLNLKAEKPJN) == 0x10, "PMAJDIAJMKG.MLNLKAEKPJN offset mismatch");
static_assert(offsetof(PMAJDIAJMKG, DCODGIIFGPI) == 0x18, "PMAJDIAJMKG.DCODGIIFGPI offset mismatch");
static_assert(offsetof(PMAJDIAJMKG, DIDPADKMCAL) == 0x20, "PMAJDIAJMKG.DIDPADKMCAL offset mismatch");
UNITYSDK_DIAG_POP
