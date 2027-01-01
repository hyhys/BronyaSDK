#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PANJDAEJKMG_CTOR_OFFSET UNITYSDK_OFFSET(0x30CE0)
#define PANJDAEJKMG_MCICJIGBFLJ_OFFSET UNITYSDK_OFFSET(0x30CF0)
#define PANJDAEJKMG_EIDAGEFKFLK_OFFSET UNITYSDK_OFFSET(0x30DB0)
#define PANJDAEJKMG_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x30DC0)
#define PANJDAEJKMG_LLKHPIDOFIP_OFFSET UNITYSDK_OFFSET(0x30E50)

namespace offsets {
struct PANJDAEJKMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65743u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMEIEHKADFL = 0x0u;
    static constexpr ::std::size_t kField_EGHODOFKOJG = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30CE0u;
    static constexpr ::std::uintptr_t kRva_MCICJIGBFLJ = 0x30CF0u;
    static constexpr ::std::uintptr_t kRva_EIDAGEFKFLK = 0x30DB0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x30DC0u;
    static constexpr ::std::uintptr_t kRva_LLKHPIDOFIP = 0x30E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PANJDAEJKMG_TypeDefinitionIndex = 65743u;
#pragma pack(push, 1)
struct PANJDAEJKMG {
    ::Il2CppObject* FMEIEHKADFL; // 0x0
    ::System::Int32 EGHODOFKOJG; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PANJDAEJKMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PANJDAEJKMG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCICJIGBFLJ = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MCICJIGBFLJ { static constexpr ::std::uintptr_t rva = 0x30CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCICJIGBFLJ"; using Fn = Fn_MCICJIGBFLJ; };
    ::System::Boolean MCICJIGBFLJ(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PANJDAEJKMG_MCICJIGBFLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PANJDAEJKMG_MCICJIGBFLJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EIDAGEFKFLK = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EIDAGEFKFLK { static constexpr ::std::uintptr_t rva = 0x30DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIDAGEFKFLK"; using Fn = Fn_EIDAGEFKFLK; };
    ::System::Void EIDAGEFKFLK(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PANJDAEJKMG_EIDAGEFKFLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PANJDAEJKMG_EIDAGEFKFLK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x30DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PANJDAEJKMG_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PANJDAEJKMG_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLKHPIDOFIP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LLKHPIDOFIP { static constexpr ::std::uintptr_t rva = 0x30E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLKHPIDOFIP"; using Fn = Fn_LLKHPIDOFIP; };
    ::System::Void LLKHPIDOFIP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PANJDAEJKMG_LLKHPIDOFIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PANJDAEJKMG_LLKHPIDOFIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PANJDAEJKMG) == 0x10, "PANJDAEJKMG size mismatch");
static_assert(offsetof(PANJDAEJKMG, FMEIEHKADFL) == 0x0, "PANJDAEJKMG.FMEIEHKADFL offset mismatch");
static_assert(offsetof(PANJDAEJKMG, EGHODOFKOJG) == 0x8, "PANJDAEJKMG.EGHODOFKOJG offset mismatch");
UNITYSDK_DIAG_POP
