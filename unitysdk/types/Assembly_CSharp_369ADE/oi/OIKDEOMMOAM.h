#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hj/HJIOMFDJLLA.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OIKDEOMMOAM_CTOR_OFFSET UNITYSDK_OFFSET(0xCF8B5E0)
#define OIKDEOMMOAM_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xCF8B070)
#define OIKDEOMMOAM_SET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xCF8B080)
#define OIKDEOMMOAM_LHMKCOHPLMN_OFFSET UNITYSDK_OFFSET(0xCF8B090)
#define OIKDEOMMOAM_OFJNKCJKOLJ_OFFSET UNITYSDK_OFFSET(0xCF8B200)
#define OIKDEOMMOAM_NKBHOJIFPCC_OFFSET UNITYSDK_OFFSET(0xCF8B250)
#define OIKDEOMMOAM_MOPKGMOPEIC_OFFSET UNITYSDK_OFFSET(0xCF8B2A0)
#define OIKDEOMMOAM_JIENMEIDDFC_OFFSET UNITYSDK_OFFSET(0xCF8B3B0)
#define OIKDEOMMOAM_BGOMKDMBLKK_OFFSET UNITYSDK_OFFSET(0xCF8B4C0)
#define OIKDEOMMOAM_CLEAR_OFFSET UNITYSDK_OFFSET(0xCF8B580)

namespace offsets {
struct OIKDEOMMOAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56294u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FODBMMCKAEN = 0x10u;
    static constexpr ::std::size_t kField_GPKCGOLOJKC = 0x18u;
    static constexpr ::std::size_t kField_MIAJNJNECOG = 0x20u;
    static constexpr ::std::size_t kField_KDHPKOFLNFM = 0x28u;
    static constexpr ::std::size_t kField_m_ParamList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_DHPDILNLIPC = 0x38u;
    static constexpr ::std::size_t kField_PJGLBPCJFEK = 0x40u;
    static constexpr ::std::size_t kField_GGOJHJDPDFL = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF8B5E0u;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0xCF8B070u;
    static constexpr int kSlot_get_ParamList = 4;
    static constexpr ::std::uintptr_t kRva_set_ParamList = 0xCF8B080u;
    static constexpr int kSlot_set_ParamList = 5;
    static constexpr ::std::uintptr_t kRva_LHMKCOHPLMN = 0xCF8B090u;
    static constexpr ::std::uintptr_t kRva_OFJNKCJKOLJ = 0xCF8B200u;
    static constexpr ::std::uintptr_t kRva_NKBHOJIFPCC = 0xCF8B250u;
    static constexpr ::std::uintptr_t kRva_MOPKGMOPEIC = 0xCF8B2A0u;
    static constexpr ::std::uintptr_t kRva_JIENMEIDDFC = 0xCF8B3B0u;
    static constexpr ::std::uintptr_t kRva_BGOMKDMBLKK = 0xCF8B4C0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCF8B580u;
    static constexpr int kSlot_Clear = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIKDEOMMOAM_TypeDefinitionIndex = 56294u;
#pragma pack(push, 1)
class OIKDEOMMOAM : public ::Il2CppObject {
public:
    ::MOMODPMFIKE* FODBMMCKAEN; // 0x10
    ::RPG::GameCore::TaskContext* GPKCGOLOJKC; // 0x18
    ::RPG::GameCore::GameEntity* MIAJNJNECOG; // 0x20
    ::System::String* KDHPKOFLNFM; // 0x28
    ::KCFOCCAGGAN* m_ParamList_k_u_BackingField; // 0x30
    ::RPG::GameCore::FixPoint DHPDILNLIPC; // 0x38
    ::RPG::GameCore::FixPoint PJGLBPCJFEK; // 0x40
    ::RPG::GameCore::FixPoint GGOJHJDPDFL; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF8B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIKDEOMMOAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIKDEOMMOAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParamList = ::KCFOCCAGGAN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0xCF8B070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::KCFOCCAGGAN* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIKDEOMMOAM_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCFOCCAGGAN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIKDEOMMOAM_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KCFOCCAGGAN* CallVirtual_get_ParamList() {
        return ::unitysdk::invoke_virtual<::KCFOCCAGGAN*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ParamList = ::System::Void (*)(void*, ::KCFOCCAGGAN*, const ::MethodInfo*);
    struct Hook_set_ParamList { static constexpr ::std::uintptr_t rva = 0xCF8B080u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_ParamList"; using Fn = Fn_set_ParamList; };
    ::System::Void set_ParamList(::KCFOCCAGGAN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIKDEOMMOAM_SET_PARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCFOCCAGGAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIKDEOMMOAM_SET_PARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ParamList(::KCFOCCAGGAN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LHMKCOHPLMN = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_LHMKCOHPLMN { static constexpr ::std::uintptr_t rva = 0xCF8B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHMKCOHPLMN"; using Fn = Fn_LHMKCOHPLMN; };
    ::RPG::GameCore::GameEntity* LHMKCOHPLMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIKDEOMMOAM_LHMKCOHPLMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIKDEOMMOAM_LHMKCOHPLMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OFJNKCJKOLJ = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_OFJNKCJKOLJ { static constexpr ::std::uintptr_t rva = 0xCF8B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFJNKCJKOLJ"; using Fn = Fn_OFJNKCJKOLJ; };
    ::RPG::GameCore::FixPoint OFJNKCJKOLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIKDEOMMOAM_OFJNKCJKOLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIKDEOMMOAM_OFJNKCJKOLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKBHOJIFPCC = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_NKBHOJIFPCC { static constexpr ::std::uintptr_t rva = 0xCF8B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKBHOJIFPCC"; using Fn = Fn_NKBHOJIFPCC; };
    ::RPG::GameCore::FixPoint NKBHOJIFPCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIKDEOMMOAM_NKBHOJIFPCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIKDEOMMOAM_NKBHOJIFPCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOPKGMOPEIC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MOPKGMOPEIC { static constexpr ::std::uintptr_t rva = 0xCF8B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOPKGMOPEIC"; using Fn = Fn_MOPKGMOPEIC; };
    ::System::Boolean MOPKGMOPEIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIKDEOMMOAM_MOPKGMOPEIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIKDEOMMOAM_MOPKGMOPEIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JIENMEIDDFC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JIENMEIDDFC { static constexpr ::std::uintptr_t rva = 0xCF8B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIENMEIDDFC"; using Fn = Fn_JIENMEIDDFC; };
    ::System::Boolean JIENMEIDDFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIKDEOMMOAM_JIENMEIDDFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIKDEOMMOAM_JIENMEIDDFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BGOMKDMBLKK = ::OIKDEOMMOAM* (*)(::HJIOMFDJLLA, const ::MethodInfo*);
    struct Hook_BGOMKDMBLKK { static constexpr ::std::uintptr_t rva = 0xCF8B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGOMKDMBLKK"; using Fn = Fn_BGOMKDMBLKK; };
    static ::OIKDEOMMOAM* BGOMKDMBLKK(::HJIOMFDJLLA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIKDEOMMOAM_BGOMKDMBLKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OIKDEOMMOAM* (*)(::HJIOMFDJLLA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIKDEOMMOAM_BGOMKDMBLKK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCF8B580u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIKDEOMMOAM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIKDEOMMOAM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIKDEOMMOAM) == 0x50, "OIKDEOMMOAM size mismatch");
static_assert(offsetof(OIKDEOMMOAM, FODBMMCKAEN) == 0x10, "OIKDEOMMOAM.FODBMMCKAEN offset mismatch");
static_assert(offsetof(OIKDEOMMOAM, GPKCGOLOJKC) == 0x18, "OIKDEOMMOAM.GPKCGOLOJKC offset mismatch");
static_assert(offsetof(OIKDEOMMOAM, MIAJNJNECOG) == 0x20, "OIKDEOMMOAM.MIAJNJNECOG offset mismatch");
static_assert(offsetof(OIKDEOMMOAM, KDHPKOFLNFM) == 0x28, "OIKDEOMMOAM.KDHPKOFLNFM offset mismatch");
static_assert(offsetof(OIKDEOMMOAM, m_ParamList_k_u_BackingField) == 0x30, "OIKDEOMMOAM.m_ParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(OIKDEOMMOAM, DHPDILNLIPC) == 0x38, "OIKDEOMMOAM.DHPDILNLIPC offset mismatch");
static_assert(offsetof(OIKDEOMMOAM, PJGLBPCJFEK) == 0x40, "OIKDEOMMOAM.PJGLBPCJFEK offset mismatch");
static_assert(offsetof(OIKDEOMMOAM, GGOJHJDPDFL) == 0x48, "OIKDEOMMOAM.GGOJHJDPDFL offset mismatch");
UNITYSDK_DIAG_POP
