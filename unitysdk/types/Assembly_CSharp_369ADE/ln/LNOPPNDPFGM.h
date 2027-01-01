#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LNOPPNDPFGM_LCKDCEPKGMG_OFFSET UNITYSDK_OFFSET(0xC7B7500)
#define LNOPPNDPFGM_DOHJEOEMCPH_OFFSET UNITYSDK_OFFSET(0xC7B7A70)
#define LNOPPNDPFGM_FIIIKCAGFHF_OFFSET UNITYSDK_OFFSET(0xC7B7FE0)
#define LNOPPNDPFGM_AHDKFGOHMAL_OFFSET UNITYSDK_OFFSET(0xC7B8580)
#define LNOPPNDPFGM_DJDLGCGKDDG_OFFSET UNITYSDK_OFFSET(0xC7B8A50)
#define LNOPPNDPFGM_DNAFGMJFLAK_OFFSET UNITYSDK_OFFSET(0xC7B8FC0)
#define LNOPPNDPFGM_MOLIEAOEFNC_OFFSET UNITYSDK_OFFSET(0xC7B9560)

namespace offsets {
struct LNOPPNDPFGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70390u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LCKDCEPKGMG = 0xC7B7500u;
    static constexpr ::std::uintptr_t kRva_DOHJEOEMCPH = 0xC7B7A70u;
    static constexpr ::std::uintptr_t kRva_FIIIKCAGFHF = 0xC7B7FE0u;
    static constexpr ::std::uintptr_t kRva_AHDKFGOHMAL = 0xC7B8580u;
    static constexpr ::std::uintptr_t kRva_DJDLGCGKDDG = 0xC7B8A50u;
    static constexpr ::std::uintptr_t kRva_DNAFGMJFLAK = 0xC7B8FC0u;
    static constexpr ::std::uintptr_t kRva_MOLIEAOEFNC = 0xC7B9560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNOPPNDPFGM_TypeDefinitionIndex = 70390u;
#pragma pack(push, 1)
class LNOPPNDPFGM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LCKDCEPKGMG = ::Il2CppList<::RPG::Client::RogueMagicScepterDataItem*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LCKDCEPKGMG { static constexpr ::std::uintptr_t rva = 0xC7B7500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCKDCEPKGMG"; using Fn = Fn_LCKDCEPKGMG; };
    static ::Il2CppList<::RPG::Client::RogueMagicScepterDataItem*>* LCKDCEPKGMG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPPNDPFGM_LCKDCEPKGMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueMagicScepterDataItem*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPPNDPFGM_LCKDCEPKGMG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DOHJEOEMCPH = ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DOHJEOEMCPH { static constexpr ::std::uintptr_t rva = 0xC7B7A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOHJEOEMCPH"; using Fn = Fn_DOHJEOEMCPH; };
    static ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* DOHJEOEMCPH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPPNDPFGM_DOHJEOEMCPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPPNDPFGM_DOHJEOEMCPH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FIIIKCAGFHF = ::Il2CppList<::RPG::Client::RogueTournTitanBless*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FIIIKCAGFHF { static constexpr ::std::uintptr_t rva = 0xC7B7FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIIIKCAGFHF"; using Fn = Fn_FIIIKCAGFHF; };
    static ::Il2CppList<::RPG::Client::RogueTournTitanBless*>* FIIIKCAGFHF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPPNDPFGM_FIIIKCAGFHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTournTitanBless*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPPNDPFGM_FIIIKCAGFHF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AHDKFGOHMAL = ::Il2CppArray<::Il2CppObject*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AHDKFGOHMAL { static constexpr ::std::uintptr_t rva = 0xC7B8580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHDKFGOHMAL"; using Fn = Fn_AHDKFGOHMAL; };
    static ::Il2CppArray<::Il2CppObject*>* AHDKFGOHMAL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPPNDPFGM_AHDKFGOHMAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPPNDPFGM_AHDKFGOHMAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DJDLGCGKDDG = ::Il2CppList<::RPG::Client::RogueBuffData*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DJDLGCGKDDG { static constexpr ::std::uintptr_t rva = 0xC7B8A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJDLGCGKDDG"; using Fn = Fn_DJDLGCGKDDG; };
    static ::Il2CppList<::RPG::Client::RogueBuffData*>* DJDLGCGKDDG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPPNDPFGM_DJDLGCGKDDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueBuffData*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPPNDPFGM_DJDLGCGKDDG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DNAFGMJFLAK = ::Il2CppList<::RPG::Client::IRogueMiracle*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DNAFGMJFLAK { static constexpr ::std::uintptr_t rva = 0xC7B8FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNAFGMJFLAK"; using Fn = Fn_DNAFGMJFLAK; };
    static ::Il2CppList<::RPG::Client::IRogueMiracle*>* DNAFGMJFLAK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPPNDPFGM_DNAFGMJFLAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IRogueMiracle*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPPNDPFGM_DNAFGMJFLAK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MOLIEAOEFNC = ::Il2CppList<::RPG::Client::RogueFormulaData*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MOLIEAOEFNC { static constexpr ::std::uintptr_t rva = 0xC7B9560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOLIEAOEFNC"; using Fn = Fn_MOLIEAOEFNC; };
    static ::Il2CppList<::RPG::Client::RogueFormulaData*>* MOLIEAOEFNC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOPPNDPFGM_MOLIEAOEFNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueFormulaData*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOPPNDPFGM_MOLIEAOEFNC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNOPPNDPFGM) == 0x10, "LNOPPNDPFGM size mismatch");
UNITYSDK_DIAG_POP
