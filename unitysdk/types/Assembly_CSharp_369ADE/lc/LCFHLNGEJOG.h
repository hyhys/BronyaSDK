#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/op/OpponentRole.h"

#define LCFHLNGEJOG_CTOR_OFFSET UNITYSDK_OFFSET(0xC5F0540)
#define LCFHLNGEJOG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC5F0140)
#define LCFHLNGEJOG_CLEAR_OFFSET UNITYSDK_OFFSET(0xC5F01B0)
#define LCFHLNGEJOG_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xC5F0220)
#define LCFHLNGEJOG_CONFIAMBBBC_OFFSET UNITYSDK_OFFSET(0xC5F0310)
#define LCFHLNGEJOG_PFMFPOLDNKN_OFFSET UNITYSDK_OFFSET(0xC5F0280)
#define LCFHLNGEJOG_CHMCDLLLDNE_OFFSET UNITYSDK_OFFSET(0xC5F0480)

namespace offsets {
struct LCFHLNGEJOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68996u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPINJBJLCBB = 0x20u;
    static constexpr ::std::size_t kField_DIINOIHGGHD = 0x28u;
    static constexpr ::std::size_t kField_EHCJLGODALF = 0x29u;
    static constexpr ::std::size_t kField_IAMKAPIJLGP = 0x2Cu;
    static constexpr ::std::size_t kField_BDPIMPJOJBK = 0x30u;
    static constexpr ::std::size_t kField_JLOOPPGEADG = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5F0540u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC5F0140u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC5F01B0u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xC5F0220u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_CONFIAMBBBC = 0xC5F0310u;
    static constexpr ::std::uintptr_t kRva_PFMFPOLDNKN = 0xC5F0280u;
    static constexpr ::std::uintptr_t kRva_CHMCDLLLDNE = 0xC5F0480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCFHLNGEJOG_TypeDefinitionIndex = 68996u;
#pragma pack(push, 1)
class LCFHLNGEJOG : public ::MLKDDLHNNHH {
public:
    ::RPG::Client::LittleGame::Match3EnergyViewStateBuffer* HPINJBJLCBB; // 0x20
    ::System::Boolean DIINOIHGGHD; // 0x28
    ::System::Boolean EHCJLGODALF; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::UInt32 IAMKAPIJLGP; // 0x2C
    ::RPG::Client::LittleGame::Match3::OpponentRole BDPIMPJOJBK; // 0x30
    ::System::UInt32 JLOOPPGEADG; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5F0540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCFHLNGEJOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCFHLNGEJOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LCFHLNGEJOG* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC5F0140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LCFHLNGEJOG* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCFHLNGEJOG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LCFHLNGEJOG* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCFHLNGEJOG_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC5F01B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCFHLNGEJOG_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCFHLNGEJOG_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xC5F0220u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCFHLNGEJOG_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCFHLNGEJOG_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CONFIAMBBBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CONFIAMBBBC { static constexpr ::std::uintptr_t rva = 0xC5F0310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CONFIAMBBBC"; using Fn = Fn_CONFIAMBBBC; };
    ::System::Void CONFIAMBBBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCFHLNGEJOG_CONFIAMBBBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCFHLNGEJOG_CONFIAMBBBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PFMFPOLDNKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PFMFPOLDNKN { static constexpr ::std::uintptr_t rva = 0xC5F0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFMFPOLDNKN"; using Fn = Fn_PFMFPOLDNKN; };
    ::System::Void PFMFPOLDNKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCFHLNGEJOG_PFMFPOLDNKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCFHLNGEJOG_PFMFPOLDNKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHMCDLLLDNE = ::RPG::Client::MatchThreeGameOpponent* (*)(void*, const ::MethodInfo*);
    struct Hook_CHMCDLLLDNE { static constexpr ::std::uintptr_t rva = 0xC5F0480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHMCDLLLDNE"; using Fn = Fn_CHMCDLLLDNE; };
    ::RPG::Client::MatchThreeGameOpponent* CHMCDLLLDNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCFHLNGEJOG_CHMCDLLLDNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeGameOpponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCFHLNGEJOG_CHMCDLLLDNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCFHLNGEJOG) == 0x38, "LCFHLNGEJOG size mismatch");
static_assert(offsetof(LCFHLNGEJOG, HPINJBJLCBB) == 0x20, "LCFHLNGEJOG.HPINJBJLCBB offset mismatch");
static_assert(offsetof(LCFHLNGEJOG, DIINOIHGGHD) == 0x28, "LCFHLNGEJOG.DIINOIHGGHD offset mismatch");
static_assert(offsetof(LCFHLNGEJOG, EHCJLGODALF) == 0x29, "LCFHLNGEJOG.EHCJLGODALF offset mismatch");
static_assert(offsetof(LCFHLNGEJOG, IAMKAPIJLGP) == 0x2C, "LCFHLNGEJOG.IAMKAPIJLGP offset mismatch");
static_assert(offsetof(LCFHLNGEJOG, BDPIMPJOJBK) == 0x30, "LCFHLNGEJOG.BDPIMPJOJBK offset mismatch");
static_assert(offsetof(LCFHLNGEJOG, JLOOPPGEADG) == 0x34, "LCFHLNGEJOG.JLOOPPGEADG offset mismatch");
UNITYSDK_DIAG_POP
