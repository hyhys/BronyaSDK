#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EEEGMGNPFKF_CTOR_OFFSET UNITYSDK_OFFSET(0x15D3A2A0)
#define EEEGMGNPFKF_KLGMCMHHIDG_OFFSET UNITYSDK_OFFSET(0x15D39D50)
#define EEEGMGNPFKF_AOADKOMNOCK_OFFSET UNITYSDK_OFFSET(0x15D39E30)
#define EEEGMGNPFKF_HAIEJENPAMD_OFFSET UNITYSDK_OFFSET(0x15D39EC0)
#define EEEGMGNPFKF_MDGNJPIMCPH_OFFSET UNITYSDK_OFFSET(0x15D39F60)

namespace offsets {
struct EEEGMGNPFKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79956u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPKJILJDNNE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D3A2A0u;
    static constexpr ::std::uintptr_t kRva_KLGMCMHHIDG = 0x15D39D50u;
    static constexpr ::std::uintptr_t kRva_AOADKOMNOCK = 0x15D39E30u;
    static constexpr ::std::uintptr_t kRva_HAIEJENPAMD = 0x15D39EC0u;
    static constexpr ::std::uintptr_t kRva_MDGNJPIMCPH = 0x15D39F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEEGMGNPFKF_TypeDefinitionIndex = 79956u;
#pragma pack(push, 1)
class EEEGMGNPFKF : public ::Il2CppObject {
public:
    ::Il2CppList<::OANPJOPHFHP*>* HPKJILJDNNE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D3A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEEGMGNPFKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEEGMGNPFKF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLGMCMHHIDG = ::System::Void (*)(void*, ::OANPJOPHFHP*, const ::MethodInfo*);
    struct Hook_KLGMCMHHIDG { static constexpr ::std::uintptr_t rva = 0x15D39D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLGMCMHHIDG"; using Fn = Fn_KLGMCMHHIDG; };
    ::System::Void KLGMCMHHIDG(::OANPJOPHFHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEEGMGNPFKF_KLGMCMHHIDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OANPJOPHFHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEEGMGNPFKF_KLGMCMHHIDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOADKOMNOCK = ::System::Void (*)(void*, ::OANPJOPHFHP*, const ::MethodInfo*);
    struct Hook_AOADKOMNOCK { static constexpr ::std::uintptr_t rva = 0x15D39E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOADKOMNOCK"; using Fn = Fn_AOADKOMNOCK; };
    ::System::Void AOADKOMNOCK(::OANPJOPHFHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEEGMGNPFKF_AOADKOMNOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OANPJOPHFHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEEGMGNPFKF_AOADKOMNOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAIEJENPAMD = ::RPG::Client::ChenLingBattle::SoldierProperty* (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*);
    struct Hook_HAIEJENPAMD { static constexpr ::std::uintptr_t rva = 0x15D39EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAIEJENPAMD"; using Fn = Fn_HAIEJENPAMD; };
    ::RPG::Client::ChenLingBattle::SoldierProperty* HAIEJENPAMD(::GLBAOKOHKCF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEEGMGNPFKF_HAIEJENPAMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::SoldierProperty* (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEEGMGNPFKF_HAIEJENPAMD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDGNJPIMCPH = ::RPG::GameCore::FixPoint (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*);
    struct Hook_MDGNJPIMCPH { static constexpr ::std::uintptr_t rva = 0x15D39F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDGNJPIMCPH"; using Fn = Fn_MDGNJPIMCPH; };
    ::RPG::GameCore::FixPoint MDGNJPIMCPH(::GLBAOKOHKCF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEEGMGNPFKF_MDGNJPIMCPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEEGMGNPFKF_MDGNJPIMCPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEEGMGNPFKF) == 0x18, "EEEGMGNPFKF size mismatch");
static_assert(offsetof(EEEGMGNPFKF, HPKJILJDNNE) == 0x10, "EEEGMGNPFKF.HPKJILJDNNE offset mismatch");
UNITYSDK_DIAG_POP
