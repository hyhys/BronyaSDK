#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AFOPMEOBPCM_CTOR_OFFSET UNITYSDK_OFFSET(0xDABB920)
#define AFOPMEOBPCM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xDABB870)
#define AFOPMEOBPCM_DBJIDJAMDHD_OFFSET UNITYSDK_OFFSET(0xDABB9A0)
#define AFOPMEOBPCM_GPIDBEDJJBB_OFFSET UNITYSDK_OFFSET(0xDABBAF0)
#define AFOPMEOBPCM_IJIFLAMHLLG_OFFSET UNITYSDK_OFFSET(0xDABBBC0)
#define AFOPMEOBPCM_CIEMJNMCKBL_OFFSET UNITYSDK_OFFSET(0xDABBCB0)
#define AFOPMEOBPCM_BPMMEHNOOFG_OFFSET UNITYSDK_OFFSET(0xDABBE80)
#define AFOPMEOBPCM_IGCKNBMHNGI_OFFSET UNITYSDK_OFFSET(0xDABC0A0)

namespace offsets {
struct AFOPMEOBPCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74853u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDBEJLMCKHH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDABB920u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xDABB870u;
    static constexpr ::std::uintptr_t kRva_DBJIDJAMDHD = 0xDABB9A0u;
    static constexpr ::std::uintptr_t kRva_GPIDBEDJJBB = 0xDABBAF0u;
    static constexpr ::std::uintptr_t kRva_IJIFLAMHLLG = 0xDABBBC0u;
    static constexpr ::std::uintptr_t kRva_CIEMJNMCKBL = 0xDABBCB0u;
    static constexpr ::std::uintptr_t kRva_BPMMEHNOOFG = 0xDABBE80u;
    static constexpr ::std::uintptr_t kRva_IGCKNBMHNGI = 0xDABC0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFOPMEOBPCM_TypeDefinitionIndex = 74853u;
#pragma pack(push, 1)
class AFOPMEOBPCM : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::BattleUIPanelType, ::JHKEAIHJMNP*>* DDBEJLMCKHH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDABB920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFOPMEOBPCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFOPMEOBPCM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::AFOPMEOBPCM* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xDABB870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::AFOPMEOBPCM* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFOPMEOBPCM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AFOPMEOBPCM* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFOPMEOBPCM_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DBJIDJAMDHD = ::System::Void (*)(void*, ::RPG::GameCore::BattleUIPanelType, ::FMPCODLIOLG*, const ::MethodInfo*);
    struct Hook_DBJIDJAMDHD { static constexpr ::std::uintptr_t rva = 0xDABB9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBJIDJAMDHD"; using Fn = Fn_DBJIDJAMDHD; };
    ::System::Void DBJIDJAMDHD(::RPG::GameCore::BattleUIPanelType a1, ::FMPCODLIOLG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFOPMEOBPCM_DBJIDJAMDHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleUIPanelType, ::FMPCODLIOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFOPMEOBPCM_DBJIDJAMDHD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GPIDBEDJJBB = ::System::Void (*)(void*, ::RPG::GameCore::BattleUIPanelType, ::FMPCODLIOLG*, const ::MethodInfo*);
    struct Hook_GPIDBEDJJBB { static constexpr ::std::uintptr_t rva = 0xDABBAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPIDBEDJJBB"; using Fn = Fn_GPIDBEDJJBB; };
    ::System::Void GPIDBEDJJBB(::RPG::GameCore::BattleUIPanelType a1, ::FMPCODLIOLG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFOPMEOBPCM_GPIDBEDJJBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleUIPanelType, ::FMPCODLIOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFOPMEOBPCM_GPIDBEDJJBB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IJIFLAMHLLG = ::System::Void (*)(void*, ::RPG::GameCore::BattleUIPanelType, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_IJIFLAMHLLG { static constexpr ::std::uintptr_t rva = 0xDABBBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJIFLAMHLLG"; using Fn = Fn_IJIFLAMHLLG; };
    ::System::Void IJIFLAMHLLG(::RPG::GameCore::BattleUIPanelType a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFOPMEOBPCM_IJIFLAMHLLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleUIPanelType, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFOPMEOBPCM_IJIFLAMHLLG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CIEMJNMCKBL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CIEMJNMCKBL { static constexpr ::std::uintptr_t rva = 0xDABBCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIEMJNMCKBL"; using Fn = Fn_CIEMJNMCKBL; };
    ::System::Void CIEMJNMCKBL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFOPMEOBPCM_CIEMJNMCKBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFOPMEOBPCM_CIEMJNMCKBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPMMEHNOOFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BPMMEHNOOFG { static constexpr ::std::uintptr_t rva = 0xDABBE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPMMEHNOOFG"; using Fn = Fn_BPMMEHNOOFG; };
    ::System::Void BPMMEHNOOFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFOPMEOBPCM_BPMMEHNOOFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFOPMEOBPCM_BPMMEHNOOFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGCKNBMHNGI = ::System::Boolean (*)(void*, ::RPG::GameCore::BattleUIPanelType, const ::MethodInfo*);
    struct Hook_IGCKNBMHNGI { static constexpr ::std::uintptr_t rva = 0xDABC0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGCKNBMHNGI"; using Fn = Fn_IGCKNBMHNGI; };
    ::System::Boolean IGCKNBMHNGI(::RPG::GameCore::BattleUIPanelType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFOPMEOBPCM_IGCKNBMHNGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::BattleUIPanelType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFOPMEOBPCM_IGCKNBMHNGI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFOPMEOBPCM) == 0x18, "AFOPMEOBPCM size mismatch");
static_assert(offsetof(AFOPMEOBPCM, DDBEJLMCKHH) == 0x10, "AFOPMEOBPCM.DDBEJLMCKHH offset mismatch");
UNITYSDK_DIAG_POP
