#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PCMHEPFFIMO_CTOR_OFFSET UNITYSDK_OFFSET(0xD11EBC0)
#define PCMHEPFFIMO_AOLBPOLCJGJ_OFFSET UNITYSDK_OFFSET(0xD11EB00)
#define PCMHEPFFIMO_PJLGNEPKOGE_OFFSET UNITYSDK_OFFSET(0xD11EB70)

namespace offsets {
struct PCMHEPFFIMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56571u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIDLKIHJLFL = 0x10u;
    static constexpr ::std::size_t kField_CHHDAKCOACO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD11EBC0u;
    static constexpr ::std::uintptr_t kRva_AOLBPOLCJGJ = 0xD11EB00u;
    static constexpr ::std::uintptr_t kRva_PJLGNEPKOGE = 0xD11EB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCMHEPFFIMO_TypeDefinitionIndex = 56571u;
#pragma pack(push, 1)
class PCMHEPFFIMO : public ::Il2CppObject {
public:
    ::System::UInt32 JIDLKIHJLFL; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::Double CHHDAKCOACO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD11EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCMHEPFFIMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCMHEPFFIMO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AOLBPOLCJGJ = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_AOLBPOLCJGJ { static constexpr ::std::uintptr_t rva = 0xD11EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOLBPOLCJGJ"; using Fn = Fn_AOLBPOLCJGJ; };
    ::System::Void AOLBPOLCJGJ(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCMHEPFFIMO_AOLBPOLCJGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCMHEPFFIMO_AOLBPOLCJGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJLGNEPKOGE = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_PJLGNEPKOGE { static constexpr ::std::uintptr_t rva = 0xD11EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJLGNEPKOGE"; using Fn = Fn_PJLGNEPKOGE; };
    ::System::Int64 PJLGNEPKOGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCMHEPFFIMO_PJLGNEPKOGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCMHEPFFIMO_PJLGNEPKOGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCMHEPFFIMO) == 0x20, "PCMHEPFFIMO size mismatch");
static_assert(offsetof(PCMHEPFFIMO, JIDLKIHJLFL) == 0x10, "PCMHEPFFIMO.JIDLKIHJLFL offset mismatch");
static_assert(offsetof(PCMHEPFFIMO, CHHDAKCOACO) == 0x18, "PCMHEPFFIMO.CHHDAKCOACO offset mismatch");
UNITYSDK_DIAG_POP
