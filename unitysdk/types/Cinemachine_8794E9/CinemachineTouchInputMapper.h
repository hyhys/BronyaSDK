#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define CINEMACHINETOUCHINPUTMAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0x17DF4C70)
#define CINEMACHINETOUCHINPUTMAPPER_START_OFFSET UNITYSDK_OFFSET(0x17DF4B00)
#define CINEMACHINETOUCHINPUTMAPPER_GETINPUTAXIS_OFFSET UNITYSDK_OFFSET(0x17DF4BA0)

namespace offsets {
struct CinemachineTouchInputMapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41301u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TouchSensitivityX = 0x18u;
    static constexpr ::std::size_t kField_TouchSensitivityY = 0x1Cu;
    static constexpr ::std::size_t kField_TouchXInputMapTo = 0x20u;
    static constexpr ::std::size_t kField_TouchYInputMapTo = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DF4C70u;
    static constexpr ::std::uintptr_t kRva_Start = 0x17DF4B00u;
    static constexpr ::std::uintptr_t kRva_GetInputAxis = 0x17DF4BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineTouchInputMapper_TypeDefinitionIndex = 41301u;
#pragma pack(push, 1)
class CinemachineTouchInputMapper : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single TouchSensitivityX; // 0x18
    ::System::Single TouchSensitivityY; // 0x1C
    ::System::String* TouchXInputMapTo; // 0x20
    ::System::String* TouchYInputMapTo; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DF4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINETOUCHINPUTMAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINETOUCHINPUTMAPPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x17DF4B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINETOUCHINPUTMAPPER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINETOUCHINPUTMAPPER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInputAxis = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetInputAxis { static constexpr ::std::uintptr_t rva = 0x17DF4BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInputAxis"; using Fn = Fn_GetInputAxis; };
    ::System::Single GetInputAxis(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINETOUCHINPUTMAPPER_GETINPUTAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINETOUCHINPUTMAPPER_GETINPUTAXIS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineTouchInputMapper) == 0x30, "CinemachineTouchInputMapper size mismatch");
static_assert(offsetof(CinemachineTouchInputMapper, TouchSensitivityX) == 0x18, "CinemachineTouchInputMapper.TouchSensitivityX offset mismatch");
static_assert(offsetof(CinemachineTouchInputMapper, TouchSensitivityY) == 0x1C, "CinemachineTouchInputMapper.TouchSensitivityY offset mismatch");
static_assert(offsetof(CinemachineTouchInputMapper, TouchXInputMapTo) == 0x20, "CinemachineTouchInputMapper.TouchXInputMapTo offset mismatch");
static_assert(offsetof(CinemachineTouchInputMapper, TouchYInputMapTo) == 0x28, "CinemachineTouchInputMapper.TouchYInputMapTo offset mismatch");
UNITYSDK_DIAG_POP
