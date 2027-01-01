#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define TA_LOCALLIGHTTEST_CTOR_OFFSET UNITYSDK_OFFSET(0xFECE4F0)
#define TA_LOCALLIGHTTEST_START_OFFSET UNITYSDK_OFFSET(0xFECE320)
#define TA_LOCALLIGHTTEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xFECE370)

namespace offsets {
struct TA_LocalLightTest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49313u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPBFLDGDPAD = 0x18u;
    static constexpr ::std::size_t kField_IFJFBBBLCIK = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFECE4F0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xFECE320u;
    static constexpr ::std::uintptr_t kRva_Update = 0xFECE370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TA_LocalLightTest_TypeDefinitionIndex = 49313u;
#pragma pack(push, 1)
class TA_LocalLightTest : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 NPBFLDGDPAD; // 0x18
    ::System::Int32 IFJFBBBLCIK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFECE4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TA_LOCALLIGHTTEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TA_LOCALLIGHTTEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xFECE320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TA_LOCALLIGHTTEST_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TA_LOCALLIGHTTEST_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xFECE370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TA_LOCALLIGHTTEST_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TA_LOCALLIGHTTEST_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TA_LocalLightTest) == 0x20, "TA_LocalLightTest size mismatch");
static_assert(offsetof(TA_LocalLightTest, NPBFLDGDPAD) == 0x18, "TA_LocalLightTest.NPBFLDGDPAD offset mismatch");
static_assert(offsetof(TA_LocalLightTest, IFJFBBBLCIK) == 0x1C, "TA_LocalLightTest.IFJFBBBLCIK offset mismatch");
UNITYSDK_DIAG_POP
