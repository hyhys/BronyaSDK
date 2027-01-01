#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AFFHHHEJEFH_CTOR_OFFSET UNITYSDK_OFFSET(0xDAA54B0)

namespace offsets {
struct AFFHHHEJEFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70931u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FavoriteBuildRefIDs = 0x10u;
    static constexpr ::std::size_t kField_MaxFavoriteCount = 0x18u;
    static constexpr ::std::size_t kField_Version = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAA54B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFFHHHEJEFH_TypeDefinitionIndex = 70931u;
#pragma pack(push, 1)
class AFFHHHEJEFH : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* FavoriteBuildRefIDs; // 0x10
    ::System::UInt32 MaxFavoriteCount; // 0x18
    ::System::UInt32 Version; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAA54B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFFHHHEJEFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFFHHHEJEFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFFHHHEJEFH) == 0x20, "AFFHHHEJEFH size mismatch");
static_assert(offsetof(AFFHHHEJEFH, FavoriteBuildRefIDs) == 0x10, "AFFHHHEJEFH.FavoriteBuildRefIDs offset mismatch");
static_assert(offsetof(AFFHHHEJEFH, MaxFavoriteCount) == 0x18, "AFFHHHEJEFH.MaxFavoriteCount offset mismatch");
static_assert(offsetof(AFFHHHEJEFH, Version) == 0x1C, "AFFHHHEJEFH.Version offset mismatch");
UNITYSDK_DIAG_POP
