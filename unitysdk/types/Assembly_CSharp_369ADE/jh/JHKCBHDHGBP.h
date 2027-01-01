#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHKCBHDHGBP_CTOR_OFFSET UNITYSDK_OFFSET(0xC0C10D0)
#define JHKCBHDHGBP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC0C10E0)
#define JHKCBHDHGBP_LMKOKEIGEMK_OFFSET UNITYSDK_OFFSET(0xC0C0950)
#define JHKCBHDHGBP_KADJIDHNIEM_OFFSET UNITYSDK_OFFSET(0xC0C09B0)

namespace offsets {
struct JHKCBHDHGBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67528u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADBANCAAHHH = 0x10u;
    static constexpr ::std::size_t kField_DMKBJAJEFOC = 0x18u;
    static constexpr ::std::size_t kField_FFNBLDFFMCN = 0x1Cu;
    static constexpr ::std::size_t kField_EPNBAAFAKEE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0C10D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC0C10E0u;
    static constexpr ::std::uintptr_t kRva_LMKOKEIGEMK = 0xC0C0950u;
    static constexpr ::std::uintptr_t kRva_KADJIDHNIEM = 0xC0C09B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHKCBHDHGBP_TypeDefinitionIndex = 67528u;
#pragma pack(push, 1)
class JHKCBHDHGBP : public ::Il2CppObject {
public:
    ::KKJMAOMDCAE__HFFMOCCMGMM* ADBANCAAHHH; // 0x10
    ::System::Int32 DMKBJAJEFOC; // 0x18
    ::System::Int32 FFNBLDFFMCN; // 0x1C
    ::System::Int32 EPNBAAFAKEE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0C10D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKCBHDHGBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKCBHDHGBP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC0C10E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKCBHDHGBP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKCBHDHGBP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMKOKEIGEMK = ::KKJMAOMDCAE__HFFMOCCMGMM* (*)(void*, const ::MethodInfo*);
    struct Hook_LMKOKEIGEMK { static constexpr ::std::uintptr_t rva = 0xC0C0950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMKOKEIGEMK"; using Fn = Fn_LMKOKEIGEMK; };
    ::KKJMAOMDCAE__HFFMOCCMGMM* LMKOKEIGEMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKCBHDHGBP_LMKOKEIGEMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KKJMAOMDCAE__HFFMOCCMGMM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKCBHDHGBP_LMKOKEIGEMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KADJIDHNIEM = ::KKJMAOMDCAE__HFFMOCCMGMM* (*)(void*, const ::MethodInfo*);
    struct Hook_KADJIDHNIEM { static constexpr ::std::uintptr_t rva = 0xC0C09B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KADJIDHNIEM"; using Fn = Fn_KADJIDHNIEM; };
    ::KKJMAOMDCAE__HFFMOCCMGMM* KADJIDHNIEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKCBHDHGBP_KADJIDHNIEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KKJMAOMDCAE__HFFMOCCMGMM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKCBHDHGBP_KADJIDHNIEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHKCBHDHGBP) == 0x28, "JHKCBHDHGBP size mismatch");
static_assert(offsetof(JHKCBHDHGBP, ADBANCAAHHH) == 0x10, "JHKCBHDHGBP.ADBANCAAHHH offset mismatch");
static_assert(offsetof(JHKCBHDHGBP, DMKBJAJEFOC) == 0x18, "JHKCBHDHGBP.DMKBJAJEFOC offset mismatch");
static_assert(offsetof(JHKCBHDHGBP, FFNBLDFFMCN) == 0x1C, "JHKCBHDHGBP.FFNBLDFFMCN offset mismatch");
static_assert(offsetof(JHKCBHDHGBP, EPNBAAFAKEE) == 0x20, "JHKCBHDHGBP.EPNBAAFAKEE offset mismatch");
UNITYSDK_DIAG_POP
