#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NAPGKEGIKGN_CTOR_OFFSET UNITYSDK_OFFSET(0xCB1D810)
#define NAPGKEGIKGN_AAGONFFJLHB_OFFSET UNITYSDK_OFFSET(0xCB1D4C0)
#define NAPGKEGIKGN_PAMCFLCNAPG_OFFSET UNITYSDK_OFFSET(0xCB1D590)
#define NAPGKEGIKGN_KOMIDHBOOIC_OFFSET UNITYSDK_OFFSET(0xCB1D5F0)

namespace offsets {
struct NAPGKEGIKGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70005u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB1D810u;
    static constexpr ::std::uintptr_t kRva_AAGONFFJLHB = 0xCB1D4C0u;
    static constexpr ::std::uintptr_t kRva_PAMCFLCNAPG = 0xCB1D590u;
    static constexpr ::std::uintptr_t kRva_KOMIDHBOOIC = 0xCB1D5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAPGKEGIKGN_TypeDefinitionIndex = 70005u;
#pragma pack(push, 1)
class NAPGKEGIKGN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB1D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPGKEGIKGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPGKEGIKGN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AAGONFFJLHB = ::System::UInt32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_AAGONFFJLHB { static constexpr ::std::uintptr_t rva = 0xCB1D4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAGONFFJLHB"; using Fn = Fn_AAGONFFJLHB; };
    ::System::UInt32 AAGONFFJLHB(::RPG::AvatarSystem::IAvatar* a1, ::RPG::Client::RelicItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPGKEGIKGN_AAGONFFJLHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPGKEGIKGN_AAGONFFJLHB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PAMCFLCNAPG = ::RPG::Client::RelicSmartSuit::RankType (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::Il2CppList<::RPG::Client::RelicItemData*>*, const ::MethodInfo*);
    struct Hook_PAMCFLCNAPG { static constexpr ::std::uintptr_t rva = 0xCB1D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAMCFLCNAPG"; using Fn = Fn_PAMCFLCNAPG; };
    ::RPG::Client::RelicSmartSuit::RankType PAMCFLCNAPG(::RPG::AvatarSystem::IAvatar* a1, ::Il2CppList<::RPG::Client::RelicItemData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPGKEGIKGN_PAMCFLCNAPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RankType (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::Il2CppList<::RPG::Client::RelicItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPGKEGIKGN_PAMCFLCNAPG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KOMIDHBOOIC = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_KOMIDHBOOIC { static constexpr ::std::uintptr_t rva = 0xCB1D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOMIDHBOOIC"; using Fn = Fn_KOMIDHBOOIC; };
    ::System::Boolean KOMIDHBOOIC(::RPG::AvatarSystem::IAvatar* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPGKEGIKGN_KOMIDHBOOIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPGKEGIKGN_KOMIDHBOOIC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAPGKEGIKGN) == 0x10, "NAPGKEGIKGN size mismatch");
UNITYSDK_DIAG_POP
