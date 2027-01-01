#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceCellType.h"

#define BGGDOPNKDLK_BILBHBPDOGK_CTOR_OFFSET UNITYSDK_OFFSET(0x31901B0)
#define BGGDOPNKDLK_BILBHBPDOGK_LOLKHJOGKHO_OFFSET UNITYSDK_OFFSET(0x3EC6330)

namespace offsets {
struct BGGDOPNKDLK__BILBHBPDOGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38847u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDDKEGDBPDK = 0x0u;
    static constexpr ::std::size_t kField_HBAMPJPOOLM = 0x4u;
    static constexpr ::std::size_t kField_NNAALDFBGOB = 0x8u;
    static constexpr ::std::size_t kField_APAKCBFMCAB = 0xCu;
    static constexpr ::std::size_t kField_MJNJKFNENFD = 0x10u;
    static constexpr ::std::size_t kField_FACIFJMPDCC = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x31901B0u;
    static constexpr ::std::uintptr_t kRva_LOLKHJOGKHO = 0x3EC6330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGGDOPNKDLK__BILBHBPDOGK_TypeDefinitionIndex = 38847u;
#pragma pack(push, 1)
struct BGGDOPNKDLK__BILBHBPDOGK {
    ::RPG::GameCore::CakeRaceCellType JDDKEGDBPDK; // 0x0
    ::System::Int32 HBAMPJPOOLM; // 0x4
    ::System::Int32 NNAALDFBGOB; // 0x8
    ::System::Single APAKCBFMCAB; // 0xC
    ::System::Int32 MJNJKFNENFD; // 0x10
    ::System::Int32 FACIFJMPDCC; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x31901B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGDOPNKDLK_BILBHBPDOGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGDOPNKDLK_BILBHBPDOGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LOLKHJOGKHO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LOLKHJOGKHO { static constexpr ::std::uintptr_t rva = 0x3EC6330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOLKHJOGKHO"; using Fn = Fn_LOLKHJOGKHO; };
    ::System::Boolean LOLKHJOGKHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGDOPNKDLK_BILBHBPDOGK_LOLKHJOGKHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGDOPNKDLK_BILBHBPDOGK_LOLKHJOGKHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGGDOPNKDLK__BILBHBPDOGK) == 0x18, "BGGDOPNKDLK__BILBHBPDOGK size mismatch");
static_assert(offsetof(BGGDOPNKDLK__BILBHBPDOGK, JDDKEGDBPDK) == 0x0, "BGGDOPNKDLK__BILBHBPDOGK.JDDKEGDBPDK offset mismatch");
static_assert(offsetof(BGGDOPNKDLK__BILBHBPDOGK, HBAMPJPOOLM) == 0x4, "BGGDOPNKDLK__BILBHBPDOGK.HBAMPJPOOLM offset mismatch");
static_assert(offsetof(BGGDOPNKDLK__BILBHBPDOGK, NNAALDFBGOB) == 0x8, "BGGDOPNKDLK__BILBHBPDOGK.NNAALDFBGOB offset mismatch");
static_assert(offsetof(BGGDOPNKDLK__BILBHBPDOGK, APAKCBFMCAB) == 0xC, "BGGDOPNKDLK__BILBHBPDOGK.APAKCBFMCAB offset mismatch");
static_assert(offsetof(BGGDOPNKDLK__BILBHBPDOGK, MJNJKFNENFD) == 0x10, "BGGDOPNKDLK__BILBHBPDOGK.MJNJKFNENFD offset mismatch");
static_assert(offsetof(BGGDOPNKDLK__BILBHBPDOGK, FACIFJMPDCC) == 0x14, "BGGDOPNKDLK__BILBHBPDOGK.FACIFJMPDCC offset mismatch");
UNITYSDK_DIAG_POP
