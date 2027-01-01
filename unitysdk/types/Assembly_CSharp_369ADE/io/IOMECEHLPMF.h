#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOMECEHLPMF_CTOR_OFFSET UNITYSDK_OFFSET(0xBED7340)
#define IOMECEHLPMF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBED72D0)
#define IOMECEHLPMF_GCKBLOBMHMG_OFFSET UNITYSDK_OFFSET(0xBED7350)
#define IOMECEHLPMF_EPJAEILEOGN_OFFSET UNITYSDK_OFFSET(0xBED7470)

namespace offsets {
struct IOMECEHLPMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77827u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GANLOCFFMEF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBED7340u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBED72D0u;
    static constexpr ::std::uintptr_t kRva_GCKBLOBMHMG = 0xBED7350u;
    static constexpr ::std::uintptr_t kRva_EPJAEILEOGN = 0xBED7470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOMECEHLPMF_TypeDefinitionIndex = 77827u;
#pragma pack(push, 1)
class IOMECEHLPMF : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::IOMECEHLPMF__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::IOMECEHLPMF__u_u_c_u_DisplayClass4_0;
    ::CENEJCKEFHJ* GANLOCFFMEF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CENEJCKEFHJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBED7340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CENEJCKEFHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOMECEHLPMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CENEJCKEFHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOMECEHLPMF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IOMECEHLPMF* (*)(::CENEJCKEFHJ*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBED72D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::IOMECEHLPMF* BPLPBPMEODA(::CENEJCKEFHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOMECEHLPMF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOMECEHLPMF* (*)(::CENEJCKEFHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOMECEHLPMF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GCKBLOBMHMG = ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, ::RPG::GameCore::RelicType, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*);
    struct Hook_GCKBLOBMHMG { static constexpr ::std::uintptr_t rva = 0xBED7350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCKBLOBMHMG"; using Fn = Fn_GCKBLOBMHMG; };
    ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* GCKBLOBMHMG(::Il2CppList<::RPG::Client::RelicItemData*>* a1, ::RPG::GameCore::RelicType a2, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOMECEHLPMF_GCKBLOBMHMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, ::RPG::GameCore::RelicType, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOMECEHLPMF_GCKBLOBMHMG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EPJAEILEOGN = ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*);
    struct Hook_EPJAEILEOGN { static constexpr ::std::uintptr_t rva = 0xBED7470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPJAEILEOGN"; using Fn = Fn_EPJAEILEOGN; };
    ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* EPJAEILEOGN(::Il2CppList<::RPG::Client::RelicItemData*>* a1, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOMECEHLPMF_EPJAEILEOGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOMECEHLPMF_EPJAEILEOGN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOMECEHLPMF) == 0x18, "IOMECEHLPMF size mismatch");
static_assert(offsetof(IOMECEHLPMF, GANLOCFFMEF) == 0x10, "IOMECEHLPMF.GANLOCFFMEF offset mismatch");
UNITYSDK_DIAG_POP
