#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DGEKJJIIKAD_CTOR_OFFSET UNITYSDK_OFFSET(0x1035DDD0)
#define DGEKJJIIKAD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1035DC90)

namespace offsets {
struct DGEKJJIIKAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65566u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1035DDD0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1035DC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGEKJJIIKAD_TypeDefinitionIndex = 65566u;
#pragma pack(push, 1)
class DGEKJJIIKAD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1035DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEKJJIIKAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEKJJIIKAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::BoxingClubLevelInstance* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1035DC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::BoxingClubLevelInstance* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEKJJIIKAD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BoxingClubLevelInstance* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEKJJIIKAD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGEKJJIIKAD) == 0x10, "DGEKJJIIKAD size mismatch");
UNITYSDK_DIAG_POP
