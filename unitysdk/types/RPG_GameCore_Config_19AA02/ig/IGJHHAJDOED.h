#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceyDungeonSkillEffectType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define IGJHHAJDOED_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF786A0)
#define IGJHHAJDOED_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF782A0)

namespace offsets {
struct IGJHHAJDOED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11728u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACPLEBEGIAP = 0x10u;
    static constexpr ::std::size_t kField_CBBMDKDJEFJ = 0x18u;
    static constexpr ::std::size_t kField_LPCDOMBCAII = 0x20u;
    static constexpr ::std::size_t kField_CBNJAHPNDMJ = 0x24u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x28u;
    static constexpr ::std::size_t kField_BHAEGFDLCNO = 0x38u;
    static constexpr ::std::size_t kField_EGLHDAMOEMO = 0x3Cu;
    static constexpr ::std::size_t kField_AHIJGPJDONA = 0x40u;
    static constexpr ::std::size_t kField_GPNOCGKJJCG = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF786A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF782A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGJHHAJDOED_TypeDefinitionIndex = 11728u;
#pragma pack(push, 1)
class IGJHHAJDOED : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ACPLEBEGIAP; // 0x10
    ::System::String* CBBMDKDJEFJ; // 0x18
    ::System::UInt32 LPCDOMBCAII; // 0x20
    ::System::Int32 CBNJAHPNDMJ; // 0x24
    ::RPG::Client::TextID OENAMINOLLF; // 0x28
    ::RPG::GameCore::DiceyDungeonSkillEffectType BHAEGFDLCNO; // 0x38
    ::System::UInt32 EGLHDAMOEMO; // 0x3C
    ::RPG::Client::TextID AHIJGPJDONA; // 0x40
    ::RPG::Client::TextID GPNOCGKJJCG; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF786A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJHHAJDOED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJHHAJDOED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IGJHHAJDOED**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF782A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IGJHHAJDOED** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJHHAJDOED_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IGJHHAJDOED**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJHHAJDOED_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGJHHAJDOED) == 0x60, "IGJHHAJDOED size mismatch");
static_assert(offsetof(IGJHHAJDOED, ACPLEBEGIAP) == 0x10, "IGJHHAJDOED.ACPLEBEGIAP offset mismatch");
static_assert(offsetof(IGJHHAJDOED, CBBMDKDJEFJ) == 0x18, "IGJHHAJDOED.CBBMDKDJEFJ offset mismatch");
static_assert(offsetof(IGJHHAJDOED, LPCDOMBCAII) == 0x20, "IGJHHAJDOED.LPCDOMBCAII offset mismatch");
static_assert(offsetof(IGJHHAJDOED, CBNJAHPNDMJ) == 0x24, "IGJHHAJDOED.CBNJAHPNDMJ offset mismatch");
static_assert(offsetof(IGJHHAJDOED, OENAMINOLLF) == 0x28, "IGJHHAJDOED.OENAMINOLLF offset mismatch");
static_assert(offsetof(IGJHHAJDOED, BHAEGFDLCNO) == 0x38, "IGJHHAJDOED.BHAEGFDLCNO offset mismatch");
static_assert(offsetof(IGJHHAJDOED, EGLHDAMOEMO) == 0x3C, "IGJHHAJDOED.EGLHDAMOEMO offset mismatch");
static_assert(offsetof(IGJHHAJDOED, AHIJGPJDONA) == 0x40, "IGJHHAJDOED.AHIJGPJDONA offset mismatch");
static_assert(offsetof(IGJHHAJDOED, GPNOCGKJJCG) == 0x50, "IGJHHAJDOED.GPNOCGKJJCG offset mismatch");
UNITYSDK_DIAG_POP
