#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OCFMCBFNLND.h"

#define JBDOALOEMAB_CTOR_OFFSET UNITYSDK_OFFSET(0xBF76270)
#define JBDOALOEMAB_LEEPJIGMNDK_OFFSET UNITYSDK_OFFSET(0xBF76310)
#define JBDOALOEMAB_NODPBIKOJCF_OFFSET UNITYSDK_OFFSET(0xBF76350)
#define JBDOALOEMAB_GGHFLIPKBNH_OFFSET UNITYSDK_OFFSET(0xBF764B0)
#define JBDOALOEMAB_OCABBBNJKLD_OFFSET UNITYSDK_OFFSET(0xBF76C20)

namespace offsets {
struct JBDOALOEMAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81952u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLDNIJNNEAB = 0x30u;
    static constexpr ::std::size_t kField_PFHKDKKPBMF = 0x38u;
    static constexpr ::std::size_t kField_FAGBDHNDLBO = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF76270u;
    static constexpr ::std::uintptr_t kRva_LEEPJIGMNDK = 0xBF76310u;
    static constexpr int kSlot_LEEPJIGMNDK = 5;
    static constexpr ::std::uintptr_t kRva_NODPBIKOJCF = 0xBF76350u;
    static constexpr int kSlot_NODPBIKOJCF = 4;
    static constexpr ::std::uintptr_t kRva_GGHFLIPKBNH = 0xBF764B0u;
    static constexpr ::std::uintptr_t kRva_OCABBBNJKLD = 0xBF76C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBDOALOEMAB_TypeDefinitionIndex = 81952u;
#pragma pack(push, 1)
class JBDOALOEMAB : public ::OCFMCBFNLND {
public:
    using u_u_c = ::JBDOALOEMAB__u_u_c;
    using u_u_c_u_DisplayClass6_0 = ::JBDOALOEMAB__u_u_c_u_DisplayClass6_0;
    ::Il2CppList<::KAKADGHNMFK*>* MLDNIJNNEAB; // 0x30
    ::KAKADGHNMFK* PFHKDKKPBMF; // 0x38
    ::Il2CppList<::KAKADGHNMFK*>* FAGBDHNDLBO; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::Il2CppList<::KAKADGHNMFK*>*, ::Il2CppList<::KAKADGHNMFK*>*, ::HAJDFCHFBGN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF76270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KAKADGHNMFK* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::Il2CppList<::KAKADGHNMFK*>* a3, ::HAJDFCHFBGN* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDOALOEMAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::Il2CppList<::KAKADGHNMFK*>*, ::Il2CppList<::KAKADGHNMFK*>*, ::HAJDFCHFBGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDOALOEMAB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LEEPJIGMNDK = ::KAKADGHNMFK* (*)(void*, const ::MethodInfo*);
    struct Hook_LEEPJIGMNDK { static constexpr ::std::uintptr_t rva = 0xBF76310u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LEEPJIGMNDK"; using Fn = Fn_LEEPJIGMNDK; };
    ::KAKADGHNMFK* LEEPJIGMNDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDOALOEMAB_LEEPJIGMNDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAKADGHNMFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDOALOEMAB_LEEPJIGMNDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KAKADGHNMFK* CallVirtual_LEEPJIGMNDK() {
        return ::unitysdk::invoke_virtual<::KAKADGHNMFK*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NODPBIKOJCF = ::Il2CppObject* (*)(void*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*);
    struct Hook_NODPBIKOJCF { static constexpr ::std::uintptr_t rva = 0xBF76350u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NODPBIKOJCF"; using Fn = Fn_NODPBIKOJCF; };
    ::Il2CppObject* NODPBIKOJCF(::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDOALOEMAB_NODPBIKOJCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDOALOEMAB_NODPBIKOJCF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_NODPBIKOJCF(::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GGHFLIPKBNH = ::Il2CppList<::KAKADGHNMFK*>* (*)(void*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*);
    struct Hook_GGHFLIPKBNH { static constexpr ::std::uintptr_t rva = 0xBF764B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGHFLIPKBNH"; using Fn = Fn_GGHFLIPKBNH; };
    ::Il2CppList<::KAKADGHNMFK*>* GGHFLIPKBNH(::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDOALOEMAB_GGHFLIPKBNH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KAKADGHNMFK*>* (*)(void*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDOALOEMAB_GGHFLIPKBNH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCABBBNJKLD = ::Il2CppList<::KAKADGHNMFK*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OCABBBNJKLD { static constexpr ::std::uintptr_t rva = 0xBF76C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCABBBNJKLD"; using Fn = Fn_OCABBBNJKLD; };
    ::Il2CppList<::KAKADGHNMFK*>* OCABBBNJKLD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDOALOEMAB_OCABBBNJKLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KAKADGHNMFK*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDOALOEMAB_OCABBBNJKLD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBDOALOEMAB) == 0x48, "JBDOALOEMAB size mismatch");
static_assert(offsetof(JBDOALOEMAB, MLDNIJNNEAB) == 0x30, "JBDOALOEMAB.MLDNIJNNEAB offset mismatch");
static_assert(offsetof(JBDOALOEMAB, PFHKDKKPBMF) == 0x38, "JBDOALOEMAB.PFHKDKKPBMF offset mismatch");
static_assert(offsetof(JBDOALOEMAB, FAGBDHNDLBO) == 0x40, "JBDOALOEMAB.FAGBDHNDLBO offset mismatch");
UNITYSDK_DIAG_POP
