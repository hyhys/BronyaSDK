#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MACCDOJMOPK_HILJEAIAMEL_OFFSET UNITYSDK_OFFSET(0xC8572C0)
#define MACCDOJMOPK_BLJLIHCPEAK_OFFSET UNITYSDK_OFFSET(0xC857300)

namespace offsets {
struct MACCDOJMOPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53880u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HILJEAIAMEL = 0xC8572C0u;
    static constexpr ::std::uintptr_t kRva_BLJLIHCPEAK = 0xC857300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MACCDOJMOPK_TypeDefinitionIndex = 53880u;
#pragma pack(push, 1)
class MACCDOJMOPK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HILJEAIAMEL = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HILJEAIAMEL { static constexpr ::std::uintptr_t rva = 0xC8572C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HILJEAIAMEL"; using Fn = Fn_HILJEAIAMEL; };
    static ::System::Void HILJEAIAMEL(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACCDOJMOPK_HILJEAIAMEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACCDOJMOPK_HILJEAIAMEL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BLJLIHCPEAK = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_BLJLIHCPEAK { static constexpr ::std::uintptr_t rva = 0xC857300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLJLIHCPEAK"; using Fn = Fn_BLJLIHCPEAK; };
    static ::System::Void BLJLIHCPEAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACCDOJMOPK_BLJLIHCPEAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACCDOJMOPK_BLJLIHCPEAK_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MACCDOJMOPK) == 0x10, "MACCDOJMOPK size mismatch");
UNITYSDK_DIAG_POP
