#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AKGAMEOBJPOSITIONOFFSETDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x2173E9F0)

namespace offsets {
struct AkGameObjPositionOffsetData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46837u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KeepMe = 0x10u;
    static constexpr ::std::size_t kField_positionOffset = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2173E9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkGameObjPositionOffsetData_TypeDefinitionIndex = 46837u;
#pragma pack(push, 1)
class AkGameObjPositionOffsetData : public ::Il2CppObject {
public:
    ::System::Boolean KeepMe; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::UnityEngine::Vector3 positionOffset; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2173E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJPOSITIONOFFSETDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJPOSITIONOFFSETDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkGameObjPositionOffsetData) == 0x20, "AkGameObjPositionOffsetData size mismatch");
static_assert(offsetof(AkGameObjPositionOffsetData, KeepMe) == 0x10, "AkGameObjPositionOffsetData.KeepMe offset mismatch");
static_assert(offsetof(AkGameObjPositionOffsetData, positionOffset) == 0x14, "AkGameObjPositionOffsetData.positionOffset offset mismatch");
UNITYSDK_DIAG_POP
