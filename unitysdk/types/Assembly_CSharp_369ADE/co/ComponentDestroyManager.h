#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COMPONENTDESTROYMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xF321DA0)
#define COMPONENTDESTROYMANAGER_HGOIEFILIAJ_OFFSET UNITYSDK_OFFSET(0xF321710)
#define COMPONENTDESTROYMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xF321A60)

namespace offsets {
struct ComponentDestroyManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49115u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FOHNJMBEFAB = 0x1AFC0u;
    static constexpr ::std::uint32_t kStatic_GEKBMLGPPGA = 0x1AFC8u;
    static constexpr ::std::uint32_t kStatic_GBPGOEKLKGO = 0x7240u;
    static constexpr ::std::uint32_t kStatic_FEIDGDOGBLM = 0x7241u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF321DA0u;
    static constexpr ::std::uintptr_t kRva_HGOIEFILIAJ = 0xF321710u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF321A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComponentDestroyManager_TypeDefinitionIndex = 49115u;
#pragma pack(push, 1)
class ComponentDestroyManager : public ::Il2CppObject {
public:
    using u_u_O = ::ComponentDestroyManager__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Component*>** StaticGet_FOHNJMBEFAB() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Component*>**>(::Il2CppClass::GetStaticFieldFromIndex(ComponentDestroyManager_TypeDefinitionIndex, 0x1AFC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_GEKBMLGPPGA() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ComponentDestroyManager_TypeDefinitionIndex, 0x1AFC8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_GBPGOEKLKGO() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ComponentDestroyManager_TypeDefinitionIndex, 0x7240u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_FEIDGDOGBLM() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ComponentDestroyManager_TypeDefinitionIndex, 0x7241u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF321DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMPONENTDESTROYMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMPONENTDESTROYMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HGOIEFILIAJ = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HGOIEFILIAJ { static constexpr ::std::uintptr_t rva = 0xF321710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGOIEFILIAJ"; using Fn = Fn_HGOIEFILIAJ; };
    static ::System::Void HGOIEFILIAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMPONENTDESTROYMANAGER_HGOIEFILIAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMPONENTDESTROYMANAGER_HGOIEFILIAJ_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF321A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    static ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMPONENTDESTROYMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMPONENTDESTROYMANAGER_INIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComponentDestroyManager) == 0x10, "ComponentDestroyManager size mismatch");
UNITYSDK_DIAG_POP
