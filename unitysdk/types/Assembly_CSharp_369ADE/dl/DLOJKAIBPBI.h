#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define DLOJKAIBPBI_CTOR_OFFSET UNITYSDK_OFFSET(0x116933F0)

namespace offsets {
struct DLOJKAIBPBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49268u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECKAIJLHEEM = 0x10u;
    static constexpr ::std::size_t kField_COIHCPBGBPA = 0x18u;
    static constexpr ::std::size_t kField_NIDAPHBEMDE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x116933F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLOJKAIBPBI_TypeDefinitionIndex = 49268u;
#pragma pack(push, 1)
class DLOJKAIBPBI : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2 ECKAIJLHEEM; // 0x10
    ::UnityEngine::Vector2 COIHCPBGBPA; // 0x18
    ::System::Single NIDAPHBEMDE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x116933F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLOJKAIBPBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLOJKAIBPBI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLOJKAIBPBI) == 0x28, "DLOJKAIBPBI size mismatch");
static_assert(offsetof(DLOJKAIBPBI, ECKAIJLHEEM) == 0x10, "DLOJKAIBPBI.ECKAIJLHEEM offset mismatch");
static_assert(offsetof(DLOJKAIBPBI, COIHCPBGBPA) == 0x18, "DLOJKAIBPBI.COIHCPBGBPA offset mismatch");
static_assert(offsetof(DLOJKAIBPBI, NIDAPHBEMDE) == 0x20, "DLOJKAIBPBI.NIDAPHBEMDE offset mismatch");
UNITYSDK_DIAG_POP
