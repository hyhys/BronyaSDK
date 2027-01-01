#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FHAIFCLECKF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA2160)

namespace offsets {
struct FHAIFCLECKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44855u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLENKMNKJFM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA2160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHAIFCLECKF_TypeDefinitionIndex = 44855u;
#pragma pack(push, 1)
class FHAIFCLECKF : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGameViewCoord, ::BCFLJPCHOEB*>* MLENKMNKJFM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA2160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHAIFCLECKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHAIFCLECKF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHAIFCLECKF) == 0x18, "FHAIFCLECKF size mismatch");
static_assert(offsetof(FHAIFCLECKF, MLENKMNKJFM) == 0x10, "FHAIFCLECKF.MLENKMNKJFM offset mismatch");
UNITYSDK_DIAG_POP
