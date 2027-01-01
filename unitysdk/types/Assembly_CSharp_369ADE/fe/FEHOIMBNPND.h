#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FEHOIMBNPND_CTOR_OFFSET UNITYSDK_OFFSET(0x17132D90)
#define FEHOIMBNPND_JNLIJFGGLFB_OFFSET UNITYSDK_OFFSET(0x17132E30)
#define FEHOIMBNPND_PFHECDDMLNK_OFFSET UNITYSDK_OFFSET(0x17133020)
#define FEHOIMBNPND_CEDEPODOCFL_OFFSET UNITYSDK_OFFSET(0x17133360)
#define FEHOIMBNPND_FGBBHONLKMJ_OFFSET UNITYSDK_OFFSET(0x171336F0)
#define FEHOIMBNPND_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x17133830)

namespace offsets {
struct FEHOIMBNPND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54308u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOMIMCLABPL = 0x10u;
    static constexpr ::std::size_t kField_OPILIGEJFON = 0x18u;
    static constexpr ::std::size_t kField_NOPAMNLEDHK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17132D90u;
    static constexpr ::std::uintptr_t kRva_JNLIJFGGLFB = 0x17132E30u;
    static constexpr ::std::uintptr_t kRva_PFHECDDMLNK = 0x17133020u;
    static constexpr ::std::uintptr_t kRva_CEDEPODOCFL = 0x17133360u;
    static constexpr ::std::uintptr_t kRva_FGBBHONLKMJ = 0x171336F0u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0x17133830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEHOIMBNPND_TypeDefinitionIndex = 54308u;
#pragma pack(push, 1)
class FEHOIMBNPND : public ::Il2CppObject {
public:
    ::RPG::Client::MissionModule* JOMIMCLABPL; // 0x10
    ::RPG::GameCore::CumulativeScoreBoardConfigData* OPILIGEJFON; // 0x18
    ::RPG::GameCore::CumulativeScoreBoardConfigRow* NOPAMNLEDHK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MDHKPOLCNOK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17132D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MDHKPOLCNOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEHOIMBNPND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDHKPOLCNOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEHOIMBNPND_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNLIJFGGLFB = ::System::Void (*)(void*, ::MDHKPOLCNOK*, const ::MethodInfo*);
    struct Hook_JNLIJFGGLFB { static constexpr ::std::uintptr_t rva = 0x17132E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNLIJFGGLFB"; using Fn = Fn_JNLIJFGGLFB; };
    ::System::Void JNLIJFGGLFB(::MDHKPOLCNOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEHOIMBNPND_JNLIJFGGLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDHKPOLCNOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEHOIMBNPND_JNLIJFGGLFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFHECDDMLNK = ::System::Void (*)(void*, ::MDHKPOLCNOK*, const ::MethodInfo*);
    struct Hook_PFHECDDMLNK { static constexpr ::std::uintptr_t rva = 0x17133020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFHECDDMLNK"; using Fn = Fn_PFHECDDMLNK; };
    ::System::Void PFHECDDMLNK(::MDHKPOLCNOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEHOIMBNPND_PFHECDDMLNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDHKPOLCNOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEHOIMBNPND_PFHECDDMLNK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEDEPODOCFL = ::System::Void (*)(void*, ::MDHKPOLCNOK*, const ::MethodInfo*);
    struct Hook_CEDEPODOCFL { static constexpr ::std::uintptr_t rva = 0x17133360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEDEPODOCFL"; using Fn = Fn_CEDEPODOCFL; };
    ::System::Void CEDEPODOCFL(::MDHKPOLCNOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEHOIMBNPND_CEDEPODOCFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDHKPOLCNOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEHOIMBNPND_CEDEPODOCFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGBBHONLKMJ = ::System::UInt64 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FGBBHONLKMJ { static constexpr ::std::uintptr_t rva = 0x171336F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGBBHONLKMJ"; using Fn = Fn_FGBBHONLKMJ; };
    ::System::UInt64 FGBBHONLKMJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEHOIMBNPND_FGBBHONLKMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEHOIMBNPND_FGBBHONLKMJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::RPG::GameCore::CumulativeScoreBoardConfigData* (*)(void*, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0x17133830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    ::RPG::GameCore::CumulativeScoreBoardConfigData* LMBKNCAIDLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEHOIMBNPND_LMBKNCAIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CumulativeScoreBoardConfigData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEHOIMBNPND_LMBKNCAIDLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEHOIMBNPND) == 0x28, "FEHOIMBNPND size mismatch");
static_assert(offsetof(FEHOIMBNPND, JOMIMCLABPL) == 0x10, "FEHOIMBNPND.JOMIMCLABPL offset mismatch");
static_assert(offsetof(FEHOIMBNPND, OPILIGEJFON) == 0x18, "FEHOIMBNPND.OPILIGEJFON offset mismatch");
static_assert(offsetof(FEHOIMBNPND, NOPAMNLEDHK) == 0x20, "FEHOIMBNPND.NOPAMNLEDHK offset mismatch");
UNITYSDK_DIAG_POP
