#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMOEPMDHHOM_GCBIIHKKBBA_OFFSET UNITYSDK_OFFSET(0xC79B4F0)

namespace offsets {
struct LMOEPMDHHOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49159u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GCBIIHKKBBA = 0xC79B4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMOEPMDHHOM_TypeDefinitionIndex = 49159u;
#pragma pack(push, 1)
class LMOEPMDHHOM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GCBIIHKKBBA = ::System::Void (*)(::UnityEngine::Rendering::BatchAnimationInstance*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_GCBIIHKKBBA { static constexpr ::std::uintptr_t rva = 0xC79B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCBIIHKKBBA"; using Fn = Fn_GCBIIHKKBBA; };
    static ::System::Void GCBIIHKKBBA(::UnityEngine::Rendering::BatchAnimationInstance* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMOEPMDHHOM_GCBIIHKKBBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::BatchAnimationInstance*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMOEPMDHHOM_GCBIIHKKBBA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMOEPMDHHOM) == 0x10, "LMOEPMDHHOM size mismatch");
UNITYSDK_DIAG_POP
