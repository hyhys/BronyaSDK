#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/aj/AJHHFMBOCEN.h"

#define DLFINJBAEIG_CTOR_OFFSET UNITYSDK_OFFSET(0x11675260)
#define DLFINJBAEIG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x116750E0)
#define DLFINJBAEIG_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x11675170)
#define DLFINJBAEIG_ONCLEAR_OFFSET UNITYSDK_OFFSET(0x116751F0)

namespace offsets {
struct DLFINJBAEIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82489u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GLGOFGALBHP = 0x20u;
    static constexpr ::std::size_t kField_FOIJHDEGJMM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11675260u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x116750E0u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x11675170u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_OnClear = 0x116751F0u;
    static constexpr int kSlot_OnClear = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLFINJBAEIG_TypeDefinitionIndex = 82489u;
#pragma pack(push, 1)
class DLFINJBAEIG : public ::AJHHFMBOCEN {
public:
    ::System::String* GLGOFGALBHP; // 0x20
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* FOIJHDEGJMM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11675260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLFINJBAEIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLFINJBAEIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DLFINJBAEIG* (*)(::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView*, ::System::String*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x116750E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DLFINJBAEIG* BPLPBPMEODA(::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLFINJBAEIG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DLFINJBAEIG* (*)(::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLFINJBAEIG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x11675170u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLFINJBAEIG_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLFINJBAEIG_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0x116751F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLFINJBAEIG_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLFINJBAEIG_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLFINJBAEIG) == 0x30, "DLFINJBAEIG size mismatch");
static_assert(offsetof(DLFINJBAEIG, GLGOFGALBHP) == 0x20, "DLFINJBAEIG.GLGOFGALBHP offset mismatch");
static_assert(offsetof(DLFINJBAEIG, FOIJHDEGJMM) == 0x28, "DLFINJBAEIG.FOIJHDEGJMM offset mismatch");
UNITYSDK_DIAG_POP
