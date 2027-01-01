#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/ci/CIAENAKKAAP.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/ec/ECHBDOALEKN.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/ib/IBAKJOHPFLE.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/kg/KGBCNCNAAFA.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/lp/LPBCNFBMCJK.h"

#define BJNGMIPNFHJ_DBDKIINFFBN_OFFSET UNITYSDK_OFFSET(0x1FDB75A0)
#define BJNGMIPNFHJ_PEAHIFLMDPI_OFFSET UNITYSDK_OFFSET(0x1FDB8440)
#define BJNGMIPNFHJ_GNJHJPMIGLP_OFFSET UNITYSDK_OFFSET(0x1FDB88A0)
#define BJNGMIPNFHJ_PHLCEMNKOOD_OFFSET UNITYSDK_OFFSET(0x1FDB8F10)
#define BJNGMIPNFHJ_IKHHOJNBDHA_OFFSET UNITYSDK_OFFSET(0x1FDB9820)
#define BJNGMIPNFHJ_CEODGGHMLLH_OFFSET UNITYSDK_OFFSET(0x1FDB9E20)
#define BJNGMIPNFHJ_GNOOEFBHPOM_OFFSET UNITYSDK_OFFSET(0x1FDBA5C0)
#define BJNGMIPNFHJ_JEAKEAKDMGK_OFFSET UNITYSDK_OFFSET(0x1FDBACB0)
#define BJNGMIPNFHJ_NKOEDHNDBKF_OFFSET UNITYSDK_OFFSET(0x1FDBBDC0)

namespace offsets {
struct BJNGMIPNFHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6202u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DBDKIINFFBN = 0x1FDB75A0u;
    static constexpr ::std::uintptr_t kRva_PEAHIFLMDPI = 0x1FDB8440u;
    static constexpr ::std::uintptr_t kRva_GNJHJPMIGLP = 0x1FDB88A0u;
    static constexpr ::std::uintptr_t kRva_PHLCEMNKOOD = 0x1FDB8F10u;
    static constexpr ::std::uintptr_t kRva_IKHHOJNBDHA = 0x1FDB9820u;
    static constexpr ::std::uintptr_t kRva_CEODGGHMLLH = 0x1FDB9E20u;
    static constexpr ::std::uintptr_t kRva_GNOOEFBHPOM = 0x1FDBA5C0u;
    static constexpr ::std::uintptr_t kRva_JEAKEAKDMGK = 0x1FDBACB0u;
    static constexpr ::std::uintptr_t kRva_NKOEDHNDBKF = 0x1FDBBDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJNGMIPNFHJ_TypeDefinitionIndex = 6202u;
#pragma pack(push, 1)
class BJNGMIPNFHJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DBDKIINFFBN = ::System::Boolean (*)(::Il2CppObject*, ::IDJCEFPNPMM*, const ::MethodInfo*);
    struct Hook_DBDKIINFFBN { static constexpr ::std::uintptr_t rva = 0x1FDB75A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBDKIINFFBN"; using Fn = Fn_DBDKIINFFBN; };
    static ::System::Boolean DBDKIINFFBN(::Il2CppObject* a1, ::IDJCEFPNPMM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNGMIPNFHJ_DBDKIINFFBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::IDJCEFPNPMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNGMIPNFHJ_DBDKIINFFBN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PEAHIFLMDPI = ::System::Boolean (*)(::Il2CppArray<::System::Double>*, ::Il2CppArray<::System::Double>*, ::Il2CppArray<::System::Double>**, ::System::Double, const ::MethodInfo*);
    struct Hook_PEAHIFLMDPI { static constexpr ::std::uintptr_t rva = 0x1FDB8440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEAHIFLMDPI"; using Fn = Fn_PEAHIFLMDPI; };
    static ::System::Boolean PEAHIFLMDPI(::Il2CppArray<::System::Double>* a1, ::Il2CppArray<::System::Double>* a2, ::Il2CppArray<::System::Double>** a3, ::System::Double a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNGMIPNFHJ_PEAHIFLMDPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Double>*, ::Il2CppArray<::System::Double>*, ::Il2CppArray<::System::Double>**, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNGMIPNFHJ_PEAHIFLMDPI_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GNJHJPMIGLP = ::CIAENAKKAAP (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GNJHJPMIGLP { static constexpr ::std::uintptr_t rva = 0x1FDB88A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNJHJPMIGLP"; using Fn = Fn_GNJHJPMIGLP; };
    static ::CIAENAKKAAP GNJHJPMIGLP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNGMIPNFHJ_GNJHJPMIGLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CIAENAKKAAP (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNGMIPNFHJ_GNJHJPMIGLP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PHLCEMNKOOD = ::System::Boolean (*)(::Il2CppObject*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_PHLCEMNKOOD { static constexpr ::std::uintptr_t rva = 0x1FDB8F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHLCEMNKOOD"; using Fn = Fn_PHLCEMNKOOD; };
    static ::System::Boolean PHLCEMNKOOD(::Il2CppObject* a1, ::System::Single* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNGMIPNFHJ_PHLCEMNKOOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNGMIPNFHJ_PHLCEMNKOOD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IKHHOJNBDHA = ::KGBCNCNAAFA (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IKHHOJNBDHA { static constexpr ::std::uintptr_t rva = 0x1FDB9820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKHHOJNBDHA"; using Fn = Fn_IKHHOJNBDHA; };
    static ::KGBCNCNAAFA IKHHOJNBDHA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNGMIPNFHJ_IKHHOJNBDHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KGBCNCNAAFA (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNGMIPNFHJ_IKHHOJNBDHA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CEODGGHMLLH = ::LPBCNFBMCJK (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CEODGGHMLLH { static constexpr ::std::uintptr_t rva = 0x1FDB9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEODGGHMLLH"; using Fn = Fn_CEODGGHMLLH; };
    static ::LPBCNFBMCJK CEODGGHMLLH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNGMIPNFHJ_CEODGGHMLLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LPBCNFBMCJK (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNGMIPNFHJ_CEODGGHMLLH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GNOOEFBHPOM = ::IBAKJOHPFLE (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GNOOEFBHPOM { static constexpr ::std::uintptr_t rva = 0x1FDBA5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNOOEFBHPOM"; using Fn = Fn_GNOOEFBHPOM; };
    static ::IBAKJOHPFLE GNOOEFBHPOM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNGMIPNFHJ_GNOOEFBHPOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IBAKJOHPFLE (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNGMIPNFHJ_GNOOEFBHPOM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JEAKEAKDMGK = ::System::Boolean (*)(::Il2CppObject*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_JEAKEAKDMGK { static constexpr ::std::uintptr_t rva = 0x1FDBACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEAKEAKDMGK"; using Fn = Fn_JEAKEAKDMGK; };
    static ::System::Boolean JEAKEAKDMGK(::Il2CppObject* a1, ::System::Single* a2, ::System::Single* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNGMIPNFHJ_JEAKEAKDMGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNGMIPNFHJ_JEAKEAKDMGK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NKOEDHNDBKF = ::ECHBDOALEKN (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NKOEDHNDBKF { static constexpr ::std::uintptr_t rva = 0x1FDBBDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKOEDHNDBKF"; using Fn = Fn_NKOEDHNDBKF; };
    static ::ECHBDOALEKN NKOEDHNDBKF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNGMIPNFHJ_NKOEDHNDBKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ECHBDOALEKN (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNGMIPNFHJ_NKOEDHNDBKF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJNGMIPNFHJ) == 0x10, "BJNGMIPNFHJ size mismatch");
UNITYSDK_DIAG_POP
