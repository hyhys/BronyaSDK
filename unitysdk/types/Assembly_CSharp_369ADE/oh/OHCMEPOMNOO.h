#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournMode.h"

#define OHCMEPOMNOO_CTOR_OFFSET UNITYSDK_OFFSET(0xCF45D00)
#define OHCMEPOMNOO_FENJPHODMLN_OFFSET UNITYSDK_OFFSET(0xCF434E0)
#define OHCMEPOMNOO_CLEAR_OFFSET UNITYSDK_OFFSET(0xCF43530)
#define OHCMEPOMNOO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF43580)
#define OHCMEPOMNOO_DJMAKDCNPDA_OFFSET UNITYSDK_OFFSET(0xCF435D0)
#define OHCMEPOMNOO_EFPFOMHCBAD_OFFSET UNITYSDK_OFFSET(0xCF436A0)
#define OHCMEPOMNOO_CHLLIFANPHB_OFFSET UNITYSDK_OFFSET(0xCF45180)

namespace offsets {
struct OHCMEPOMNOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70692u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OAOHOIOCPAE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF45D00u;
    static constexpr ::std::uintptr_t kRva_FENJPHODMLN = 0xCF434E0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCF43530u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCF43580u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_DJMAKDCNPDA = 0xCF435D0u;
    static constexpr int kSlot_DJMAKDCNPDA = 4;
    static constexpr ::std::uintptr_t kRva_EFPFOMHCBAD = 0xCF436A0u;
    static constexpr ::std::uintptr_t kRva_CHLLIFANPHB = 0xCF45180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHCMEPOMNOO_TypeDefinitionIndex = 70692u;
#pragma pack(push, 1)
class OHCMEPOMNOO : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueTournMode OAOHOIOCPAE; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF45D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHCMEPOMNOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHCMEPOMNOO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FENJPHODMLN = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*);
    struct Hook_FENJPHODMLN { static constexpr ::std::uintptr_t rva = 0xCF434E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FENJPHODMLN"; using Fn = Fn_FENJPHODMLN; };
    ::System::Void FENJPHODMLN(::RPG::GameCore::RogueTournMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHCMEPOMNOO_FENJPHODMLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHCMEPOMNOO_FENJPHODMLN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCF43530u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHCMEPOMNOO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHCMEPOMNOO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCF43580u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHCMEPOMNOO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHCMEPOMNOO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DJMAKDCNPDA = ::System::Boolean (*)(void*, ::RPG::Client::IRogueTournBuildRefDataItem*, ::System::Exception**, const ::MethodInfo*);
    struct Hook_DJMAKDCNPDA { static constexpr ::std::uintptr_t rva = 0xCF435D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DJMAKDCNPDA"; using Fn = Fn_DJMAKDCNPDA; };
    ::System::Boolean DJMAKDCNPDA(::RPG::Client::IRogueTournBuildRefDataItem* a1, ::System::Exception** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHCMEPOMNOO_DJMAKDCNPDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IRogueTournBuildRefDataItem*, ::System::Exception**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHCMEPOMNOO_DJMAKDCNPDA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DJMAKDCNPDA(::RPG::Client::IRogueTournBuildRefDataItem* a1, ::System::Exception** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_EFPFOMHCBAD = ::System::Void (*)(void*, ::RPG::Client::IRogueTournBuildRefDataItem*, const ::MethodInfo*);
    struct Hook_EFPFOMHCBAD { static constexpr ::std::uintptr_t rva = 0xCF436A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFPFOMHCBAD"; using Fn = Fn_EFPFOMHCBAD; };
    ::System::Void EFPFOMHCBAD(::RPG::Client::IRogueTournBuildRefDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHCMEPOMNOO_EFPFOMHCBAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournBuildRefDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHCMEPOMNOO_EFPFOMHCBAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHLLIFANPHB = ::System::Void (*)(void*, ::RPG::Client::IRogueTournBuildRefDataItem*, const ::MethodInfo*);
    struct Hook_CHLLIFANPHB { static constexpr ::std::uintptr_t rva = 0xCF45180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHLLIFANPHB"; using Fn = Fn_CHLLIFANPHB; };
    ::System::Void CHLLIFANPHB(::RPG::Client::IRogueTournBuildRefDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHCMEPOMNOO_CHLLIFANPHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournBuildRefDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHCMEPOMNOO_CHLLIFANPHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHCMEPOMNOO) == 0x18, "OHCMEPOMNOO size mismatch");
static_assert(offsetof(OHCMEPOMNOO, OAOHOIOCPAE) == 0x10, "OHCMEPOMNOO.OAOHOIOCPAE offset mismatch");
UNITYSDK_DIAG_POP
