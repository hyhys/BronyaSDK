#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBICKDLGIGE_CTOR_OFFSET UNITYSDK_OFFSET(0xC5CC820)

namespace offsets {
struct LBICKDLGIGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49484u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHENGENPLOG = 0x10u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5CC820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBICKDLGIGE_TypeDefinitionIndex = 49484u;
#pragma pack(push, 1)
class LBICKDLGIGE : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* NHENGENPLOG; // 0x10
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5CC820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBICKDLGIGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBICKDLGIGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBICKDLGIGE) == 0x20, "LBICKDLGIGE size mismatch");
static_assert(offsetof(LBICKDLGIGE, NHENGENPLOG) == 0x10, "LBICKDLGIGE.NHENGENPLOG offset mismatch");
static_assert(offsetof(LBICKDLGIGE, MCLLALGABAB) == 0x18, "LBICKDLGIGE.MCLLALGABAB offset mismatch");
UNITYSDK_DIAG_POP
