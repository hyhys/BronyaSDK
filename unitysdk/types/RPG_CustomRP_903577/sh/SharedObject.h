#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_SHAREDOBJECT_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC87940)

namespace RPG::CustomRP {
namespace offsets {
struct SharedObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39477u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_TmpMats = 0x70F0u;
    static constexpr ::std::uint32_t kStatic_TmpRenders = 0x70F8u;
    static constexpr ::std::uint32_t kStatic_TmpLights = 0x7100u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC87940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SharedObject_TypeDefinitionIndex = 39477u;
#pragma pack(push, 1)
class SharedObject : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Material*>** StaticGet_TmpMats() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Material*>**>(::Il2CppClass::GetStaticFieldFromIndex(SharedObject_TypeDefinitionIndex, 0x70F0u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Renderer*>** StaticGet_TmpRenders() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Renderer*>**>(::Il2CppClass::GetStaticFieldFromIndex(SharedObject_TypeDefinitionIndex, 0x70F8u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Light*>** StaticGet_TmpLights() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Light*>**>(::Il2CppClass::GetStaticFieldFromIndex(SharedObject_TypeDefinitionIndex, 0x7100u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC87940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHAREDOBJECT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHAREDOBJECT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SharedObject) == 0x10, "SharedObject size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
