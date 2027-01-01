#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AKGAMEOBJPOSOFFSETDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x2173E9D0)

namespace offsets {
struct AkGameObjPosOffsetData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46835u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_positionOffset = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2173E9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkGameObjPosOffsetData_TypeDefinitionIndex = 46835u;
#pragma pack(push, 1)
class AkGameObjPosOffsetData : public ::UnityEngine::ScriptableObject {
public:
    ::UnityEngine::Vector3 positionOffset; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2173E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJPOSOFFSETDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJPOSOFFSETDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkGameObjPosOffsetData) == 0x28, "AkGameObjPosOffsetData size mismatch");
static_assert(offsetof(AkGameObjPosOffsetData, positionOffset) == 0x18, "AkGameObjPosOffsetData.positionOffset offset mismatch");
UNITYSDK_DIAG_POP
