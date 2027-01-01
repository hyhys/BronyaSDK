#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PAJHIBDCGDG.h"

#define DIPNCLMAIOL_CTOR_OFFSET UNITYSDK_OFFSET(0x10A07F60)

namespace offsets {
struct DIPNCLMAIOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59398u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBOFOKEJDDE = 0x10u;
    static constexpr ::std::size_t kField_AHEFMJDBGOL = 0x18u;
    static constexpr ::std::size_t kField_GNFOONMKHMM = 0x1Cu;
    static constexpr ::std::size_t kField_IODDGOBACDE = 0x20u;
    static constexpr ::std::size_t kField_NAJMFEEKEJN = 0x24u;
    static constexpr ::std::size_t kField_AIGMFDHCBCD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10A07F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIPNCLMAIOL_TypeDefinitionIndex = 59398u;
#pragma pack(push, 1)
class DIPNCLMAIOL : public ::PAJHIBDCGDG {
public:
    ::RPG::GameCore::AdventureHitConfig* MBOFOKEJDDE; // 0x10
    ::System::Single AHEFMJDBGOL; // 0x18
    ::System::Single GNFOONMKHMM; // 0x1C
    ::System::Single IODDGOBACDE; // 0x20
    ::System::Single NAJMFEEKEJN; // 0x24
    ::System::Single AIGMFDHCBCD; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10A07F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPNCLMAIOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPNCLMAIOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIPNCLMAIOL) == 0x30, "DIPNCLMAIOL size mismatch");
static_assert(offsetof(DIPNCLMAIOL, MBOFOKEJDDE) == 0x10, "DIPNCLMAIOL.MBOFOKEJDDE offset mismatch");
static_assert(offsetof(DIPNCLMAIOL, AHEFMJDBGOL) == 0x18, "DIPNCLMAIOL.AHEFMJDBGOL offset mismatch");
static_assert(offsetof(DIPNCLMAIOL, GNFOONMKHMM) == 0x1C, "DIPNCLMAIOL.GNFOONMKHMM offset mismatch");
static_assert(offsetof(DIPNCLMAIOL, IODDGOBACDE) == 0x20, "DIPNCLMAIOL.IODDGOBACDE offset mismatch");
static_assert(offsetof(DIPNCLMAIOL, NAJMFEEKEJN) == 0x24, "DIPNCLMAIOL.NAJMFEEKEJN offset mismatch");
static_assert(offsetof(DIPNCLMAIOL, AIGMFDHCBCD) == 0x28, "DIPNCLMAIOL.AIGMFDHCBCD offset mismatch");
UNITYSDK_DIAG_POP
