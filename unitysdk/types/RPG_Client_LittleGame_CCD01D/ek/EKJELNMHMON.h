#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKJELNMHMON_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA95500)

namespace offsets {
struct EKJELNMHMON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44873u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOCBCODGIEH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA95500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKJELNMHMON_TypeDefinitionIndex = 44873u;
#pragma pack(push, 1)
class EKJELNMHMON : public ::Il2CppObject {
public:
    ::RPG::GameCore::FourRotateVoxelAnimalAttachBillboardConfig* DOCBCODGIEH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA95500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJELNMHMON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJELNMHMON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKJELNMHMON) == 0x18, "EKJELNMHMON size mismatch");
static_assert(offsetof(EKJELNMHMON, DOCBCODGIEH) == 0x10, "EKJELNMHMON.DOCBCODGIEH offset mismatch");
UNITYSDK_DIAG_POP
