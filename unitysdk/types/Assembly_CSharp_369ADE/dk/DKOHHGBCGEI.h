#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/aj/AJHHFMBOCEN.h"

#define DKOHHGBCGEI_CTOR_OFFSET UNITYSDK_OFFSET(0x1165F490)
#define DKOHHGBCGEI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1165F2F0)
#define DKOHHGBCGEI_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x1165F380)
#define DKOHHGBCGEI_ONCLEAR_OFFSET UNITYSDK_OFFSET(0x1165F420)

namespace offsets {
struct DKOHHGBCGEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82488u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOIJHDEGJMM = 0x20u;
    static constexpr ::std::size_t kField_GOLLNCJAPJC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1165F490u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1165F2F0u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x1165F380u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_OnClear = 0x1165F420u;
    static constexpr int kSlot_OnClear = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKOHHGBCGEI_TypeDefinitionIndex = 82488u;
#pragma pack(push, 1)
class DKOHHGBCGEI : public ::AJHHFMBOCEN {
public:
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* FOIJHDEGJMM; // 0x20
    ::System::String* GOLLNCJAPJC; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1165F490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKOHHGBCGEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKOHHGBCGEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DKOHHGBCGEI* (*)(::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView*, ::System::String*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1165F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DKOHHGBCGEI* BPLPBPMEODA(::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKOHHGBCGEI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DKOHHGBCGEI* (*)(::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKOHHGBCGEI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x1165F380u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKOHHGBCGEI_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKOHHGBCGEI_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0x1165F420u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKOHHGBCGEI_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKOHHGBCGEI_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKOHHGBCGEI) == 0x30, "DKOHHGBCGEI size mismatch");
static_assert(offsetof(DKOHHGBCGEI, FOIJHDEGJMM) == 0x20, "DKOHHGBCGEI.FOIJHDEGJMM offset mismatch");
static_assert(offsetof(DKOHHGBCGEI, GOLLNCJAPJC) == 0x28, "DKOHHGBCGEI.GOLLNCJAPJC offset mismatch");
UNITYSDK_DIAG_POP
