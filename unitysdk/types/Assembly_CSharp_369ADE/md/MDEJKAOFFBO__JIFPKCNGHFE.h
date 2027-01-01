#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/md/MDEJKAOFFBO__AssemblySourceKind.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/IngredientKind.h"

#define MDEJKAOFFBO_JIFPKCNGHFE_CTOR_OFFSET UNITYSDK_OFFSET(0xC8D2CA0)
#define MDEJKAOFFBO_JIFPKCNGHFE_DKBOCOFMMGN_OFFSET UNITYSDK_OFFSET(0xC8D3380)
#define MDEJKAOFFBO_JIFPKCNGHFE_ODINOMPCBCC_OFFSET UNITYSDK_OFFSET(0xC8D3430)
#define MDEJKAOFFBO_JIFPKCNGHFE_ELCIEFMELFL_OFFSET UNITYSDK_OFFSET(0xC8D37E0)
#define MDEJKAOFFBO_JIFPKCNGHFE_FLCGNOOAMJG_OFFSET UNITYSDK_OFFSET(0xC8D3910)

namespace offsets {
struct MDEJKAOFFBO__JIFPKCNGHFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81461u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFCOEOGMHPO = 0x10u;
    static constexpr ::std::size_t kField_OJBNGHPNMPP = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_CMAOAKMIMLA = 0x28u;
    static constexpr ::std::size_t kField_HNPIFHAJIGI = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8D2CA0u;
    static constexpr ::std::uintptr_t kRva_DKBOCOFMMGN = 0xC8D3380u;
    static constexpr ::std::uintptr_t kRva_ODINOMPCBCC = 0xC8D3430u;
    static constexpr ::std::uintptr_t kRva_ELCIEFMELFL = 0xC8D37E0u;
    static constexpr ::std::uintptr_t kRva_FLCGNOOAMJG = 0xC8D3910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDEJKAOFFBO__JIFPKCNGHFE_TypeDefinitionIndex = 81461u;
#pragma pack(push, 1)
class MDEJKAOFFBO__JIFPKCNGHFE : public ::Il2CppObject {
public:
    ::EAGPPDDBBIM* EFCOEOGMHPO; // 0x10
    ::EKAFEAJMCPD* OJBNGHPNMPP; // 0x18
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x20
    ::RPG::GameCore::IngredientKind CMAOAKMIMLA; // 0x28
    ::MDEJKAOFFBO__AssemblySourceKind HNPIFHAJIGI; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, ::EAGPPDDBBIM*, ::RPG::GameCore::IngredientKind, ::MDEJKAOFFBO__AssemblySourceKind, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8D2CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, ::EAGPPDDBBIM* a2, ::RPG::GameCore::IngredientKind a3, ::MDEJKAOFFBO__AssemblySourceKind a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEJKAOFFBO_JIFPKCNGHFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, ::EAGPPDDBBIM*, ::RPG::GameCore::IngredientKind, ::MDEJKAOFFBO__AssemblySourceKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEJKAOFFBO_JIFPKCNGHFE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DKBOCOFMMGN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DKBOCOFMMGN { static constexpr ::std::uintptr_t rva = 0xC8D3380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKBOCOFMMGN"; using Fn = Fn_DKBOCOFMMGN; };
    ::System::Boolean DKBOCOFMMGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEJKAOFFBO_JIFPKCNGHFE_DKBOCOFMMGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEJKAOFFBO_JIFPKCNGHFE_DKBOCOFMMGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODINOMPCBCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODINOMPCBCC { static constexpr ::std::uintptr_t rva = 0xC8D3430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODINOMPCBCC"; using Fn = Fn_ODINOMPCBCC; };
    ::System::Void ODINOMPCBCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEJKAOFFBO_JIFPKCNGHFE_ODINOMPCBCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEJKAOFFBO_JIFPKCNGHFE_ODINOMPCBCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELCIEFMELFL = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ELCIEFMELFL { static constexpr ::std::uintptr_t rva = 0xC8D37E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELCIEFMELFL"; using Fn = Fn_ELCIEFMELFL; };
    ::System::Void ELCIEFMELFL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEJKAOFFBO_JIFPKCNGHFE_ELCIEFMELFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEJKAOFFBO_JIFPKCNGHFE_ELCIEFMELFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLCGNOOAMJG = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_FLCGNOOAMJG { static constexpr ::std::uintptr_t rva = 0xC8D3910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLCGNOOAMJG"; using Fn = Fn_FLCGNOOAMJG; };
    ::System::Void FLCGNOOAMJG(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEJKAOFFBO_JIFPKCNGHFE_FLCGNOOAMJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEJKAOFFBO_JIFPKCNGHFE_FLCGNOOAMJG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDEJKAOFFBO__JIFPKCNGHFE) == 0x30, "MDEJKAOFFBO__JIFPKCNGHFE size mismatch");
static_assert(offsetof(MDEJKAOFFBO__JIFPKCNGHFE, EFCOEOGMHPO) == 0x10, "MDEJKAOFFBO__JIFPKCNGHFE.EFCOEOGMHPO offset mismatch");
static_assert(offsetof(MDEJKAOFFBO__JIFPKCNGHFE, OJBNGHPNMPP) == 0x18, "MDEJKAOFFBO__JIFPKCNGHFE.OJBNGHPNMPP offset mismatch");
static_assert(offsetof(MDEJKAOFFBO__JIFPKCNGHFE, PDENFEFCAGN) == 0x20, "MDEJKAOFFBO__JIFPKCNGHFE.PDENFEFCAGN offset mismatch");
static_assert(offsetof(MDEJKAOFFBO__JIFPKCNGHFE, CMAOAKMIMLA) == 0x28, "MDEJKAOFFBO__JIFPKCNGHFE.CMAOAKMIMLA offset mismatch");
static_assert(offsetof(MDEJKAOFFBO__JIFPKCNGHFE, HNPIFHAJIGI) == 0x2C, "MDEJKAOFFBO__JIFPKCNGHFE.HNPIFHAJIGI offset mismatch");
UNITYSDK_DIAG_POP
