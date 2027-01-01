#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/he/HexPuzzleBoardBase.h"

#define RPG_CLIENT_PROP_BLOCKSCREENHEXPUZZLE_CTOR_OFFSET UNITYSDK_OFFSET(0xF07F2B0)
#define RPG_CLIENT_PROP_BLOCKSCREENHEXPUZZLE_HKDNHLPLDDG_OFFSET UNITYSDK_OFFSET(0xF07F0A0)
#define RPG_CLIENT_PROP_BLOCKSCREENHEXPUZZLE_NDNNBDKHCKF_OFFSET UNITYSDK_OFFSET(0xF07F1D0)

namespace RPG::Client::Prop {
namespace offsets {
struct BlockScreenHexPuzzle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83241u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FENKBFBBODD = 0xE8u;
    static constexpr ::std::size_t kField_LOKEPPMGHOH = 0xECu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF07F2B0u;
    static constexpr ::std::uintptr_t kRva_HKDNHLPLDDG = 0xF07F0A0u;
    static constexpr ::std::uintptr_t kRva_NDNNBDKHCKF = 0xF07F1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlockScreenHexPuzzle_TypeDefinitionIndex = 83241u;
#pragma pack(push, 1)
class BlockScreenHexPuzzle : public ::RPG::Client::Prop::HexPuzzleBoardBase {
public:
    ::System::Boolean FENKBFBBODD; // 0xE8
    ::std::uint8_t _pad_0xE9[0x3];
    ::System::UInt32 LOKEPPMGHOH; // 0xEC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF07F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKSCREENHEXPUZZLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKSCREENHEXPUZZLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKDNHLPLDDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKDNHLPLDDG { static constexpr ::std::uintptr_t rva = 0xF07F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKDNHLPLDDG"; using Fn = Fn_HKDNHLPLDDG; };
    ::System::Void HKDNHLPLDDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKSCREENHEXPUZZLE_HKDNHLPLDDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKSCREENHEXPUZZLE_HKDNHLPLDDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NDNNBDKHCKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDNNBDKHCKF { static constexpr ::std::uintptr_t rva = 0xF07F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDNNBDKHCKF"; using Fn = Fn_NDNNBDKHCKF; };
    ::System::Void NDNNBDKHCKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_BLOCKSCREENHEXPUZZLE_NDNNBDKHCKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_BLOCKSCREENHEXPUZZLE_NDNNBDKHCKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlockScreenHexPuzzle) == 0xF0, "BlockScreenHexPuzzle size mismatch");
static_assert(offsetof(BlockScreenHexPuzzle, FENKBFBBODD) == 0xE8, "BlockScreenHexPuzzle.FENKBFBBODD offset mismatch");
static_assert(offsetof(BlockScreenHexPuzzle, LOKEPPMGHOH) == 0xEC, "BlockScreenHexPuzzle.LOKEPPMGHOH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
