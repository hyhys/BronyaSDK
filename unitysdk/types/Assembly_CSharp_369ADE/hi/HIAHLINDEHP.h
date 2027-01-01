#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveAvatarPropertyType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HIAHLINDEHP_CTOR_OFFSET UNITYSDK_OFFSET(0x1779D220)
#define HIAHLINDEHP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1779D620)
#define HIAHLINDEHP_IHEFFDKFAOA_OFFSET UNITYSDK_OFFSET(0x1779D040)
#define HIAHLINDEHP_CBJLPOGLLOG_OFFSET UNITYSDK_OFFSET(0x1779D080)
#define HIAHLINDEHP_GET_IDLELIVEPROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0x1779D0E0)
#define HIAHLINDEHP_SET_IDLELIVEPROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0x1779D0F0)
#define HIAHLINDEHP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1779D100)
#define HIAHLINDEHP_CGCDDHBEIEO_OFFSET UNITYSDK_OFFSET(0x1779D970)
#define HIAHLINDEHP_OBLBGMKAIFD_OFFSET UNITYSDK_OFFSET(0x1779E3A0)
#define HIAHLINDEHP_PAALJDJAMDK_OFFSET UNITYSDK_OFFSET(0x1779E8E0)

namespace offsets {
struct HIAHLINDEHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78901u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BCGEKLGHMFI = 0x10u;
    static constexpr ::std::size_t kField_ILOBNLFGNBM = 0x28u;
    static constexpr ::std::size_t kField_NHKBABFADEK = 0x30u;
    static constexpr ::std::size_t kField_FADILKPGCEM = 0x48u;
    static constexpr ::std::size_t kField_MLCCAFBJIJD = 0x50u;
    static constexpr ::std::size_t kField_BECGKKEKNGI = 0x68u;
    static constexpr ::std::size_t kField_GFLDACJFAAO = 0x80u;
    static constexpr ::std::size_t kField_m_IdleLivePropertyType_k_u_BackingField = 0x84u;
    static constexpr ::std::size_t kField_IFFGPNJIIJI = 0x88u;
    static constexpr ::std::size_t kField_FKFFDCCCGFE = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1779D220u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1779D620u;
    static constexpr ::std::uintptr_t kRva_IHEFFDKFAOA = 0x1779D040u;
    static constexpr ::std::uintptr_t kRva_CBJLPOGLLOG = 0x1779D080u;
    static constexpr ::std::uintptr_t kRva_get_IdleLivePropertyType = 0x1779D0E0u;
    static constexpr ::std::uintptr_t kRva_set_IdleLivePropertyType = 0x1779D0F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1779D100u;
    static constexpr ::std::uintptr_t kRva_CGCDDHBEIEO = 0x1779D970u;
    static constexpr ::std::uintptr_t kRva_OBLBGMKAIFD = 0x1779E3A0u;
    static constexpr ::std::uintptr_t kRva_PAALJDJAMDK = 0x1779E8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIAHLINDEHP_TypeDefinitionIndex = 78901u;
#pragma pack(push, 1)
class HIAHLINDEHP : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal BCGEKLGHMFI; // 0x10
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDecimal>* ILOBNLFGNBM; // 0x28
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal NHKBABFADEK; // 0x30
    ::System::String* FADILKPGCEM; // 0x48
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal MLCCAFBJIJD; // 0x50
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal BECGKKEKNGI; // 0x68
    ::System::Boolean GFLDACJFAAO; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::RPG::GameCore::IdleLiveAvatarPropertyType m_IdleLivePropertyType_k_u_BackingField; // 0x84
    ::RPG::GameCore::FixPoint IFFGPNJIIJI; // 0x88
    ::RPG::Client::TextID FKFFDCCCGFE; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveEquipPropertyRow*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1779D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveEquipPropertyRow* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIAHLINDEHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveEquipPropertyRow*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIAHLINDEHP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyType, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1779D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::IdleLiveAvatarPropertyType a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, ::RPG::GameCore::FixPoint a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIAHLINDEHP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyType, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIAHLINDEHP_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IHEFFDKFAOA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IHEFFDKFAOA { static constexpr ::std::uintptr_t rva = 0x1779D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHEFFDKFAOA"; using Fn = Fn_IHEFFDKFAOA; };
    ::System::String* IHEFFDKFAOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIAHLINDEHP_IHEFFDKFAOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIAHLINDEHP_IHEFFDKFAOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CBJLPOGLLOG = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_CBJLPOGLLOG { static constexpr ::std::uintptr_t rva = 0x1779D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBJLPOGLLOG"; using Fn = Fn_CBJLPOGLLOG; };
    ::RPG::Client::TextID CBJLPOGLLOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIAHLINDEHP_CBJLPOGLLOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIAHLINDEHP_CBJLPOGLLOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IdleLivePropertyType = ::RPG::GameCore::IdleLiveAvatarPropertyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_IdleLivePropertyType { static constexpr ::std::uintptr_t rva = 0x1779D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IdleLivePropertyType"; using Fn = Fn_get_IdleLivePropertyType; };
    ::RPG::GameCore::IdleLiveAvatarPropertyType get_IdleLivePropertyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIAHLINDEHP_GET_IDLELIVEPROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IdleLiveAvatarPropertyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIAHLINDEHP_GET_IDLELIVEPROPERTYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IdleLivePropertyType = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*);
    struct Hook_set_IdleLivePropertyType { static constexpr ::std::uintptr_t rva = 0x1779D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IdleLivePropertyType"; using Fn = Fn_set_IdleLivePropertyType; };
    ::System::Void set_IdleLivePropertyType(::RPG::GameCore::IdleLiveAvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIAHLINDEHP_SET_IDLELIVEPROPERTYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIAHLINDEHP_SET_IDLELIVEPROPERTYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HIAHLINDEHP* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1779D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HIAHLINDEHP* BPLPBPMEODA(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIAHLINDEHP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIAHLINDEHP* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIAHLINDEHP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CGCDDHBEIEO = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_CGCDDHBEIEO { static constexpr ::std::uintptr_t rva = 0x1779D970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGCDDHBEIEO"; using Fn = Fn_CGCDDHBEIEO; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal CGCDDHBEIEO(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIAHLINDEHP_CGCDDHBEIEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIAHLINDEHP_CGCDDHBEIEO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OBLBGMKAIFD = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_OBLBGMKAIFD { static constexpr ::std::uintptr_t rva = 0x1779E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBLBGMKAIFD"; using Fn = Fn_OBLBGMKAIFD; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal OBLBGMKAIFD(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIAHLINDEHP_OBLBGMKAIFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIAHLINDEHP_OBLBGMKAIFD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAALJDJAMDK = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*);
    struct Hook_PAALJDJAMDK { static constexpr ::std::uintptr_t rva = 0x1779E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAALJDJAMDK"; using Fn = Fn_PAALJDJAMDK; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal PAALJDJAMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIAHLINDEHP_PAALJDJAMDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIAHLINDEHP_PAALJDJAMDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIAHLINDEHP) == 0xA0, "HIAHLINDEHP size mismatch");
static_assert(offsetof(HIAHLINDEHP, BCGEKLGHMFI) == 0x10, "HIAHLINDEHP.BCGEKLGHMFI offset mismatch");
static_assert(offsetof(HIAHLINDEHP, ILOBNLFGNBM) == 0x28, "HIAHLINDEHP.ILOBNLFGNBM offset mismatch");
static_assert(offsetof(HIAHLINDEHP, NHKBABFADEK) == 0x30, "HIAHLINDEHP.NHKBABFADEK offset mismatch");
static_assert(offsetof(HIAHLINDEHP, FADILKPGCEM) == 0x48, "HIAHLINDEHP.FADILKPGCEM offset mismatch");
static_assert(offsetof(HIAHLINDEHP, MLCCAFBJIJD) == 0x50, "HIAHLINDEHP.MLCCAFBJIJD offset mismatch");
static_assert(offsetof(HIAHLINDEHP, BECGKKEKNGI) == 0x68, "HIAHLINDEHP.BECGKKEKNGI offset mismatch");
static_assert(offsetof(HIAHLINDEHP, GFLDACJFAAO) == 0x80, "HIAHLINDEHP.GFLDACJFAAO offset mismatch");
static_assert(offsetof(HIAHLINDEHP, m_IdleLivePropertyType_k_u_BackingField) == 0x84, "HIAHLINDEHP.m_IdleLivePropertyType_k_u_BackingField offset mismatch");
static_assert(offsetof(HIAHLINDEHP, IFFGPNJIIJI) == 0x88, "HIAHLINDEHP.IFFGPNJIIJI offset mismatch");
static_assert(offsetof(HIAHLINDEHP, FKFFDCCCGFE) == 0x90, "HIAHLINDEHP.FKFFDCCCGFE offset mismatch");
UNITYSDK_DIAG_POP
