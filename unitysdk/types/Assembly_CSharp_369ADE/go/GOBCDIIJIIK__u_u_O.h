#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GOBCDIIJIIK__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73359u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__1_u_ReleaseAsset = 0x6D990u;
    static constexpr ::std::uint32_t kStatic__0_u_LoadFun = 0x6D998u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOBCDIIJIIK__u_u_O_TypeDefinitionIndex = 73359u;
#pragma pack(push, 1)
class GOBCDIIJIIK__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::CustomRP::ReleaseAssetDel** StaticGet__1_u_ReleaseAsset() noexcept {
        return reinterpret_cast<::RPG::CustomRP::ReleaseAssetDel**>(::Il2CppClass::GetStaticFieldFromIndex(GOBCDIIJIIK__u_u_O_TypeDefinitionIndex, 0x6D990u));
    }
    [[nodiscard]] static ::RPG::CustomRP::SyncLoadAssetDel** StaticGet__0_u_LoadFun() noexcept {
        return reinterpret_cast<::RPG::CustomRP::SyncLoadAssetDel**>(::Il2CppClass::GetStaticFieldFromIndex(GOBCDIIJIIK__u_u_O_TypeDefinitionIndex, 0x6D998u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOBCDIIJIIK__u_u_O) == 0x10, "GOBCDIIJIIK__u_u_O size mismatch");
UNITYSDK_DIAG_POP
