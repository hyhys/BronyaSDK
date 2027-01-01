#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CombatPowerRelicRarityType.h"

#define HAOGAENOKFH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEE1330)
#define HAOGAENOKFH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEE0FD0)

namespace offsets {
struct HAOGAENOKFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15932u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEBNMNAJJHF = 0x10u;
    static constexpr ::std::size_t kField_JPJLIFNHPAA = 0x18u;
    static constexpr ::std::size_t kField_HLLMOIBCKNO = 0x1Cu;
    static constexpr ::std::size_t kField_NHAFDDACLLA = 0x20u;
    static constexpr ::std::size_t kField_BAFNGNPHHEC = 0x24u;
    static constexpr ::std::size_t kField_JDGHCBCNMBI = 0x28u;
    static constexpr ::std::size_t kField_LEPEPJIHEFL = 0x2Cu;
    static constexpr ::std::size_t kField_ILHDODKFKOI = 0x30u;
    static constexpr ::std::size_t kField_OPJDGJNAKFF = 0x34u;
    static constexpr ::std::size_t kField_HMKPKMILCAE = 0x38u;
    static constexpr ::std::size_t kField_OCMAKGJLFBJ = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEE1330u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEE0FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAOGAENOKFH_TypeDefinitionIndex = 15932u;
#pragma pack(push, 1)
class HAOGAENOKFH : public ::Il2CppObject {
public:
    ::System::String* EEBNMNAJJHF; // 0x10
    ::System::UInt32 JPJLIFNHPAA; // 0x18
    ::System::UInt32 HLLMOIBCKNO; // 0x1C
    ::RPG::GameCore::CombatPowerRelicRarityType NHAFDDACLLA; // 0x20
    ::System::UInt32 BAFNGNPHHEC; // 0x24
    ::System::UInt32 JDGHCBCNMBI; // 0x28
    ::System::UInt32 LEPEPJIHEFL; // 0x2C
    ::RPG::GameCore::CombatPowerRelicRarityType ILHDODKFKOI; // 0x30
    ::System::UInt32 OPJDGJNAKFF; // 0x34
    ::System::UInt32 HMKPKMILCAE; // 0x38
    ::System::UInt32 OCMAKGJLFBJ; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEE1330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAOGAENOKFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAOGAENOKFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HAOGAENOKFH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEE0FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HAOGAENOKFH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAOGAENOKFH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HAOGAENOKFH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAOGAENOKFH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAOGAENOKFH) == 0x40, "HAOGAENOKFH size mismatch");
static_assert(offsetof(HAOGAENOKFH, EEBNMNAJJHF) == 0x10, "HAOGAENOKFH.EEBNMNAJJHF offset mismatch");
static_assert(offsetof(HAOGAENOKFH, JPJLIFNHPAA) == 0x18, "HAOGAENOKFH.JPJLIFNHPAA offset mismatch");
static_assert(offsetof(HAOGAENOKFH, HLLMOIBCKNO) == 0x1C, "HAOGAENOKFH.HLLMOIBCKNO offset mismatch");
static_assert(offsetof(HAOGAENOKFH, NHAFDDACLLA) == 0x20, "HAOGAENOKFH.NHAFDDACLLA offset mismatch");
static_assert(offsetof(HAOGAENOKFH, BAFNGNPHHEC) == 0x24, "HAOGAENOKFH.BAFNGNPHHEC offset mismatch");
static_assert(offsetof(HAOGAENOKFH, JDGHCBCNMBI) == 0x28, "HAOGAENOKFH.JDGHCBCNMBI offset mismatch");
static_assert(offsetof(HAOGAENOKFH, LEPEPJIHEFL) == 0x2C, "HAOGAENOKFH.LEPEPJIHEFL offset mismatch");
static_assert(offsetof(HAOGAENOKFH, ILHDODKFKOI) == 0x30, "HAOGAENOKFH.ILHDODKFKOI offset mismatch");
static_assert(offsetof(HAOGAENOKFH, OPJDGJNAKFF) == 0x34, "HAOGAENOKFH.OPJDGJNAKFF offset mismatch");
static_assert(offsetof(HAOGAENOKFH, HMKPKMILCAE) == 0x38, "HAOGAENOKFH.HMKPKMILCAE offset mismatch");
static_assert(offsetof(HAOGAENOKFH, OCMAKGJLFBJ) == 0x3C, "HAOGAENOKFH.OCMAKGJLFBJ offset mismatch");
UNITYSDK_DIAG_POP
