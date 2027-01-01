#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LPCLKDJLGKC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC7E8EC0)
#define LPCLKDJLGKC_LHLALAKKKKJ_OFFSET UNITYSDK_OFFSET(0xC7E95A0)
#define LPCLKDJLGKC_NLPBKFAGFGA_OFFSET UNITYSDK_OFFSET(0xC7E9680)
#define LPCLKDJLGKC_MCMHMFOIJAB_OFFSET UNITYSDK_OFFSET(0xC7E9860)
#define LPCLKDJLGKC_MCMHMFOIJAB_OFFSET_2 UNITYSDK_OFFSET(0xC7E9950)
#define LPCLKDJLGKC_OPAJGIJMHPN_OFFSET UNITYSDK_OFFSET(0xC7E9410)
#define LPCLKDJLGKC_NMJMPMGHLGH_OFFSET UNITYSDK_OFFSET(0xC7E91B0)
#define LPCLKDJLGKC_PGLJLODABLB_OFFSET UNITYSDK_OFFSET(0xC7E92B0)

namespace offsets {
struct LPCLKDJLGKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79240u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC7E8EC0u;
    static constexpr ::std::uintptr_t kRva_LHLALAKKKKJ = 0xC7E95A0u;
    static constexpr ::std::uintptr_t kRva_NLPBKFAGFGA = 0xC7E9680u;
    static constexpr ::std::uintptr_t kRva_MCMHMFOIJAB = 0xC7E9860u;
    static constexpr ::std::uintptr_t kRva_MCMHMFOIJAB_2 = 0xC7E9950u;
    static constexpr ::std::uintptr_t kRva_OPAJGIJMHPN = 0xC7E9410u;
    static constexpr ::std::uintptr_t kRva_NMJMPMGHLGH = 0xC7E91B0u;
    static constexpr ::std::uintptr_t kRva_PGLJLODABLB = 0xC7E92B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPCLKDJLGKC_TypeDefinitionIndex = 79240u;
#pragma pack(push, 1)
class LPCLKDJLGKC : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::LPCLKDJLGKC__u_u_c_u_DisplayClass3_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::RPG::Client::Pet::IPet* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC7E8EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::Pet::IPet* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLKDJLGKC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPet* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLKDJLGKC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LHLALAKKKKJ = ::System::Boolean (*)(::System::UInt32, ::RPG::Client::Pet::IPet**, const ::MethodInfo*);
    struct Hook_LHLALAKKKKJ { static constexpr ::std::uintptr_t rva = 0xC7E95A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHLALAKKKKJ"; using Fn = Fn_LHLALAKKKKJ; };
    static ::System::Boolean LHLALAKKKKJ(::System::UInt32 a1, ::RPG::Client::Pet::IPet** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLKDJLGKC_LHLALAKKKKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::RPG::Client::Pet::IPet**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLKDJLGKC_LHLALAKKKKJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NLPBKFAGFGA = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NLPBKFAGFGA { static constexpr ::std::uintptr_t rva = 0xC7E9680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLPBKFAGFGA"; using Fn = Fn_NLPBKFAGFGA; };
    static ::System::Void NLPBKFAGFGA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLKDJLGKC_NLPBKFAGFGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLKDJLGKC_NLPBKFAGFGA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MCMHMFOIJAB = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MCMHMFOIJAB { static constexpr ::std::uintptr_t rva = 0xC7E9860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCMHMFOIJAB"; using Fn = Fn_MCMHMFOIJAB; };
    static ::System::Void MCMHMFOIJAB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLKDJLGKC_MCMHMFOIJAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLKDJLGKC_MCMHMFOIJAB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MCMHMFOIJAB_2 = ::System::Void (*)(::ANOBOGENEMP*, const ::MethodInfo*);
    struct Hook_MCMHMFOIJAB_2 { static constexpr ::std::uintptr_t rva = 0xC7E9950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCMHMFOIJAB"; using Fn = Fn_MCMHMFOIJAB_2; };
    static ::System::Void MCMHMFOIJAB_2(::ANOBOGENEMP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLKDJLGKC_MCMHMFOIJAB_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ANOBOGENEMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLKDJLGKC_MCMHMFOIJAB_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OPAJGIJMHPN = ::RPG::Client::Pet::SimplePetAppearance* (*)(::IMFPIFAMEHE*, ::RPG::GameCore::ItemRow*, const ::MethodInfo*);
    struct Hook_OPAJGIJMHPN { static constexpr ::std::uintptr_t rva = 0xC7E9410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPAJGIJMHPN"; using Fn = Fn_OPAJGIJMHPN; };
    static ::RPG::Client::Pet::SimplePetAppearance* OPAJGIJMHPN(::IMFPIFAMEHE* a1, ::RPG::GameCore::ItemRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLKDJLGKC_OPAJGIJMHPN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::SimplePetAppearance* (*)(::IMFPIFAMEHE*, ::RPG::GameCore::ItemRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLKDJLGKC_OPAJGIJMHPN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NMJMPMGHLGH = ::IMFPIFAMEHE* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_NMJMPMGHLGH { static constexpr ::std::uintptr_t rva = 0xC7E91B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMJMPMGHLGH"; using Fn = Fn_NMJMPMGHLGH; };
    static ::IMFPIFAMEHE* NMJMPMGHLGH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLKDJLGKC_NMJMPMGHLGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IMFPIFAMEHE* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLKDJLGKC_NMJMPMGHLGH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PGLJLODABLB = ::RPG::GameCore::ItemRow* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PGLJLODABLB { static constexpr ::std::uintptr_t rva = 0xC7E92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGLJLODABLB"; using Fn = Fn_PGLJLODABLB; };
    static ::RPG::GameCore::ItemRow* PGLJLODABLB(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLKDJLGKC_PGLJLODABLB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemRow* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLKDJLGKC_PGLJLODABLB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPCLKDJLGKC) == 0x10, "LPCLKDJLGKC size mismatch");
UNITYSDK_DIAG_POP
