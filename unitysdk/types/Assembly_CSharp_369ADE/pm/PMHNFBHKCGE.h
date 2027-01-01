#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/di/DIFEEJPHMJC.h"

#define PMHNFBHKCGE_CCTOR_OFFSET UNITYSDK_OFFSET(0xD478C70)
#define PMHNFBHKCGE_FNPMJDIAOCM_OFFSET UNITYSDK_OFFSET(0xD4777F0)
#define PMHNFBHKCGE_DBAGALBCODO_OFFSET UNITYSDK_OFFSET(0xD477BF0)
#define PMHNFBHKCGE_OICINKKCCCD_OFFSET UNITYSDK_OFFSET(0xD478180)
#define PMHNFBHKCGE_AABALFLGKPE_OFFSET UNITYSDK_OFFSET(0xD4784B0)
#define PMHNFBHKCGE_HHOAENGOCFE_OFFSET UNITYSDK_OFFSET(0xD478570)
#define PMHNFBHKCGE_JDKCDJNJAOL_OFFSET UNITYSDK_OFFSET(0xD478BF0)

namespace offsets {
struct PMHNFBHKCGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58883u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IAOICKALEHJ = 0xC640u;
    static constexpr ::std::uint32_t kStatic_KMNIGKAGPAH = 0xC648u;
    static constexpr ::std::uint32_t kStatic_BLLHKPLCIPL = 0xC650u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD478C70u;
    static constexpr ::std::uintptr_t kRva_FNPMJDIAOCM = 0xD4777F0u;
    static constexpr ::std::uintptr_t kRva_DBAGALBCODO = 0xD477BF0u;
    static constexpr ::std::uintptr_t kRva_OICINKKCCCD = 0xD478180u;
    static constexpr ::std::uintptr_t kRva_AABALFLGKPE = 0xD4784B0u;
    static constexpr ::std::uintptr_t kRva_HHOAENGOCFE = 0xD478570u;
    static constexpr ::std::uintptr_t kRva_JDKCDJNJAOL = 0xD478BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMHNFBHKCGE_TypeDefinitionIndex = 58883u;
#pragma pack(push, 1)
class PMHNFBHKCGE : public ::Il2CppObject {
public:
    using EKKMKPKEMMC = ::PMHNFBHKCGE__EKKMKPKEMMC;
    using u_u_c_u_DisplayClass1_0 = ::PMHNFBHKCGE__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::PMHNFBHKCGE__EKKMKPKEMMC*>** StaticGet_IAOICKALEHJ() noexcept {
        return reinterpret_cast<::Il2CppList<::PMHNFBHKCGE__EKKMKPKEMMC*>**>(::Il2CppClass::GetStaticFieldFromIndex(PMHNFBHKCGE_TypeDefinitionIndex, 0xC640u));
    }
    [[nodiscard]] static ::RPG::GameCore::TargetOperationConfigList** StaticGet_KMNIGKAGPAH() noexcept {
        return reinterpret_cast<::RPG::GameCore::TargetOperationConfigList**>(::Il2CppClass::GetStaticFieldFromIndex(PMHNFBHKCGE_TypeDefinitionIndex, 0xC648u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::DIFEEJPHMJC, ::NDEKPFNFNDD*>** StaticGet_BLLHKPLCIPL() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::DIFEEJPHMJC, ::NDEKPFNFNDD*>**>(::Il2CppClass::GetStaticFieldFromIndex(PMHNFBHKCGE_TypeDefinitionIndex, 0xC650u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD478C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHNFBHKCGE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHNFBHKCGE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FNPMJDIAOCM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FNPMJDIAOCM { static constexpr ::std::uintptr_t rva = 0xD4777F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNPMJDIAOCM"; using Fn = Fn_FNPMJDIAOCM; };
    static ::System::Void FNPMJDIAOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHNFBHKCGE_FNPMJDIAOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHNFBHKCGE_FNPMJDIAOCM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DBAGALBCODO = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DBAGALBCODO { static constexpr ::std::uintptr_t rva = 0xD477BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBAGALBCODO"; using Fn = Fn_DBAGALBCODO; };
    static ::System::Void DBAGALBCODO(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHNFBHKCGE_DBAGALBCODO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHNFBHKCGE_DBAGALBCODO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OICINKKCCCD = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OICINKKCCCD { static constexpr ::std::uintptr_t rva = 0xD478180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OICINKKCCCD"; using Fn = Fn_OICINKKCCCD; };
    static ::System::Void OICINKKCCCD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHNFBHKCGE_OICINKKCCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHNFBHKCGE_OICINKKCCCD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AABALFLGKPE = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_AABALFLGKPE { static constexpr ::std::uintptr_t rva = 0xD4784B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AABALFLGKPE"; using Fn = Fn_AABALFLGKPE; };
    static ::System::Void AABALFLGKPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHNFBHKCGE_AABALFLGKPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHNFBHKCGE_AABALFLGKPE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HHOAENGOCFE = ::NDEKPFNFNDD* (*)(::DIFEEJPHMJC, const ::MethodInfo*);
    struct Hook_HHOAENGOCFE { static constexpr ::std::uintptr_t rva = 0xD478570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHOAENGOCFE"; using Fn = Fn_HHOAENGOCFE; };
    static ::NDEKPFNFNDD* HHOAENGOCFE(::DIFEEJPHMJC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHNFBHKCGE_HHOAENGOCFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NDEKPFNFNDD* (*)(::DIFEEJPHMJC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHNFBHKCGE_HHOAENGOCFE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JDKCDJNJAOL = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_JDKCDJNJAOL { static constexpr ::std::uintptr_t rva = 0xD478BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDKCDJNJAOL"; using Fn = Fn_JDKCDJNJAOL; };
    static ::System::Boolean JDKCDJNJAOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHNFBHKCGE_JDKCDJNJAOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHNFBHKCGE_JDKCDJNJAOL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMHNFBHKCGE) == 0x10, "PMHNFBHKCGE size mismatch");
UNITYSDK_DIAG_POP
