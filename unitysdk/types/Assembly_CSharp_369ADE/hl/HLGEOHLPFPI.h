#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLGEOHLPFPI_CTOR_OFFSET UNITYSDK_OFFSET(0x17835FD0)
#define HLGEOHLPFPI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17835F20)
#define HLGEOHLPFPI_MMFEEJAHPLJ_OFFSET UNITYSDK_OFFSET(0x17835FE0)
#define HLGEOHLPFPI_LFELHEMKLHL_OFFSET UNITYSDK_OFFSET(0x17836020)

namespace offsets {
struct HLGEOHLPFPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63925u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17835FD0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17835F20u;
    static constexpr ::std::uintptr_t kRva_MMFEEJAHPLJ = 0x17835FE0u;
    static constexpr ::std::uintptr_t kRva_LFELHEMKLHL = 0x17836020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLGEOHLPFPI_TypeDefinitionIndex = 63925u;
#pragma pack(push, 1)
class HLGEOHLPFPI : public ::Il2CppObject {
public:
    ::RPG::GameCore::AchievementSeriesRow* IBPBJBOKKMF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17835FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLGEOHLPFPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLGEOHLPFPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HLGEOHLPFPI* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17835F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HLGEOHLPFPI* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLGEOHLPFPI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HLGEOHLPFPI* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLGEOHLPFPI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MMFEEJAHPLJ = ::RPG::GameCore::AchievementSeriesRow* (*)(void*, const ::MethodInfo*);
    struct Hook_MMFEEJAHPLJ { static constexpr ::std::uintptr_t rva = 0x17835FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMFEEJAHPLJ"; using Fn = Fn_MMFEEJAHPLJ; };
    ::RPG::GameCore::AchievementSeriesRow* MMFEEJAHPLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLGEOHLPFPI_MMFEEJAHPLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AchievementSeriesRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLGEOHLPFPI_MMFEEJAHPLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LFELHEMKLHL = ::System::Void (*)(void*, ::RPG::GameCore::AchievementSeriesRow*, const ::MethodInfo*);
    struct Hook_LFELHEMKLHL { static constexpr ::std::uintptr_t rva = 0x17836020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFELHEMKLHL"; using Fn = Fn_LFELHEMKLHL; };
    ::System::Void LFELHEMKLHL(::RPG::GameCore::AchievementSeriesRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLGEOHLPFPI_LFELHEMKLHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AchievementSeriesRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLGEOHLPFPI_LFELHEMKLHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLGEOHLPFPI) == 0x18, "HLGEOHLPFPI size mismatch");
static_assert(offsetof(HLGEOHLPFPI, IBPBJBOKKMF) == 0x10, "HLGEOHLPFPI.IBPBJBOKKMF offset mismatch");
UNITYSDK_DIAG_POP
