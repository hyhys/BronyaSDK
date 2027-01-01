#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KGINOHKJPBO_NLIHNCFLIGN_OFFSET UNITYSDK_OFFSET(0xC36E3C0)
#define KGINOHKJPBO_NLIHNCFLIGN_OFFSET_2 UNITYSDK_OFFSET(0xC36E560)
#define KGINOHKJPBO_FIAEJAEDMGD_OFFSET UNITYSDK_OFFSET(0xC36E720)

namespace offsets {
struct KGINOHKJPBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61783u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NLIHNCFLIGN = 0xC36E3C0u;
    static constexpr ::std::uintptr_t kRva_NLIHNCFLIGN_2 = 0xC36E560u;
    static constexpr ::std::uintptr_t kRva_FIAEJAEDMGD = 0xC36E720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGINOHKJPBO_TypeDefinitionIndex = 61783u;
#pragma pack(push, 1)
class KGINOHKJPBO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NLIHNCFLIGN = ::UnityEngine::GameObject* (*)(::UnityEngine::Object*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_NLIHNCFLIGN { static constexpr ::std::uintptr_t rva = 0xC36E3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLIHNCFLIGN"; using Fn = Fn_NLIHNCFLIGN; };
    static ::UnityEngine::GameObject* NLIHNCFLIGN(::UnityEngine::Object* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGINOHKJPBO_NLIHNCFLIGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::Object*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGINOHKJPBO_NLIHNCFLIGN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NLIHNCFLIGN_2 = ::UnityEngine::GameObject* (*)(::UnityEngine::Object*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NLIHNCFLIGN_2 { static constexpr ::std::uintptr_t rva = 0xC36E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLIHNCFLIGN"; using Fn = Fn_NLIHNCFLIGN_2; };
    static ::UnityEngine::GameObject* NLIHNCFLIGN_2(::UnityEngine::Object* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGINOHKJPBO_NLIHNCFLIGN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::Object*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGINOHKJPBO_NLIHNCFLIGN_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FIAEJAEDMGD = ::UnityEngine::GameObject* (*)(::UnityEngine::Object*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_FIAEJAEDMGD { static constexpr ::std::uintptr_t rva = 0xC36E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIAEJAEDMGD"; using Fn = Fn_FIAEJAEDMGD; };
    static ::UnityEngine::GameObject* FIAEJAEDMGD(::UnityEngine::Object* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGINOHKJPBO_FIAEJAEDMGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::Object*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGINOHKJPBO_FIAEJAEDMGD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGINOHKJPBO) == 0x10, "KGINOHKJPBO size mismatch");
UNITYSDK_DIAG_POP
