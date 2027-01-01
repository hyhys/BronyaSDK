#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLKNKKKIKKO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7BA0D0)

namespace offsets {
struct PLKNKKKIKKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38044u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LNKODNKMEEM = 0x10u;
    static constexpr ::std::size_t kField_KGCFBNPIFNH = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7BA0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLKNKKKIKKO_TypeDefinitionIndex = 38044u;
#pragma pack(push, 1)
class PLKNKKKIKKO : public ::Il2CppObject {
public:
    ::System::UInt32 LNKODNKMEEM; // 0x10
    ::System::UInt32 KGCFBNPIFNH; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7BA0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLKNKKKIKKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLKNKKKIKKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLKNKKKIKKO) == 0x18, "PLKNKKKIKKO size mismatch");
static_assert(offsetof(PLKNKKKIKKO, LNKODNKMEEM) == 0x10, "PLKNKKKIKKO.LNKODNKMEEM offset mismatch");
static_assert(offsetof(PLKNKKKIKKO, KGCFBNPIFNH) == 0x14, "PLKNKKKIKKO.KGCFBNPIFNH offset mismatch");
UNITYSDK_DIAG_POP
