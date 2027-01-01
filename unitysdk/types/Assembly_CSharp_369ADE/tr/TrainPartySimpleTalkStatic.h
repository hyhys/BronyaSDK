#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKSTATIC_GET_ENTITYROOT_OFFSET UNITYSDK_OFFSET(0xF761A50)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKSTATIC_SET_ENTITYROOT_OFFSET UNITYSDK_OFFSET(0xF761AE0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartySimpleTalkStatic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77717u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_EntityRoot = 0x33DE0u;
    static constexpr ::std::uintptr_t kRva_get_EntityRoot = 0xF761A50u;
    static constexpr ::std::uintptr_t kRva_set_EntityRoot = 0xF761AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartySimpleTalkStatic_TypeDefinitionIndex = 77717u;
#pragma pack(push, 1)
class TrainPartySimpleTalkStatic : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Transform** StaticGet_m_EntityRoot() noexcept {
        return reinterpret_cast<::UnityEngine::Transform**>(::Il2CppClass::GetStaticFieldFromIndex(TrainPartySimpleTalkStatic_TypeDefinitionIndex, 0x33DE0u));
    }
    using Fn_get_EntityRoot = ::UnityEngine::Transform* (*)(const ::MethodInfo*);
    struct Hook_get_EntityRoot { static constexpr ::std::uintptr_t rva = 0xF761A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityRoot"; using Fn = Fn_get_EntityRoot; };
    static ::UnityEngine::Transform* get_EntityRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKSTATIC_GET_ENTITYROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKSTATIC_GET_ENTITYROOT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_EntityRoot = ::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_EntityRoot { static constexpr ::std::uintptr_t rva = 0xF761AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntityRoot"; using Fn = Fn_set_EntityRoot; };
    static ::System::Void set_EntityRoot(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKSTATIC_SET_ENTITYROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKSTATIC_SET_ENTITYROOT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartySimpleTalkStatic) == 0x10, "TrainPartySimpleTalkStatic size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
