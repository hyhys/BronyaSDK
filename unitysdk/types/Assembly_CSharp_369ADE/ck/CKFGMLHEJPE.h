#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"

#define CKFGMLHEJPE_CTOR_OFFSET UNITYSDK_OFFSET(0xEAA2B40)
#define CKFGMLHEJPE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xEAA2AB0)
#define CKFGMLHEJPE_OLGDCGGNABH_OFFSET UNITYSDK_OFFSET(0xEAA2B50)
#define CKFGMLHEJPE_GET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xEAA2BA0)
#define CKFGMLHEJPE_HOAAFLKILJL_OFFSET UNITYSDK_OFFSET(0xEAA2BE0)
#define CKFGMLHEJPE_MJEKFMOJPJJ_OFFSET UNITYSDK_OFFSET(0xEAA2CE0)
#define CKFGMLHEJPE_PADPNJGCPBJ_OFFSET UNITYSDK_OFFSET(0xEAA2C80)

namespace offsets {
struct CKFGMLHEJPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75344u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MDPMKJHENGC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAA2B40u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xEAA2AB0u;
    static constexpr ::std::uintptr_t kRva_OLGDCGGNABH = 0xEAA2B50u;
    static constexpr int kSlot_OLGDCGGNABH = 4;
    static constexpr ::std::uintptr_t kRva_get_DamageType = 0xEAA2BA0u;
    static constexpr int kSlot_get_DamageType = 5;
    static constexpr ::std::uintptr_t kRva_HOAAFLKILJL = 0xEAA2BE0u;
    static constexpr int kSlot_HOAAFLKILJL = 6;
    static constexpr ::std::uintptr_t kRva_MJEKFMOJPJJ = 0xEAA2CE0u;
    static constexpr int kSlot_MJEKFMOJPJJ = 7;
    static constexpr ::std::uintptr_t kRva_PADPNJGCPBJ = 0xEAA2C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKFGMLHEJPE_TypeDefinitionIndex = 75344u;
#pragma pack(push, 1)
class CKFGMLHEJPE : public ::Il2CppObject {
public:
    ::RPG::GameCore::AttackDamageType MDPMKJHENGC; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAA2B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFGMLHEJPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFGMLHEJPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CKFGMLHEJPE* (*)(::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xEAA2AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CKFGMLHEJPE* BPLPBPMEODA(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFGMLHEJPE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CKFGMLHEJPE* (*)(::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFGMLHEJPE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OLGDCGGNABH = ::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_OLGDCGGNABH { static constexpr ::std::uintptr_t rva = 0xEAA2B50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OLGDCGGNABH"; using Fn = Fn_OLGDCGGNABH; };
    ::System::Void OLGDCGGNABH(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFGMLHEJPE_OLGDCGGNABH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFGMLHEJPE_OLGDCGGNABH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OLGDCGGNABH(::RPG::GameCore::AttackDamageType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_DamageType = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageType { static constexpr ::std::uintptr_t rva = 0xEAA2BA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_DamageType"; using Fn = Fn_get_DamageType; };
    ::RPG::GameCore::AttackDamageType get_DamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFGMLHEJPE_GET_DAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFGMLHEJPE_GET_DAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AttackDamageType CallVirtual_get_DamageType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AttackDamageType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HOAAFLKILJL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HOAAFLKILJL { static constexpr ::std::uintptr_t rva = 0xEAA2BE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HOAAFLKILJL"; using Fn = Fn_HOAAFLKILJL; };
    ::System::String* HOAAFLKILJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFGMLHEJPE_HOAAFLKILJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFGMLHEJPE_HOAAFLKILJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_HOAAFLKILJL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MJEKFMOJPJJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MJEKFMOJPJJ { static constexpr ::std::uintptr_t rva = 0xEAA2CE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MJEKFMOJPJJ"; using Fn = Fn_MJEKFMOJPJJ; };
    ::System::String* MJEKFMOJPJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFGMLHEJPE_MJEKFMOJPJJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFGMLHEJPE_MJEKFMOJPJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MJEKFMOJPJJ() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PADPNJGCPBJ = ::RPG::GameCore::DamageTypeRow* (*)(void*, const ::MethodInfo*);
    struct Hook_PADPNJGCPBJ { static constexpr ::std::uintptr_t rva = 0xEAA2C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PADPNJGCPBJ"; using Fn = Fn_PADPNJGCPBJ; };
    ::RPG::GameCore::DamageTypeRow* PADPNJGCPBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKFGMLHEJPE_PADPNJGCPBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DamageTypeRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKFGMLHEJPE_PADPNJGCPBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKFGMLHEJPE) == 0x18, "CKFGMLHEJPE size mismatch");
static_assert(offsetof(CKFGMLHEJPE, MDPMKJHENGC) == 0x10, "CKFGMLHEJPE.MDPMKJHENGC offset mismatch");
UNITYSDK_DIAG_POP
