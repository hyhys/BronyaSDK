#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OLLAJIDHMJA_CTOR_OFFSET UNITYSDK_OFFSET(0xD009520)

namespace offsets {
struct OLLAJIDHMJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70936u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsFavoriteStr = 0x10u;
    static constexpr ::std::size_t kField_BuildRefID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD009520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLLAJIDHMJA_TypeDefinitionIndex = 70936u;
#pragma pack(push, 1)
class OLLAJIDHMJA : public ::Il2CppObject {
public:
    ::System::String* IsFavoriteStr; // 0x10
    ::System::String* BuildRefID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD009520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLLAJIDHMJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLLAJIDHMJA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLLAJIDHMJA) == 0x20, "OLLAJIDHMJA size mismatch");
static_assert(offsetof(OLLAJIDHMJA, IsFavoriteStr) == 0x10, "OLLAJIDHMJA.IsFavoriteStr offset mismatch");
static_assert(offsetof(OLLAJIDHMJA, BuildRefID) == 0x18, "OLLAJIDHMJA.BuildRefID offset mismatch");
UNITYSDK_DIAG_POP
