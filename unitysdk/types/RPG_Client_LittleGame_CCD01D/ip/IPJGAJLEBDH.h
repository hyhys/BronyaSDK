#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/bg/BGONLLCBKCB.h"

#define IPJGAJLEBDH_GILLLKFMDFP_OFFSET UNITYSDK_OFFSET(0x1EBC9A70)
#define IPJGAJLEBDH_IHDLGOIKJNP_OFFSET UNITYSDK_OFFSET(0x1EBC9B30)
#define IPJGAJLEBDH_NAGCIOAJHOA_OFFSET UNITYSDK_OFFSET(0x1EBC9C70)
#define IPJGAJLEBDH_DFHGDEAOICO_OFFSET UNITYSDK_OFFSET(0x1EBC9D90)
#define IPJGAJLEBDH_AIPDBMLMMLI_OFFSET UNITYSDK_OFFSET(0x1EBC9EB0)

namespace offsets {
struct IPJGAJLEBDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44392u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GILLLKFMDFP = 0x1EBC9A70u;
    static constexpr ::std::uintptr_t kRva_IHDLGOIKJNP = 0x1EBC9B30u;
    static constexpr ::std::uintptr_t kRva_NAGCIOAJHOA = 0x1EBC9C70u;
    static constexpr ::std::uintptr_t kRva_DFHGDEAOICO = 0x1EBC9D90u;
    static constexpr ::std::uintptr_t kRva_AIPDBMLMMLI = 0x1EBC9EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPJGAJLEBDH_TypeDefinitionIndex = 44392u;
#pragma pack(push, 1)
class IPJGAJLEBDH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GILLLKFMDFP = ::KKDBNPKMLBG* (*)(::BININOGEHOL*, const ::MethodInfo*);
    struct Hook_GILLLKFMDFP { static constexpr ::std::uintptr_t rva = 0x1EBC9A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GILLLKFMDFP"; using Fn = Fn_GILLLKFMDFP; };
    static ::KKDBNPKMLBG* GILLLKFMDFP(::BININOGEHOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPJGAJLEBDH_GILLLKFMDFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KKDBNPKMLBG* (*)(::BININOGEHOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPJGAJLEBDH_GILLLKFMDFP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IHDLGOIKJNP = ::System::Boolean (*)(::BININOGEHOL*, const ::MethodInfo*);
    struct Hook_IHDLGOIKJNP { static constexpr ::std::uintptr_t rva = 0x1EBC9B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHDLGOIKJNP"; using Fn = Fn_IHDLGOIKJNP; };
    static ::System::Boolean IHDLGOIKJNP(::BININOGEHOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPJGAJLEBDH_IHDLGOIKJNP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BININOGEHOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPJGAJLEBDH_IHDLGOIKJNP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NAGCIOAJHOA = ::System::Void (*)(::BININOGEHOL*, ::RPG::GameCore::FiveDimPressureSwitchConfig*, ::BGONLLCBKCB, const ::MethodInfo*);
    struct Hook_NAGCIOAJHOA { static constexpr ::std::uintptr_t rva = 0x1EBC9C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAGCIOAJHOA"; using Fn = Fn_NAGCIOAJHOA; };
    static ::System::Void NAGCIOAJHOA(::BININOGEHOL* a1, ::RPG::GameCore::FiveDimPressureSwitchConfig* a2, ::BGONLLCBKCB a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPJGAJLEBDH_NAGCIOAJHOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BININOGEHOL*, ::RPG::GameCore::FiveDimPressureSwitchConfig*, ::BGONLLCBKCB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPJGAJLEBDH_NAGCIOAJHOA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DFHGDEAOICO = ::System::Void (*)(::BININOGEHOL*, ::RPG::GameCore::FiveDimPressureSwitchConfig*, ::BGONLLCBKCB, const ::MethodInfo*);
    struct Hook_DFHGDEAOICO { static constexpr ::std::uintptr_t rva = 0x1EBC9D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFHGDEAOICO"; using Fn = Fn_DFHGDEAOICO; };
    static ::System::Void DFHGDEAOICO(::BININOGEHOL* a1, ::RPG::GameCore::FiveDimPressureSwitchConfig* a2, ::BGONLLCBKCB a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPJGAJLEBDH_DFHGDEAOICO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BININOGEHOL*, ::RPG::GameCore::FiveDimPressureSwitchConfig*, ::BGONLLCBKCB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPJGAJLEBDH_DFHGDEAOICO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AIPDBMLMMLI = ::System::Void (*)(::BININOGEHOL*, const ::MethodInfo*);
    struct Hook_AIPDBMLMMLI { static constexpr ::std::uintptr_t rva = 0x1EBC9EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIPDBMLMMLI"; using Fn = Fn_AIPDBMLMMLI; };
    static ::System::Void AIPDBMLMMLI(::BININOGEHOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPJGAJLEBDH_AIPDBMLMMLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BININOGEHOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPJGAJLEBDH_AIPDBMLMMLI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPJGAJLEBDH) == 0x10, "IPJGAJLEBDH size mismatch");
UNITYSDK_DIAG_POP
