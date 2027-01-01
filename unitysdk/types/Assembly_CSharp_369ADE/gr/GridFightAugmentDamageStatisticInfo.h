#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightDamageStatisticInfo.h"

#define RPG_CLIENT_GRIDFIGHTAUGMENTDAMAGESTATISTICINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE3EEB40)
#define RPG_CLIENT_GRIDFIGHTAUGMENTDAMAGESTATISTICINFO_GET_AUGMENTCONFIG_OFFSET UNITYSDK_OFFSET(0xE3EEC20)

namespace RPG::Client {
namespace offsets {
struct GridFightAugmentDamageStatisticInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67052u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3EEB40u;
    static constexpr ::std::uintptr_t kRva_get_AugmentConfig = 0xE3EEC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAugmentDamageStatisticInfo_TypeDefinitionIndex = 67052u;
#pragma pack(push, 1)
class GridFightAugmentDamageStatisticInfo : public ::RPG::Client::GridFightDamageStatisticInfo {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NFIDNDFHJGN*, ::System::Double, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3EEB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NFIDNDFHJGN* a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTDAMAGESTATISTICINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFIDNDFHJGN*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTDAMAGESTATISTICINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AugmentConfig = ::RPG::Client::GridFightAugmentConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AugmentConfig { static constexpr ::std::uintptr_t rva = 0xE3EEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AugmentConfig"; using Fn = Fn_get_AugmentConfig; };
    ::RPG::Client::GridFightAugmentConfig* get_AugmentConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTDAMAGESTATISTICINFO_GET_AUGMENTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightAugmentConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTDAMAGESTATISTICINFO_GET_AUGMENTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAugmentDamageStatisticInfo) == 0x28, "GridFightAugmentDamageStatisticInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
