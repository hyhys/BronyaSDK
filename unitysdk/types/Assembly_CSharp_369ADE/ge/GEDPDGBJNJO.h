#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GEDPDGBJNJO_CTOR_OFFSET UNITYSDK_OFFSET(0x174592E0)
#define GEDPDGBJNJO_CBOPKCILHDG_OFFSET UNITYSDK_OFFSET(0x17458BF0)
#define GEDPDGBJNJO_AJDGNMOFOBK_OFFSET UNITYSDK_OFFSET(0x17458CD0)
#define GEDPDGBJNJO_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x17458DB0)
#define GEDPDGBJNJO_CIMLEMOPHLK_OFFSET UNITYSDK_OFFSET(0x17458E40)
#define GEDPDGBJNJO_PIEBGMKLPJL_OFFSET UNITYSDK_OFFSET(0x17458F40)
#define GEDPDGBJNJO_OKCCMLNJIMA_OFFSET UNITYSDK_OFFSET(0x17459020)
#define GEDPDGBJNJO_OKCCMLNJIMA_OFFSET_2 UNITYSDK_OFFSET(0x174590D0)
#define GEDPDGBJNJO_FIKFHMLKFLL_OFFSET UNITYSDK_OFFSET(0x17459160)
#define GEDPDGBJNJO_FIKFHMLKFLL_OFFSET_2 UNITYSDK_OFFSET(0x174591B0)
#define GEDPDGBJNJO_BMCGEFFDPIM_OFFSET UNITYSDK_OFFSET(0x17459200)
#define GEDPDGBJNJO_BMCGEFFDPIM_OFFSET_2 UNITYSDK_OFFSET(0x17459280)

namespace offsets {
struct GEDPDGBJNJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60027u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOHIELEHHEN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174592E0u;
    static constexpr ::std::uintptr_t kRva_CBOPKCILHDG = 0x17458BF0u;
    static constexpr ::std::uintptr_t kRva_AJDGNMOFOBK = 0x17458CD0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x17458DB0u;
    static constexpr ::std::uintptr_t kRva_CIMLEMOPHLK = 0x17458E40u;
    static constexpr ::std::uintptr_t kRva_PIEBGMKLPJL = 0x17458F40u;
    static constexpr ::std::uintptr_t kRva_OKCCMLNJIMA = 0x17459020u;
    static constexpr ::std::uintptr_t kRva_OKCCMLNJIMA_2 = 0x174590D0u;
    static constexpr ::std::uintptr_t kRva_FIKFHMLKFLL = 0x17459160u;
    static constexpr ::std::uintptr_t kRva_FIKFHMLKFLL_2 = 0x174591B0u;
    static constexpr ::std::uintptr_t kRva_BMCGEFFDPIM = 0x17459200u;
    static constexpr ::std::uintptr_t kRva_BMCGEFFDPIM_2 = 0x17459280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEDPDGBJNJO_TypeDefinitionIndex = 60027u;
#pragma pack(push, 1)
class GEDPDGBJNJO : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::SkillLayoutKey, ::RPG::GameCore::ControlSkillType>* JOHIELEHHEN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174592E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDPDGBJNJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDPDGBJNJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBOPKCILHDG = ::RPG::GameCore::ControlSkillType (*)(void*, const ::MethodInfo*);
    struct Hook_CBOPKCILHDG { static constexpr ::std::uintptr_t rva = 0x17458BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBOPKCILHDG"; using Fn = Fn_CBOPKCILHDG; };
    ::RPG::GameCore::ControlSkillType CBOPKCILHDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDPDGBJNJO_CBOPKCILHDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ControlSkillType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDPDGBJNJO_CBOPKCILHDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJDGNMOFOBK = ::RPG::GameCore::ControlSkillType (*)(void*, const ::MethodInfo*);
    struct Hook_AJDGNMOFOBK { static constexpr ::std::uintptr_t rva = 0x17458CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJDGNMOFOBK"; using Fn = Fn_AJDGNMOFOBK; };
    ::RPG::GameCore::ControlSkillType AJDGNMOFOBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDPDGBJNJO_AJDGNMOFOBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ControlSkillType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDPDGBJNJO_AJDGNMOFOBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x17458DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDPDGBJNJO_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDPDGBJNJO_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIMLEMOPHLK = ::System::Void (*)(void*, ::RPG::GameCore::SkillLayoutKey, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*);
    struct Hook_CIMLEMOPHLK { static constexpr ::std::uintptr_t rva = 0x17458E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIMLEMOPHLK"; using Fn = Fn_CIMLEMOPHLK; };
    ::System::Void CIMLEMOPHLK(::RPG::GameCore::SkillLayoutKey a1, ::RPG::GameCore::ControlSkillType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDPDGBJNJO_CIMLEMOPHLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillLayoutKey, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDPDGBJNJO_CIMLEMOPHLK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PIEBGMKLPJL = ::RPG::GameCore::ControlSkillType (*)(void*, ::RPG::GameCore::SkillLayoutKey, const ::MethodInfo*);
    struct Hook_PIEBGMKLPJL { static constexpr ::std::uintptr_t rva = 0x17458F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIEBGMKLPJL"; using Fn = Fn_PIEBGMKLPJL; };
    ::RPG::GameCore::ControlSkillType PIEBGMKLPJL(::RPG::GameCore::SkillLayoutKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDPDGBJNJO_PIEBGMKLPJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ControlSkillType (*)(void*, ::RPG::GameCore::SkillLayoutKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDPDGBJNJO_PIEBGMKLPJL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKCCMLNJIMA = ::System::Boolean (*)(void*, ::RPG::GameCore::SkillLayoutKey, const ::MethodInfo*);
    struct Hook_OKCCMLNJIMA { static constexpr ::std::uintptr_t rva = 0x17459020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKCCMLNJIMA"; using Fn = Fn_OKCCMLNJIMA; };
    ::System::Boolean OKCCMLNJIMA(::RPG::GameCore::SkillLayoutKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDPDGBJNJO_OKCCMLNJIMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::SkillLayoutKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDPDGBJNJO_OKCCMLNJIMA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKCCMLNJIMA_2 = ::System::Boolean (*)(void*, ::RPG::Client::UISkillIndex, const ::MethodInfo*);
    struct Hook_OKCCMLNJIMA_2 { static constexpr ::std::uintptr_t rva = 0x174590D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKCCMLNJIMA"; using Fn = Fn_OKCCMLNJIMA_2; };
    ::System::Boolean OKCCMLNJIMA_2(::RPG::Client::UISkillIndex a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDPDGBJNJO_OKCCMLNJIMA_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::UISkillIndex, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDPDGBJNJO_OKCCMLNJIMA_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIKFHMLKFLL = ::RPG::GameCore::SkillLayoutKey (*)(::RPG::Client::UISkillIndex, const ::MethodInfo*);
    struct Hook_FIKFHMLKFLL { static constexpr ::std::uintptr_t rva = 0x17459160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIKFHMLKFLL"; using Fn = Fn_FIKFHMLKFLL; };
    static ::RPG::GameCore::SkillLayoutKey FIKFHMLKFLL(::RPG::Client::UISkillIndex a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDPDGBJNJO_FIKFHMLKFLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillLayoutKey (*)(::RPG::Client::UISkillIndex, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDPDGBJNJO_FIKFHMLKFLL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FIKFHMLKFLL_2 = ::RPG::Client::UISkillIndex (*)(::RPG::GameCore::SkillLayoutKey, const ::MethodInfo*);
    struct Hook_FIKFHMLKFLL_2 { static constexpr ::std::uintptr_t rva = 0x174591B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIKFHMLKFLL"; using Fn = Fn_FIKFHMLKFLL_2; };
    static ::RPG::Client::UISkillIndex FIKFHMLKFLL_2(::RPG::GameCore::SkillLayoutKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDPDGBJNJO_FIKFHMLKFLL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UISkillIndex (*)(::RPG::GameCore::SkillLayoutKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDPDGBJNJO_FIKFHMLKFLL_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BMCGEFFDPIM = ::System::Boolean (*)(::RPG::Client::UISkillIndex, const ::MethodInfo*);
    struct Hook_BMCGEFFDPIM { static constexpr ::std::uintptr_t rva = 0x17459200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMCGEFFDPIM"; using Fn = Fn_BMCGEFFDPIM; };
    static ::System::Boolean BMCGEFFDPIM(::RPG::Client::UISkillIndex a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDPDGBJNJO_BMCGEFFDPIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::UISkillIndex, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDPDGBJNJO_BMCGEFFDPIM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BMCGEFFDPIM_2 = ::System::Boolean (*)(::RPG::GameCore::ControlSkillType, const ::MethodInfo*);
    struct Hook_BMCGEFFDPIM_2 { static constexpr ::std::uintptr_t rva = 0x17459280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMCGEFFDPIM"; using Fn = Fn_BMCGEFFDPIM_2; };
    static ::System::Boolean BMCGEFFDPIM_2(::RPG::GameCore::ControlSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDPDGBJNJO_BMCGEFFDPIM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ControlSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDPDGBJNJO_BMCGEFFDPIM_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEDPDGBJNJO) == 0x18, "GEDPDGBJNJO size mismatch");
static_assert(offsetof(GEDPDGBJNJO, JOHIELEHHEN) == 0x10, "GEDPDGBJNJO.JOHIELEHHEN offset mismatch");
UNITYSDK_DIAG_POP
