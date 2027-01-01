#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define AOMPIIKDCFH_CTOR_OFFSET UNITYSDK_OFFSET(0x173AB5F0)

namespace offsets {
struct AOMPIIKDCFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85273u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNEOOKPBCNK = 0x10u;
    static constexpr ::std::size_t kField_JGEBKHNJHNJ = 0x18u;
    static constexpr ::std::size_t kField_DDFGEIEMAJK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173AB5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOMPIIKDCFH_TypeDefinitionIndex = 85273u;
#pragma pack(push, 1)
class AOMPIIKDCFH : public ::Il2CppObject {
public:
    ::ECNEEKNHIOE* HNEOOKPBCNK; // 0x10
    ::System::UInt32 JGEBKHNJHNJ; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::FixPoint DDFGEIEMAJK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ECNEEKNHIOE*, ::System::UInt32, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173AB5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ECNEEKNHIOE* a1, ::System::UInt32 a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOMPIIKDCFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECNEEKNHIOE*, ::System::UInt32, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOMPIIKDCFH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOMPIIKDCFH) == 0x28, "AOMPIIKDCFH size mismatch");
static_assert(offsetof(AOMPIIKDCFH, HNEOOKPBCNK) == 0x10, "AOMPIIKDCFH.HNEOOKPBCNK offset mismatch");
static_assert(offsetof(AOMPIIKDCFH, JGEBKHNJHNJ) == 0x18, "AOMPIIKDCFH.JGEBKHNJHNJ offset mismatch");
static_assert(offsetof(AOMPIIKDCFH, DDFGEIEMAJK) == 0x20, "AOMPIIKDCFH.DDFGEIEMAJK offset mismatch");
UNITYSDK_DIAG_POP
