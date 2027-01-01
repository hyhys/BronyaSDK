#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LADDMABGGBP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E908A90)

namespace offsets {
struct LADDMABGGBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45426u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MMMNJAKEPML = 0x10u;
    static constexpr ::std::size_t kField_NOAKFGCHOOA = 0x18u;
    static constexpr ::std::size_t kField_INHFPIMOJEP = 0x20u;
    static constexpr ::std::size_t kField_DMBNLMEKBJA = 0x2Cu;
    static constexpr ::std::size_t kField_CJKCEGKGGCL = 0x30u;
    static constexpr ::std::size_t kField_EPFGEICIJEB = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E908A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LADDMABGGBP_TypeDefinitionIndex = 45426u;
#pragma pack(push, 1)
class LADDMABGGBP : public ::Il2CppObject {
public:
    ::CLIECFICBEN* MMMNJAKEPML; // 0x10
    ::UnityEngine::GameObject* NOAKFGCHOOA; // 0x18
    ::UnityEngine::Vector3 INHFPIMOJEP; // 0x20
    ::System::Boolean DMBNLMEKBJA; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Int32 CJKCEGKGGCL; // 0x30
    ::System::Int32 EPFGEICIJEB; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E908A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LADDMABGGBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LADDMABGGBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LADDMABGGBP) == 0x38, "LADDMABGGBP size mismatch");
static_assert(offsetof(LADDMABGGBP, MMMNJAKEPML) == 0x10, "LADDMABGGBP.MMMNJAKEPML offset mismatch");
static_assert(offsetof(LADDMABGGBP, NOAKFGCHOOA) == 0x18, "LADDMABGGBP.NOAKFGCHOOA offset mismatch");
static_assert(offsetof(LADDMABGGBP, INHFPIMOJEP) == 0x20, "LADDMABGGBP.INHFPIMOJEP offset mismatch");
static_assert(offsetof(LADDMABGGBP, DMBNLMEKBJA) == 0x2C, "LADDMABGGBP.DMBNLMEKBJA offset mismatch");
static_assert(offsetof(LADDMABGGBP, CJKCEGKGGCL) == 0x30, "LADDMABGGBP.CJKCEGKGGCL offset mismatch");
static_assert(offsetof(LADDMABGGBP, EPFGEICIJEB) == 0x34, "LADDMABGGBP.EPFGEICIJEB offset mismatch");
UNITYSDK_DIAG_POP
