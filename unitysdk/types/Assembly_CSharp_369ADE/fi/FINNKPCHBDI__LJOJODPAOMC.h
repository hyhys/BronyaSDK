#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FINNKPCHBDI_LJOJODPAOMC_CCTOR_OFFSET UNITYSDK_OFFSET(0x172029E0)

namespace offsets {
struct FINNKPCHBDI__LJOJODPAOMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73580u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_AKKHGCJDOKA = 0xC960u;
    static constexpr ::std::uint32_t kStatic_JLBMNAEKKNG = 0xC964u;
    static constexpr ::std::uint32_t kStatic_BBGPMKMNEEB = 0xC968u;
    static constexpr ::std::uint32_t kStatic_HBFECCDCLKO = 0xC96Cu;
    static constexpr ::std::uint32_t kStatic_CGHKBFJHFDK = 0xC970u;
    static constexpr ::std::uint32_t kStatic_ABNBHPCPLCA = 0xC974u;
    static constexpr ::std::uint32_t kStatic_NLDGNBGDGGC = 0xC978u;
    static constexpr ::std::uint32_t kStatic_PDMMPILIOOP = 0xC97Cu;
    static constexpr ::std::uint32_t kStatic_HMLIDHGHLBP = 0xC980u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x172029E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FINNKPCHBDI__LJOJODPAOMC_TypeDefinitionIndex = 73580u;
#pragma pack(push, 1)
class FINNKPCHBDI__LJOJODPAOMC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_AKKHGCJDOKA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FINNKPCHBDI__LJOJODPAOMC_TypeDefinitionIndex, 0xC960u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JLBMNAEKKNG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FINNKPCHBDI__LJOJODPAOMC_TypeDefinitionIndex, 0xC964u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_BBGPMKMNEEB() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(FINNKPCHBDI__LJOJODPAOMC_TypeDefinitionIndex, 0xC968u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HBFECCDCLKO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FINNKPCHBDI__LJOJODPAOMC_TypeDefinitionIndex, 0xC96Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CGHKBFJHFDK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FINNKPCHBDI__LJOJODPAOMC_TypeDefinitionIndex, 0xC970u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_ABNBHPCPLCA() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(FINNKPCHBDI__LJOJODPAOMC_TypeDefinitionIndex, 0xC974u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NLDGNBGDGGC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FINNKPCHBDI__LJOJODPAOMC_TypeDefinitionIndex, 0xC978u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PDMMPILIOOP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FINNKPCHBDI__LJOJODPAOMC_TypeDefinitionIndex, 0xC97Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HMLIDHGHLBP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FINNKPCHBDI__LJOJODPAOMC_TypeDefinitionIndex, 0xC980u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x172029E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FINNKPCHBDI_LJOJODPAOMC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FINNKPCHBDI_LJOJODPAOMC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FINNKPCHBDI__LJOJODPAOMC) == 0x10, "FINNKPCHBDI__LJOJODPAOMC size mismatch");
UNITYSDK_DIAG_POP
