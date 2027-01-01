#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FIVEDIMMANAGER_DOFCONTEXT_CLEAR_OFFSET UNITYSDK_OFFSET(0xF9760)

namespace RPG::Client {
namespace offsets {
struct FiveDimManager__DOFContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62985u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsDOFEnabled = 0x0u;
    static constexpr ::std::size_t kField_FocusDistance = 0x4u;
    static constexpr ::std::size_t kField_NearFocalRegion = 0x8u;
    static constexpr ::std::size_t kField_FarFocalRegion = 0xCu;
    static constexpr ::std::size_t kField_NearTransitionRegion = 0x10u;
    static constexpr ::std::size_t kField_FarTransitionRegion = 0x14u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF9760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimManager__DOFContext_TypeDefinitionIndex = 62985u;
#pragma pack(push, 1)
struct FiveDimManager__DOFContext {
    ::System::Boolean IsDOFEnabled; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single FocusDistance; // 0x4
    ::System::Single NearFocalRegion; // 0x8
    ::System::Single FarFocalRegion; // 0xC
    ::System::Single NearTransitionRegion; // 0x10
    ::System::Single FarTransitionRegion; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF9760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_DOFCONTEXT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_DOFCONTEXT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimManager__DOFContext) == 0x18, "FiveDimManager__DOFContext size mismatch");
static_assert(offsetof(FiveDimManager__DOFContext, IsDOFEnabled) == 0x0, "FiveDimManager__DOFContext.IsDOFEnabled offset mismatch");
static_assert(offsetof(FiveDimManager__DOFContext, FocusDistance) == 0x4, "FiveDimManager__DOFContext.FocusDistance offset mismatch");
static_assert(offsetof(FiveDimManager__DOFContext, NearFocalRegion) == 0x8, "FiveDimManager__DOFContext.NearFocalRegion offset mismatch");
static_assert(offsetof(FiveDimManager__DOFContext, FarFocalRegion) == 0xC, "FiveDimManager__DOFContext.FarFocalRegion offset mismatch");
static_assert(offsetof(FiveDimManager__DOFContext, NearTransitionRegion) == 0x10, "FiveDimManager__DOFContext.NearTransitionRegion offset mismatch");
static_assert(offsetof(FiveDimManager__DOFContext, FarTransitionRegion) == 0x14, "FiveDimManager__DOFContext.FarTransitionRegion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
