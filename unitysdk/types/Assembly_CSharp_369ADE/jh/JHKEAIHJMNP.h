#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHKEAIHJMNP_CTOR_OFFSET UNITYSDK_OFFSET(0xC0C1290)
#define JHKEAIHJMNP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC0C10F0)
#define JHKEAIHJMNP_DBJIDJAMDHD_OFFSET UNITYSDK_OFFSET(0xC0C13E0)
#define JHKEAIHJMNP_GPIDBEDJJBB_OFFSET UNITYSDK_OFFSET(0xC0C1520)
#define JHKEAIHJMNP_NJOBMENFBFJ_OFFSET UNITYSDK_OFFSET(0xC0C15C0)
#define JHKEAIHJMNP_BPMMEHNOOFG_OFFSET UNITYSDK_OFFSET(0xC0C17F0)
#define JHKEAIHJMNP_KLGAGBMENLB_OFFSET UNITYSDK_OFFSET(0xC0C16B0)
#define JHKEAIHJMNP_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0xC0C14C0)

namespace offsets {
struct JHKEAIHJMNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74854u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGCLEGKHOCB = 0x10u;
    static constexpr ::std::size_t kField_GANFMEPNBJK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0C1290u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC0C10F0u;
    static constexpr ::std::uintptr_t kRva_DBJIDJAMDHD = 0xC0C13E0u;
    static constexpr ::std::uintptr_t kRva_GPIDBEDJJBB = 0xC0C1520u;
    static constexpr ::std::uintptr_t kRva_NJOBMENFBFJ = 0xC0C15C0u;
    static constexpr ::std::uintptr_t kRva_BPMMEHNOOFG = 0xC0C17F0u;
    static constexpr ::std::uintptr_t kRva_KLGAGBMENLB = 0xC0C16B0u;
    static constexpr ::std::uintptr_t kRva_JKEONEEPIHH = 0xC0C14C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHKEAIHJMNP_TypeDefinitionIndex = 74854u;
#pragma pack(push, 1)
class JHKEAIHJMNP : public ::Il2CppObject {
public:
    ::Il2CppObject* MGCLEGKHOCB; // 0x10
    ::Il2CppObject* GANFMEPNBJK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0C1290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKEAIHJMNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKEAIHJMNP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JHKEAIHJMNP* (*)(::RPG::GameCore::BattleUIPanelType, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC0C10F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JHKEAIHJMNP* BPLPBPMEODA(::RPG::GameCore::BattleUIPanelType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKEAIHJMNP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JHKEAIHJMNP* (*)(::RPG::GameCore::BattleUIPanelType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKEAIHJMNP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DBJIDJAMDHD = ::System::Void (*)(void*, ::FMPCODLIOLG*, const ::MethodInfo*);
    struct Hook_DBJIDJAMDHD { static constexpr ::std::uintptr_t rva = 0xC0C13E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBJIDJAMDHD"; using Fn = Fn_DBJIDJAMDHD; };
    ::System::Void DBJIDJAMDHD(::FMPCODLIOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKEAIHJMNP_DBJIDJAMDHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMPCODLIOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKEAIHJMNP_DBJIDJAMDHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPIDBEDJJBB = ::System::Void (*)(void*, ::FMPCODLIOLG*, const ::MethodInfo*);
    struct Hook_GPIDBEDJJBB { static constexpr ::std::uintptr_t rva = 0xC0C1520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPIDBEDJJBB"; using Fn = Fn_GPIDBEDJJBB; };
    ::System::Void GPIDBEDJJBB(::FMPCODLIOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKEAIHJMNP_GPIDBEDJJBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMPCODLIOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKEAIHJMNP_GPIDBEDJJBB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJOBMENFBFJ = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_NJOBMENFBFJ { static constexpr ::std::uintptr_t rva = 0xC0C15C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJOBMENFBFJ"; using Fn = Fn_NJOBMENFBFJ; };
    ::System::Void NJOBMENFBFJ(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKEAIHJMNP_NJOBMENFBFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKEAIHJMNP_NJOBMENFBFJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPMMEHNOOFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BPMMEHNOOFG { static constexpr ::std::uintptr_t rva = 0xC0C17F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPMMEHNOOFG"; using Fn = Fn_BPMMEHNOOFG; };
    ::System::Void BPMMEHNOOFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKEAIHJMNP_BPMMEHNOOFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKEAIHJMNP_BPMMEHNOOFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLGAGBMENLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLGAGBMENLB { static constexpr ::std::uintptr_t rva = 0xC0C16B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLGAGBMENLB"; using Fn = Fn_KLGAGBMENLB; };
    ::System::Void KLGAGBMENLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKEAIHJMNP_KLGAGBMENLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKEAIHJMNP_KLGAGBMENLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKEONEEPIHH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JKEONEEPIHH { static constexpr ::std::uintptr_t rva = 0xC0C14C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKEONEEPIHH"; using Fn = Fn_JKEONEEPIHH; };
    ::System::Boolean JKEONEEPIHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKEAIHJMNP_JKEONEEPIHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKEAIHJMNP_JKEONEEPIHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHKEAIHJMNP) == 0x20, "JHKEAIHJMNP size mismatch");
static_assert(offsetof(JHKEAIHJMNP, MGCLEGKHOCB) == 0x10, "JHKEAIHJMNP.MGCLEGKHOCB offset mismatch");
static_assert(offsetof(JHKEAIHJMNP, GANFMEPNBJK) == 0x18, "JHKEAIHJMNP.GANFMEPNBJK offset mismatch");
UNITYSDK_DIAG_POP
