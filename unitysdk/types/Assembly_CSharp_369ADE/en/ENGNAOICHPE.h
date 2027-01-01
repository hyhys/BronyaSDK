#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENGNAOICHPE_CTOR_OFFSET UNITYSDK_OFFSET(0x16F84290)
#define ENGNAOICHPE_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0x16F841F0)
#define ENGNAOICHPE_GNECBOAAIFJ_OFFSET UNITYSDK_OFFSET(0x16F84360)

namespace offsets {
struct ENGNAOICHPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68518u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPIAANONPF = 0x10u;
    static constexpr ::std::uint32_t kStatic_FLMODBLFAGD = 0x65A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F84290u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0x16F841F0u;
    static constexpr ::std::uintptr_t kRva_GNECBOAAIFJ = 0x16F84360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENGNAOICHPE_TypeDefinitionIndex = 68518u;
#pragma pack(push, 1)
class ENGNAOICHPE : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::GridFightTraitBuffEffect*>* APPIAANONPF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ENGNAOICHPE** StaticGet_FLMODBLFAGD() noexcept {
        return reinterpret_cast<::ENGNAOICHPE**>(::Il2CppClass::GetStaticFieldFromIndex(ENGNAOICHPE_TypeDefinitionIndex, 0x65A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F84290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGNAOICHPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGNAOICHPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::ENGNAOICHPE* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0x16F841F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::ENGNAOICHPE* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGNAOICHPE_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENGNAOICHPE* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGNAOICHPE_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GNECBOAAIFJ = ::System::Void (*)(void*, ::RPG::Client::GridFightGameSession*, const ::MethodInfo*);
    struct Hook_GNECBOAAIFJ { static constexpr ::std::uintptr_t rva = 0x16F84360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNECBOAAIFJ"; using Fn = Fn_GNECBOAAIFJ; };
    ::System::Void GNECBOAAIFJ(::RPG::Client::GridFightGameSession* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGNAOICHPE_GNECBOAAIFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameSession*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGNAOICHPE_GNECBOAAIFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENGNAOICHPE) == 0x18, "ENGNAOICHPE size mismatch");
static_assert(offsetof(ENGNAOICHPE, APPIAANONPF) == 0x10, "ENGNAOICHPE.APPIAANONPF offset mismatch");
UNITYSDK_DIAG_POP
