#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DEMPJKLAAPG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA567D0)

namespace offsets {
struct DEMPJKLAAPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45485u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HMDBBNLCCKN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA567D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEMPJKLAAPG_TypeDefinitionIndex = 45485u;
#pragma pack(push, 1)
class DEMPJKLAAPG : public ::Il2CppObject {
public:
    ::Il2CppList<::IMFGILLIKOL*>* HMDBBNLCCKN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA567D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEMPJKLAAPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEMPJKLAAPG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEMPJKLAAPG) == 0x18, "DEMPJKLAAPG size mismatch");
static_assert(offsetof(DEMPJKLAAPG, HMDBBNLCCKN) == 0x10, "DEMPJKLAAPG.HMDBBNLCCKN offset mismatch");
UNITYSDK_DIAG_POP
