#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLFCOGDFAOO_CCTOR_OFFSET UNITYSDK_OFFSET(0xC155D10)
#define JLFCOGDFAOO_FOCBHOFDOIM_OFFSET UNITYSDK_OFFSET(0xC155A50)

namespace offsets {
struct JLFCOGDFAOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71410u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FFLIALCHAIO = 0x9D90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC155D10u;
    static constexpr ::std::uintptr_t kRva_FOCBHOFDOIM = 0xC155A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLFCOGDFAOO_TypeDefinitionIndex = 71410u;
#pragma pack(push, 1)
class JLFCOGDFAOO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_FFLIALCHAIO() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(JLFCOGDFAOO_TypeDefinitionIndex, 0x9D90u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC155D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLFCOGDFAOO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLFCOGDFAOO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FOCBHOFDOIM = ::Il2CppList<::RPG::Client::VoracityInvasionFightEntranceData*>* (*)(const ::MethodInfo*);
    struct Hook_FOCBHOFDOIM { static constexpr ::std::uintptr_t rva = 0xC155A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOCBHOFDOIM"; using Fn = Fn_FOCBHOFDOIM; };
    static ::Il2CppList<::RPG::Client::VoracityInvasionFightEntranceData*>* FOCBHOFDOIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLFCOGDFAOO_FOCBHOFDOIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::VoracityInvasionFightEntranceData*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLFCOGDFAOO_FOCBHOFDOIM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLFCOGDFAOO) == 0x10, "JLFCOGDFAOO size mismatch");
UNITYSDK_DIAG_POP
