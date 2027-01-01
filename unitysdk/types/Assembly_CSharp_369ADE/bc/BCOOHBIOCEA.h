#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCOOHBIOCEA_CTOR_OFFSET UNITYSDK_OFFSET(0xBB1B980)
#define BCOOHBIOCEA_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xBB1B370)
#define BCOOHBIOCEA_PEFODKCFNFG_OFFSET UNITYSDK_OFFSET(0xBB1B3D0)
#define BCOOHBIOCEA_MFJKLNNFGEA_OFFSET UNITYSDK_OFFSET(0xBB1B860)

namespace offsets {
struct BCOOHBIOCEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63919u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNHHBHHMJLF = 0x10u;
    static constexpr ::std::size_t kField_MNMHMECGDAK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB1B980u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xBB1B370u;
    static constexpr ::std::uintptr_t kRva_PEFODKCFNFG = 0xBB1B3D0u;
    static constexpr ::std::uintptr_t kRva_MFJKLNNFGEA = 0xBB1B860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCOOHBIOCEA_TypeDefinitionIndex = 63919u;
#pragma pack(push, 1)
class BCOOHBIOCEA : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* MNHHBHHMJLF; // 0x10
    ::System::UInt32 MNMHMECGDAK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB1B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCOOHBIOCEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCOOHBIOCEA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xBB1B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCOOHBIOCEA_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCOOHBIOCEA_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEFODKCFNFG = ::System::Void (*)(void*, ::HLPHDFJIHKL*, const ::MethodInfo*);
    struct Hook_PEFODKCFNFG { static constexpr ::std::uintptr_t rva = 0xBB1B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFODKCFNFG"; using Fn = Fn_PEFODKCFNFG; };
    ::System::Void PEFODKCFNFG(::HLPHDFJIHKL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCOOHBIOCEA_PEFODKCFNFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLPHDFJIHKL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCOOHBIOCEA_PEFODKCFNFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFJKLNNFGEA = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MFJKLNNFGEA { static constexpr ::std::uintptr_t rva = 0xBB1B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFJKLNNFGEA"; using Fn = Fn_MFJKLNNFGEA; };
    ::System::Boolean MFJKLNNFGEA(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCOOHBIOCEA_MFJKLNNFGEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCOOHBIOCEA_MFJKLNNFGEA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCOOHBIOCEA) == 0x20, "BCOOHBIOCEA size mismatch");
static_assert(offsetof(BCOOHBIOCEA, MNHHBHHMJLF) == 0x10, "BCOOHBIOCEA.MNHHBHHMJLF offset mismatch");
static_assert(offsetof(BCOOHBIOCEA, MNMHMECGDAK) == 0x18, "BCOOHBIOCEA.MNMHMECGDAK offset mismatch");
UNITYSDK_DIAG_POP
