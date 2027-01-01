#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBJCIOIGEGO_CAHJOAIPMBL_OFFSET UNITYSDK_OFFSET(0x1766E430)

namespace offsets {
struct HBJCIOIGEGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65425u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CAHJOAIPMBL = 0x1766E430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBJCIOIGEGO_TypeDefinitionIndex = 65425u;
#pragma pack(push, 1)
class HBJCIOIGEGO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CAHJOAIPMBL = ::System::Int32 (*)(::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_CAHJOAIPMBL { static constexpr ::std::uintptr_t rva = 0x1766E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAHJOAIPMBL"; using Fn = Fn_CAHJOAIPMBL; };
    static ::System::Int32 CAHJOAIPMBL(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBJCIOIGEGO_CAHJOAIPMBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBJCIOIGEGO_CAHJOAIPMBL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBJCIOIGEGO) == 0x10, "HBJCIOIGEGO size mismatch");
UNITYSDK_DIAG_POP
