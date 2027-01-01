#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/tr/TransformAccessArray.h"

#define DEBOGDBACGL_DJEDDIDLHNO_OFFSET UNITYSDK_OFFSET(0xFB8E0C0)

namespace offsets {
struct DEBOGDBACGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77094u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DJEDDIDLHNO = 0xFB8E0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEBOGDBACGL_TypeDefinitionIndex = 77094u;
#pragma pack(push, 1)
class DEBOGDBACGL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DJEDDIDLHNO = ::UnityEngine::Jobs::TransformAccessArray (*)(::UnityEngine::Jobs::TransformAccessArray, ::System::Int32, const ::MethodInfo*);
    struct Hook_DJEDDIDLHNO { static constexpr ::std::uintptr_t rva = 0xFB8E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJEDDIDLHNO"; using Fn = Fn_DJEDDIDLHNO; };
    static ::UnityEngine::Jobs::TransformAccessArray DJEDDIDLHNO(::UnityEngine::Jobs::TransformAccessArray a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBOGDBACGL_DJEDDIDLHNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Jobs::TransformAccessArray (*)(::UnityEngine::Jobs::TransformAccessArray, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBOGDBACGL_DJEDDIDLHNO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEBOGDBACGL) == 0x10, "DEBOGDBACGL size mismatch");
UNITYSDK_DIAG_POP
