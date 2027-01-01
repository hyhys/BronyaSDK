#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define IRI_REFCUSTOMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xBF40900)

namespace offsets {
struct IRI_RefCustomData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49056u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SrcData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF40900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRI_RefCustomData_TypeDefinitionIndex = 49056u;
#pragma pack(push, 1)
class IRI_RefCustomData : public ::UnityEngine::MonoBehaviour {
public:
    ::IRI_ModuleCustomData* SrcData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF40900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_REFCUSTOMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_REFCUSTOMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRI_RefCustomData) == 0x20, "IRI_RefCustomData size mismatch");
static_assert(offsetof(IRI_RefCustomData, SrcData) == 0x18, "IRI_RefCustomData.SrcData offset mismatch");
UNITYSDK_DIAG_POP
