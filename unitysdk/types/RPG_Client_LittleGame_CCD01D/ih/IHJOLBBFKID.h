#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IHJOLBBFKID_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB29D0)

namespace offsets {
struct IHJOLBBFKID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45515u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPEJGAEMEKN = 0x10u;
    static constexpr ::std::size_t kField_GBPHKOAFCNE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBB29D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHJOLBBFKID_TypeDefinitionIndex = 45515u;
#pragma pack(push, 1)
class IHJOLBBFKID : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* EPEJGAEMEKN; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>* GBPHKOAFCNE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBB29D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHJOLBBFKID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHJOLBBFKID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHJOLBBFKID) == 0x20, "IHJOLBBFKID size mismatch");
static_assert(offsetof(IHJOLBBFKID, EPEJGAEMEKN) == 0x10, "IHJOLBBFKID.EPEJGAEMEKN offset mismatch");
static_assert(offsetof(IHJOLBBFKID, GBPHKOAFCNE) == 0x18, "IHJOLBBFKID.GBPHKOAFCNE offset mismatch");
UNITYSDK_DIAG_POP
