#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/aj/AJBKGPOEBFG.h"

#define KCJENHOOBDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6D1AB0)
#define KCJENHOOBDJ_MLKLPMJEHPF_OFFSET UNITYSDK_OFFSET(0x1E6D1AC0)
#define KCJENHOOBDJ_DKHOEIMMPMM_OFFSET UNITYSDK_OFFSET(0x1E6D1E80)
#define KCJENHOOBDJ_OPJFLHPFKAN_OFFSET UNITYSDK_OFFSET(0x1E6D2210)
#define KCJENHOOBDJ_KLEIBGPAIGA_OFFSET UNITYSDK_OFFSET(0x1E6D25B0)
#define KCJENHOOBDJ_JCIBPNFBKKK_OFFSET UNITYSDK_OFFSET(0x1E6D27C0)

namespace offsets {
struct KCJENHOOBDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37958u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6D1AB0u;
    static constexpr ::std::uintptr_t kRva_MLKLPMJEHPF = 0x1E6D1AC0u;
    static constexpr int kSlot_MLKLPMJEHPF = 4;
    static constexpr ::std::uintptr_t kRva_DKHOEIMMPMM = 0x1E6D1E80u;
    static constexpr ::std::uintptr_t kRva_OPJFLHPFKAN = 0x1E6D2210u;
    static constexpr ::std::uintptr_t kRva_KLEIBGPAIGA = 0x1E6D25B0u;
    static constexpr ::std::uintptr_t kRva_JCIBPNFBKKK = 0x1E6D27C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCJENHOOBDJ_TypeDefinitionIndex = 37958u;
#pragma pack(push, 1)
class KCJENHOOBDJ : public ::AJBKGPOEBFG {
public:
    ::EGDGOMKKEJI* EEFMDEHLLFI; // 0x18
    ::RPG::GameCore::DiceCombatTaskConfig_WriteCustomValue_GlobalData* IGHAHBNLIJA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::DiceCombatTaskConfig_WriteCustomValue_GlobalData*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6D1AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::DiceCombatTaskConfig_WriteCustomValue_GlobalData* a1, ::EGDGOMKKEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCJENHOOBDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DiceCombatTaskConfig_WriteCustomValue_GlobalData*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCJENHOOBDJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MLKLPMJEHPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MLKLPMJEHPF { static constexpr ::std::uintptr_t rva = 0x1E6D1AC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MLKLPMJEHPF"; using Fn = Fn_MLKLPMJEHPF; };
    ::System::Void MLKLPMJEHPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCJENHOOBDJ_MLKLPMJEHPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCJENHOOBDJ_MLKLPMJEHPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MLKLPMJEHPF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DKHOEIMMPMM = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::PMMIGNNAIJB*, const ::MethodInfo*);
    struct Hook_DKHOEIMMPMM { static constexpr ::std::uintptr_t rva = 0x1E6D1E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKHOEIMMPMM"; using Fn = Fn_DKHOEIMMPMM; };
    ::System::Void DKHOEIMMPMM(::IJFIHJJPHNA* a1, ::PMMIGNNAIJB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCJENHOOBDJ_DKHOEIMMPMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::PMMIGNNAIJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCJENHOOBDJ_DKHOEIMMPMM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OPJFLHPFKAN = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::PMMIGNNAIJB*, const ::MethodInfo*);
    struct Hook_OPJFLHPFKAN { static constexpr ::std::uintptr_t rva = 0x1E6D2210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPJFLHPFKAN"; using Fn = Fn_OPJFLHPFKAN; };
    ::System::Void OPJFLHPFKAN(::IJFIHJJPHNA* a1, ::PMMIGNNAIJB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCJENHOOBDJ_OPJFLHPFKAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::PMMIGNNAIJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCJENHOOBDJ_OPJFLHPFKAN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KLEIBGPAIGA = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::PMMIGNNAIJB*, const ::MethodInfo*);
    struct Hook_KLEIBGPAIGA { static constexpr ::std::uintptr_t rva = 0x1E6D25B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLEIBGPAIGA"; using Fn = Fn_KLEIBGPAIGA; };
    ::System::Void KLEIBGPAIGA(::IJFIHJJPHNA* a1, ::PMMIGNNAIJB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCJENHOOBDJ_KLEIBGPAIGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::PMMIGNNAIJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCJENHOOBDJ_KLEIBGPAIGA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JCIBPNFBKKK = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::PMMIGNNAIJB*, const ::MethodInfo*);
    struct Hook_JCIBPNFBKKK { static constexpr ::std::uintptr_t rva = 0x1E6D27C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCIBPNFBKKK"; using Fn = Fn_JCIBPNFBKKK; };
    ::System::Void JCIBPNFBKKK(::IJFIHJJPHNA* a1, ::PMMIGNNAIJB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCJENHOOBDJ_JCIBPNFBKKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::PMMIGNNAIJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCJENHOOBDJ_JCIBPNFBKKK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCJENHOOBDJ) == 0x28, "KCJENHOOBDJ size mismatch");
static_assert(offsetof(KCJENHOOBDJ, EEFMDEHLLFI) == 0x18, "KCJENHOOBDJ.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(KCJENHOOBDJ, IGHAHBNLIJA) == 0x20, "KCJENHOOBDJ.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
