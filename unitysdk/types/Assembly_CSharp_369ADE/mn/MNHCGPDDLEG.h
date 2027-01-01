#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fn/FNIDIOCNBBI.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/op/OpponentRole.h"

#define MNHCGPDDLEG_CTOR_OFFSET UNITYSDK_OFFSET(0xCA5DC40)
#define MNHCGPDDLEG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCA5DA50)
#define MNHCGPDDLEG_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xCA5DAD0)
#define MNHCGPDDLEG_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xCA5DB20)
#define MNHCGPDDLEG_LGAOOKPFIMF_OFFSET UNITYSDK_OFFSET(0xCA5DBF0)

namespace offsets {
struct MNHCGPDDLEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68985u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AOCLHNKNJHM = 0x28u;
    static constexpr ::std::size_t kField_BOKJJKFCFME = 0x2Cu;
    static constexpr ::std::size_t kField_BDPIMPJOJBK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA5DC40u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCA5DA50u;
    static constexpr ::std::uintptr_t kRva_OnClear = 0xCA5DAD0u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xCA5DB20u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_LGAOOKPFIMF = 0xCA5DBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNHCGPDDLEG_TypeDefinitionIndex = 68985u;
#pragma pack(push, 1)
class MNHCGPDDLEG : public ::FNIDIOCNBBI {
public:
    ::System::UInt32 AOCLHNKNJHM; // 0x28
    ::System::UInt32 BOKJJKFCFME; // 0x2C
    ::RPG::Client::LittleGame::Match3::OpponentRole BDPIMPJOJBK; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA5DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNHCGPDDLEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNHCGPDDLEG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MNHCGPDDLEG* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCA5DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MNHCGPDDLEG* BPLPBPMEODA(::RPG::Client::MatchThreeBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNHCGPDDLEG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNHCGPDDLEG* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNHCGPDDLEG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0xCA5DAD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNHCGPDDLEG_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNHCGPDDLEG_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xCA5DB20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNHCGPDDLEG_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNHCGPDDLEG_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LGAOOKPFIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAOOKPFIMF { static constexpr ::std::uintptr_t rva = 0xCA5DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAOOKPFIMF"; using Fn = Fn_LGAOOKPFIMF; };
    ::System::Void LGAOOKPFIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNHCGPDDLEG_LGAOOKPFIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNHCGPDDLEG_LGAOOKPFIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNHCGPDDLEG) == 0x38, "MNHCGPDDLEG size mismatch");
static_assert(offsetof(MNHCGPDDLEG, AOCLHNKNJHM) == 0x28, "MNHCGPDDLEG.AOCLHNKNJHM offset mismatch");
static_assert(offsetof(MNHCGPDDLEG, BOKJJKFCFME) == 0x2C, "MNHCGPDDLEG.BOKJJKFCFME offset mismatch");
static_assert(offsetof(MNHCGPDDLEG, BDPIMPJOJBK) == 0x30, "MNHCGPDDLEG.BDPIMPJOJBK offset mismatch");
UNITYSDK_DIAG_POP
