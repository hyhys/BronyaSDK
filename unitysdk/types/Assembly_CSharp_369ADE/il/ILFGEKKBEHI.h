#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/ENLNFBCDEIO.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LogisticsRobotState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ILFGEKKBEHI_CTOR_OFFSET UNITYSDK_OFFSET(0xBE58D20)

namespace offsets {
struct ILFGEKKBEHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83623u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LCGNINJHEMI = 0x10u;
    static constexpr ::std::size_t kField_KCKMILLHIIA = 0x1Cu;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x20u;
    static constexpr ::std::size_t kField_CCAHBOJLPAC = 0x24u;
    static constexpr ::std::size_t kField_HDFBNKLCAMN = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE58D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILFGEKKBEHI_TypeDefinitionIndex = 83623u;
#pragma pack(push, 1)
class ILFGEKKBEHI : public ::ENLNFBCDEIO {
public:
    ::UnityEngine::Vector3 LCGNINJHEMI; // 0x10
    ::System::Int32 KCKMILLHIIA; // 0x1C
    ::RPG::Client::Prop::LogisticsRobotState MEPFOEEGBEA; // 0x20
    ::UnityEngine::Quaternion CCAHBOJLPAC; // 0x24
    ::System::Boolean HDFBNKLCAMN; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE58D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILFGEKKBEHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILFGEKKBEHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILFGEKKBEHI) == 0x38, "ILFGEKKBEHI size mismatch");
static_assert(offsetof(ILFGEKKBEHI, LCGNINJHEMI) == 0x10, "ILFGEKKBEHI.LCGNINJHEMI offset mismatch");
static_assert(offsetof(ILFGEKKBEHI, KCKMILLHIIA) == 0x1C, "ILFGEKKBEHI.KCKMILLHIIA offset mismatch");
static_assert(offsetof(ILFGEKKBEHI, MEPFOEEGBEA) == 0x20, "ILFGEKKBEHI.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(ILFGEKKBEHI, CCAHBOJLPAC) == 0x24, "ILFGEKKBEHI.CCAHBOJLPAC offset mismatch");
static_assert(offsetof(ILFGEKKBEHI, HDFBNKLCAMN) == 0x34, "ILFGEKKBEHI.HDFBNKLCAMN offset mismatch");
UNITYSDK_DIAG_POP
