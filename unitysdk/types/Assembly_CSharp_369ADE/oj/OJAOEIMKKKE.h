#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJAOEIMKKKE_CTOR_OFFSET UNITYSDK_OFFSET(0xCF95AE0)
#define OJAOEIMKKKE_OLKJENDHKDF_OFFSET UNITYSDK_OFFSET(0xCF95A80)

namespace offsets {
struct OJAOEIMKKKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58567u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DGFJFGGIACL = 0x10u;
    static constexpr ::std::size_t kField_PCIDMHBGICL = 0x18u;
    static constexpr ::std::size_t kField_FPFAFHLNPED = 0x20u;
    static constexpr ::std::size_t kField_BKPFBCADFCC = 0x21u;
    static constexpr ::std::size_t kField_FOMHLJBMINK = 0x24u;
    static constexpr ::std::size_t kField_HKNFNCGOING = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF95AE0u;
    static constexpr ::std::uintptr_t kRva_OLKJENDHKDF = 0xCF95A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJAOEIMKKKE_TypeDefinitionIndex = 58567u;
#pragma pack(push, 1)
class OJAOEIMKKKE : public ::Il2CppObject {
public:
    ::RPG::GameCore::SkillCharacterComponent* DGFJFGGIACL; // 0x10
    ::RPG::GameCore::TurnBasedModifierInstance* PCIDMHBGICL; // 0x18
    ::System::Boolean FPFAFHLNPED; // 0x20
    ::System::Boolean BKPFBCADFCC; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Single FOMHLJBMINK; // 0x24
    ::System::Single HKNFNCGOING; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF95AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJAOEIMKKKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJAOEIMKKKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLKJENDHKDF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OLKJENDHKDF { static constexpr ::std::uintptr_t rva = 0xCF95A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLKJENDHKDF"; using Fn = Fn_OLKJENDHKDF; };
    ::System::Boolean OLKJENDHKDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJAOEIMKKKE_OLKJENDHKDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJAOEIMKKKE_OLKJENDHKDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJAOEIMKKKE) == 0x30, "OJAOEIMKKKE size mismatch");
static_assert(offsetof(OJAOEIMKKKE, DGFJFGGIACL) == 0x10, "OJAOEIMKKKE.DGFJFGGIACL offset mismatch");
static_assert(offsetof(OJAOEIMKKKE, PCIDMHBGICL) == 0x18, "OJAOEIMKKKE.PCIDMHBGICL offset mismatch");
static_assert(offsetof(OJAOEIMKKKE, FPFAFHLNPED) == 0x20, "OJAOEIMKKKE.FPFAFHLNPED offset mismatch");
static_assert(offsetof(OJAOEIMKKKE, BKPFBCADFCC) == 0x21, "OJAOEIMKKKE.BKPFBCADFCC offset mismatch");
static_assert(offsetof(OJAOEIMKKKE, FOMHLJBMINK) == 0x24, "OJAOEIMKKKE.FOMHLJBMINK offset mismatch");
static_assert(offsetof(OJAOEIMKKKE, HKNFNCGOING) == 0x28, "OJAOEIMKKKE.HKNFNCGOING offset mismatch");
UNITYSDK_DIAG_POP
