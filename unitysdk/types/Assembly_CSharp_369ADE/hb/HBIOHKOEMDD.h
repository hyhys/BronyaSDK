#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBIOHKOEMDD_PPDAGPPKEJD_OFFSET UNITYSDK_OFFSET(0x176692B0)
#define HBIOHKOEMDD_MDOJINMKBJM_OFFSET UNITYSDK_OFFSET(0x17669630)
#define HBIOHKOEMDD_GIDCHPLENHJ_OFFSET UNITYSDK_OFFSET(0x17669480)
#define HBIOHKOEMDD_ACJCNEMDIMO_OFFSET UNITYSDK_OFFSET(0x176697F0)
#define HBIOHKOEMDD_LMENDICPCFG_OFFSET UNITYSDK_OFFSET(0x1766A110)
#define HBIOHKOEMDD_DGBALOPJACH_OFFSET UNITYSDK_OFFSET(0x17669E80)
#define HBIOHKOEMDD_KJNEENLJCKH_OFFSET UNITYSDK_OFFSET(0x1766A610)
#define HBIOHKOEMDD_BHPPAOPKNLN_OFFSET UNITYSDK_OFFSET(0x1766A030)
#define HBIOHKOEMDD_JFBFADEGHIA_OFFSET UNITYSDK_OFFSET(0x1766A0A0)
#define HBIOHKOEMDD_EIIMJHKLELE_OFFSET UNITYSDK_OFFSET(0x17669DA0)

namespace offsets {
struct HBIOHKOEMDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69866u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PPDAGPPKEJD = 0x176692B0u;
    static constexpr ::std::uintptr_t kRva_MDOJINMKBJM = 0x17669630u;
    static constexpr ::std::uintptr_t kRva_GIDCHPLENHJ = 0x17669480u;
    static constexpr ::std::uintptr_t kRva_ACJCNEMDIMO = 0x176697F0u;
    static constexpr ::std::uintptr_t kRva_LMENDICPCFG = 0x1766A110u;
    static constexpr ::std::uintptr_t kRva_DGBALOPJACH = 0x17669E80u;
    static constexpr ::std::uintptr_t kRva_KJNEENLJCKH = 0x1766A610u;
    static constexpr ::std::uintptr_t kRva_BHPPAOPKNLN = 0x1766A030u;
    static constexpr ::std::uintptr_t kRva_JFBFADEGHIA = 0x1766A0A0u;
    static constexpr ::std::uintptr_t kRva_EIIMJHKLELE = 0x17669DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBIOHKOEMDD_TypeDefinitionIndex = 69866u;
#pragma pack(push, 1)
class HBIOHKOEMDD : public ::Il2CppObject {
public:
    using FDJLIGGFCOM = ::HBIOHKOEMDD__FDJLIGGFCOM;
    using u_u_c_u_DisplayClass1_0 = ::HBIOHKOEMDD__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass2_0 = ::HBIOHKOEMDD__u_u_c_u_DisplayClass2_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PPDAGPPKEJD = ::System::Void (*)(::HJCHNOIBJCA*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_PPDAGPPKEJD { static constexpr ::std::uintptr_t rva = 0x176692B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPDAGPPKEJD"; using Fn = Fn_PPDAGPPKEJD; };
    static ::System::Void PPDAGPPKEJD(::HJCHNOIBJCA* a1, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIOHKOEMDD_PPDAGPPKEJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HJCHNOIBJCA*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIOHKOEMDD_PPDAGPPKEJD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MDOJINMKBJM = ::System::Void (*)(::HJCHNOIBJCA*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MDOJINMKBJM { static constexpr ::std::uintptr_t rva = 0x17669630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDOJINMKBJM"; using Fn = Fn_MDOJINMKBJM; };
    static ::System::Void MDOJINMKBJM(::HJCHNOIBJCA* a1, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a2, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIOHKOEMDD_MDOJINMKBJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HJCHNOIBJCA*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIOHKOEMDD_MDOJINMKBJM_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GIDCHPLENHJ = ::Il2CppDictionary<::RPG::AvatarSystem::IAvatar*, ::System::Int32>* (*)(::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_GIDCHPLENHJ { static constexpr ::std::uintptr_t rva = 0x17669480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIDCHPLENHJ"; using Fn = Fn_GIDCHPLENHJ; };
    static ::Il2CppDictionary<::RPG::AvatarSystem::IAvatar*, ::System::Int32>* GIDCHPLENHJ(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIOHKOEMDD_GIDCHPLENHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::AvatarSystem::IAvatar*, ::System::Int32>* (*)(::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIOHKOEMDD_GIDCHPLENHJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ACJCNEMDIMO = ::System::Int32 (*)(::HBIOHKOEMDD__FDJLIGGFCOM*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_ACJCNEMDIMO { static constexpr ::std::uintptr_t rva = 0x176697F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACJCNEMDIMO"; using Fn = Fn_ACJCNEMDIMO; };
    static ::System::Int32 ACJCNEMDIMO(::HBIOHKOEMDD__FDJLIGGFCOM* a1, ::RPG::AvatarSystem::IAvatar* a2, ::RPG::AvatarSystem::IAvatar* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIOHKOEMDD_ACJCNEMDIMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::HBIOHKOEMDD__FDJLIGGFCOM*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIOHKOEMDD_ACJCNEMDIMO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LMENDICPCFG = ::System::Int32 (*)(::HBIOHKOEMDD__FDJLIGGFCOM*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_LMENDICPCFG { static constexpr ::std::uintptr_t rva = 0x1766A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMENDICPCFG"; using Fn = Fn_LMENDICPCFG; };
    static ::System::Int32 LMENDICPCFG(::HBIOHKOEMDD__FDJLIGGFCOM* a1, ::RPG::AvatarSystem::IAvatar* a2, ::RPG::AvatarSystem::IAvatar* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIOHKOEMDD_LMENDICPCFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::HBIOHKOEMDD__FDJLIGGFCOM*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIOHKOEMDD_LMENDICPCFG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DGBALOPJACH = ::System::Int32 (*)(::HBIOHKOEMDD__FDJLIGGFCOM*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DGBALOPJACH { static constexpr ::std::uintptr_t rva = 0x17669E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGBALOPJACH"; using Fn = Fn_DGBALOPJACH; };
    static ::System::Int32 DGBALOPJACH(::HBIOHKOEMDD__FDJLIGGFCOM* a1, ::RPG::AvatarSystem::IAvatar* a2, ::RPG::AvatarSystem::IAvatar* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIOHKOEMDD_DGBALOPJACH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::HBIOHKOEMDD__FDJLIGGFCOM*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIOHKOEMDD_DGBALOPJACH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KJNEENLJCKH = ::System::Int32 (*)(::HBIOHKOEMDD__FDJLIGGFCOM*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_KJNEENLJCKH { static constexpr ::std::uintptr_t rva = 0x1766A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJNEENLJCKH"; using Fn = Fn_KJNEENLJCKH; };
    static ::System::Int32 KJNEENLJCKH(::HBIOHKOEMDD__FDJLIGGFCOM* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIOHKOEMDD_KJNEENLJCKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::HBIOHKOEMDD__FDJLIGGFCOM*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIOHKOEMDD_KJNEENLJCKH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BHPPAOPKNLN = ::System::UInt32 (*)(::HJCHNOIBJCA*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_BHPPAOPKNLN { static constexpr ::std::uintptr_t rva = 0x1766A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHPPAOPKNLN"; using Fn = Fn_BHPPAOPKNLN; };
    static ::System::UInt32 BHPPAOPKNLN(::HJCHNOIBJCA* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIOHKOEMDD_BHPPAOPKNLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::HJCHNOIBJCA*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIOHKOEMDD_BHPPAOPKNLN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JFBFADEGHIA = ::RPG::AvatarSystem::IAvatar* (*)(::HJCHNOIBJCA*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_JFBFADEGHIA { static constexpr ::std::uintptr_t rva = 0x1766A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFBFADEGHIA"; using Fn = Fn_JFBFADEGHIA; };
    static ::RPG::AvatarSystem::IAvatar* JFBFADEGHIA(::HJCHNOIBJCA* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIOHKOEMDD_JFBFADEGHIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(::HJCHNOIBJCA*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIOHKOEMDD_JFBFADEGHIA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EIIMJHKLELE = ::Il2CppObject* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_EIIMJHKLELE { static constexpr ::std::uintptr_t rva = 0x17669DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIIMJHKLELE"; using Fn = Fn_EIIMJHKLELE; };
    static ::Il2CppObject* EIIMJHKLELE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIOHKOEMDD_EIIMJHKLELE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIOHKOEMDD_EIIMJHKLELE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBIOHKOEMDD) == 0x10, "HBIOHKOEMDD size mismatch");
UNITYSDK_DIAG_POP
