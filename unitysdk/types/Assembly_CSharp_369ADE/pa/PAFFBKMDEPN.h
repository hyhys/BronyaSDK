#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PAOIIOIGCOJ.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IDOHKCEJPJP.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lg/LGPFGDFHIOM.h"

#define PAFFBKMDEPN_CTOR_OFFSET UNITYSDK_OFFSET(0xD0D6B20)
#define PAFFBKMDEPN_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xD0D6C90)
#define PAFFBKMDEPN_PMLJIMGJNJO_OFFSET UNITYSDK_OFFSET(0xD0D6FC0)
#define PAFFBKMDEPN_FAGDDMHBJIJ_OFFSET UNITYSDK_OFFSET(0xD0D71D0)
#define PAFFBKMDEPN_CMDBJFLEOGI_OFFSET UNITYSDK_OFFSET(0xD0D7510)
#define PAFFBKMDEPN_FHJLKIBONPH_OFFSET UNITYSDK_OFFSET(0xD0D79F0)
#define PAFFBKMDEPN_BFFOCNIGILL_OFFSET UNITYSDK_OFFSET(0xD0D7C60)
#define PAFFBKMDEPN_ODKHAJKJENA_OFFSET UNITYSDK_OFFSET(0xD0D77F0)
#define PAFFBKMDEPN_BNOJFKEFFHP_OFFSET UNITYSDK_OFFSET(0xD0D7DE0)
#define PAFFBKMDEPN_NDJKBKNLIBE_OFFSET UNITYSDK_OFFSET(0xD0D7680)

namespace offsets {
struct PAFFBKMDEPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77262u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOIPMLKGAEG = 0x18u;
    static constexpr ::std::size_t kField_DKFENCPCAHD = 0x20u;
    static constexpr ::std::size_t kField_NLKGFBCLFMO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0D6B20u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xD0D6C90u;
    static constexpr ::std::uintptr_t kRva_PMLJIMGJNJO = 0xD0D6FC0u;
    static constexpr ::std::uintptr_t kRva_FAGDDMHBJIJ = 0xD0D71D0u;
    static constexpr ::std::uintptr_t kRva_CMDBJFLEOGI = 0xD0D7510u;
    static constexpr ::std::uintptr_t kRva_FHJLKIBONPH = 0xD0D79F0u;
    static constexpr ::std::uintptr_t kRva_BFFOCNIGILL = 0xD0D7C60u;
    static constexpr ::std::uintptr_t kRva_ODKHAJKJENA = 0xD0D77F0u;
    static constexpr ::std::uintptr_t kRva_BNOJFKEFFHP = 0xD0D7DE0u;
    static constexpr ::std::uintptr_t kRva_NDJKBKNLIBE = 0xD0D7680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAFFBKMDEPN_TypeDefinitionIndex = 77262u;
#pragma pack(push, 1)
class PAFFBKMDEPN : public ::PAOIIOIGCOJ {
public:
    ::Il2CppDictionary<::RPG::Client::OpenWorld::StreamingItemData*, ::IDOHKCEJPJP>* JOIPMLKGAEG; // 0x18
    ::Il2CppDictionary<::RPG::Client::OpenWorld::StreamingItemData*, ::KLEFGGIHGMI*>* DKFENCPCAHD; // 0x20
    ::Il2CppDictionary<::RPG::Client::OpenWorld::StreamingItemData*, ::Il2CppList<::LGPFGDFHIOM>*>* NLKGFBCLFMO; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LJFHKAJPFNE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0D6B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LJFHKAJPFNE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAFFBKMDEPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJFHKAJPFNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAFFBKMDEPN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xD0D6C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAFFBKMDEPN_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAFFBKMDEPN_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PMLJIMGJNJO = ::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::IDOHKCEJPJP, const ::MethodInfo*);
    struct Hook_PMLJIMGJNJO { static constexpr ::std::uintptr_t rva = 0xD0D6FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMLJIMGJNJO"; using Fn = Fn_PMLJIMGJNJO; };
    ::System::Void PMLJIMGJNJO(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::IDOHKCEJPJP a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAFFBKMDEPN_PMLJIMGJNJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::IDOHKCEJPJP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAFFBKMDEPN_PMLJIMGJNJO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FAGDDMHBJIJ = ::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::LGPFGDFHIOM, const ::MethodInfo*);
    struct Hook_FAGDDMHBJIJ { static constexpr ::std::uintptr_t rva = 0xD0D71D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAGDDMHBJIJ"; using Fn = Fn_FAGDDMHBJIJ; };
    ::System::Void FAGDDMHBJIJ(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::LGPFGDFHIOM a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAFFBKMDEPN_FAGDDMHBJIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::LGPFGDFHIOM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAFFBKMDEPN_FAGDDMHBJIJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CMDBJFLEOGI = ::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CMDBJFLEOGI { static constexpr ::std::uintptr_t rva = 0xD0D7510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMDBJFLEOGI"; using Fn = Fn_CMDBJFLEOGI; };
    ::System::Void CMDBJFLEOGI(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAFFBKMDEPN_CMDBJFLEOGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAFFBKMDEPN_CMDBJFLEOGI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FHJLKIBONPH = ::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*);
    struct Hook_FHJLKIBONPH { static constexpr ::std::uintptr_t rva = 0xD0D79F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHJLKIBONPH"; using Fn = Fn_FHJLKIBONPH; };
    ::System::Void FHJLKIBONPH(::HPKACEPPPCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAFFBKMDEPN_FHJLKIBONPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAFFBKMDEPN_FHJLKIBONPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFFOCNIGILL = ::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*);
    struct Hook_BFFOCNIGILL { static constexpr ::std::uintptr_t rva = 0xD0D7C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFFOCNIGILL"; using Fn = Fn_BFFOCNIGILL; };
    ::System::Void BFFOCNIGILL(::HPKACEPPPCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAFFBKMDEPN_BFFOCNIGILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAFFBKMDEPN_BFFOCNIGILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODKHAJKJENA = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::IDOHKCEJPJP, const ::MethodInfo*);
    struct Hook_ODKHAJKJENA { static constexpr ::std::uintptr_t rva = 0xD0D77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODKHAJKJENA"; using Fn = Fn_ODKHAJKJENA; };
    ::System::Void ODKHAJKJENA(::UnityEngine::GameObject* a1, ::IDOHKCEJPJP a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAFFBKMDEPN_ODKHAJKJENA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::IDOHKCEJPJP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAFFBKMDEPN_ODKHAJKJENA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BNOJFKEFFHP = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::IDOHKCEJPJP, const ::MethodInfo*);
    struct Hook_BNOJFKEFFHP { static constexpr ::std::uintptr_t rva = 0xD0D7DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNOJFKEFFHP"; using Fn = Fn_BNOJFKEFFHP; };
    ::System::Void BNOJFKEFFHP(::UnityEngine::GameObject* a1, ::IDOHKCEJPJP a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAFFBKMDEPN_BNOJFKEFFHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::IDOHKCEJPJP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAFFBKMDEPN_BNOJFKEFFHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NDJKBKNLIBE = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppList<::LGPFGDFHIOM>*, const ::MethodInfo*);
    struct Hook_NDJKBKNLIBE { static constexpr ::std::uintptr_t rva = 0xD0D7680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDJKBKNLIBE"; using Fn = Fn_NDJKBKNLIBE; };
    ::System::Void NDJKBKNLIBE(::UnityEngine::GameObject* a1, ::Il2CppList<::LGPFGDFHIOM>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAFFBKMDEPN_NDJKBKNLIBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppList<::LGPFGDFHIOM>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAFFBKMDEPN_NDJKBKNLIBE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAFFBKMDEPN) == 0x30, "PAFFBKMDEPN size mismatch");
static_assert(offsetof(PAFFBKMDEPN, JOIPMLKGAEG) == 0x18, "PAFFBKMDEPN.JOIPMLKGAEG offset mismatch");
static_assert(offsetof(PAFFBKMDEPN, DKFENCPCAHD) == 0x20, "PAFFBKMDEPN.DKFENCPCAHD offset mismatch");
static_assert(offsetof(PAFFBKMDEPN, NLKGFBCLFMO) == 0x28, "PAFFBKMDEPN.NLKGFBCLFMO offset mismatch");
UNITYSDK_DIAG_POP
