#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FMNGJIJCIMM_FMAEPAPICAK_OFFSET UNITYSDK_OFFSET(0x172CA250)
#define FMNGJIJCIMM_KPHODDCDMAO_OFFSET UNITYSDK_OFFSET(0x172CA350)
#define FMNGJIJCIMM_FENOECNKHHO_OFFSET UNITYSDK_OFFSET(0x172CA440)
#define FMNGJIJCIMM_NPLKNDJJEPO_OFFSET UNITYSDK_OFFSET(0x172CA7C0)
#define FMNGJIJCIMM_IDNFPGGODKH_OFFSET UNITYSDK_OFFSET(0x172CABF0)
#define FMNGJIJCIMM_KJCMLPBHKFE_OFFSET UNITYSDK_OFFSET(0x172CA650)

namespace offsets {
struct FMNGJIJCIMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86152u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FMAEPAPICAK = 0x172CA250u;
    static constexpr ::std::uintptr_t kRva_KPHODDCDMAO = 0x172CA350u;
    static constexpr ::std::uintptr_t kRva_FENOECNKHHO = 0x172CA440u;
    static constexpr ::std::uintptr_t kRva_NPLKNDJJEPO = 0x172CA7C0u;
    static constexpr ::std::uintptr_t kRva_IDNFPGGODKH = 0x172CABF0u;
    static constexpr ::std::uintptr_t kRva_KJCMLPBHKFE = 0x172CA650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMNGJIJCIMM_TypeDefinitionIndex = 86152u;
#pragma pack(push, 1)
class FMNGJIJCIMM : public ::Il2CppObject {
public:
    using u_u_c = ::FMNGJIJCIMM__u_u_c;
    using u_u_c_u_DisplayClass1_0 = ::FMNGJIJCIMM__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FMAEPAPICAK = ::OKIBCDEFAAM* (*)(::IMPIEEHBDPL*, const ::MethodInfo*);
    struct Hook_FMAEPAPICAK { static constexpr ::std::uintptr_t rva = 0x172CA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMAEPAPICAK"; using Fn = Fn_FMAEPAPICAK; };
    static ::OKIBCDEFAAM* FMAEPAPICAK(::IMPIEEHBDPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMNGJIJCIMM_FMAEPAPICAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(::IMPIEEHBDPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMNGJIJCIMM_FMAEPAPICAK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KPHODDCDMAO = ::System::Void (*)(::IMPIEEHBDPL*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KPHODDCDMAO { static constexpr ::std::uintptr_t rva = 0x172CA350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPHODDCDMAO"; using Fn = Fn_KPHODDCDMAO; };
    static ::System::Void KPHODDCDMAO(::IMPIEEHBDPL* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMNGJIJCIMM_KPHODDCDMAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IMPIEEHBDPL*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMNGJIJCIMM_KPHODDCDMAO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FENOECNKHHO = ::System::Void (*)(::OKIBCDEFAAM*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FENOECNKHHO { static constexpr ::std::uintptr_t rva = 0x172CA440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FENOECNKHHO"; using Fn = Fn_FENOECNKHHO; };
    static ::System::Void FENOECNKHHO(::OKIBCDEFAAM* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMNGJIJCIMM_FENOECNKHHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::OKIBCDEFAAM*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMNGJIJCIMM_FENOECNKHHO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NPLKNDJJEPO = ::Il2CppList<::OKIBCDEFAAM*>* (*)(::OKIBCDEFAAM*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NPLKNDJJEPO { static constexpr ::std::uintptr_t rva = 0x172CA7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPLKNDJJEPO"; using Fn = Fn_NPLKNDJJEPO; };
    static ::Il2CppList<::OKIBCDEFAAM*>* NPLKNDJJEPO(::OKIBCDEFAAM* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMNGJIJCIMM_NPLKNDJJEPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::OKIBCDEFAAM*>* (*)(::OKIBCDEFAAM*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMNGJIJCIMM_NPLKNDJJEPO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IDNFPGGODKH = ::System::Boolean (*)(::OKIBCDEFAAM*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IDNFPGGODKH { static constexpr ::std::uintptr_t rva = 0x172CABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDNFPGGODKH"; using Fn = Fn_IDNFPGGODKH; };
    static ::System::Boolean IDNFPGGODKH(::OKIBCDEFAAM* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMNGJIJCIMM_IDNFPGGODKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OKIBCDEFAAM*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMNGJIJCIMM_IDNFPGGODKH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KJCMLPBHKFE = ::OKIBCDEFAAM* (*)(::IDIOHPHCEGC*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KJCMLPBHKFE { static constexpr ::std::uintptr_t rva = 0x172CA650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJCMLPBHKFE"; using Fn = Fn_KJCMLPBHKFE; };
    static ::OKIBCDEFAAM* KJCMLPBHKFE(::IDIOHPHCEGC* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMNGJIJCIMM_KJCMLPBHKFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(::IDIOHPHCEGC*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMNGJIJCIMM_KJCMLPBHKFE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMNGJIJCIMM) == 0x10, "FMNGJIJCIMM size mismatch");
UNITYSDK_DIAG_POP
