#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJKNCLIOGAG_CTOR_OFFSET UNITYSDK_OFFSET(0xC71C7B0)
#define LJKNCLIOGAG_GET_GAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC71C7A0)

namespace offsets {
struct LJKNCLIOGAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79628u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameInstance_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC71C7B0u;
    static constexpr ::std::uintptr_t kRva_get_GameInstance = 0xC71C7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJKNCLIOGAG_TypeDefinitionIndex = 79628u;
#pragma pack(push, 1)
class LJKNCLIOGAG : public ::Il2CppObject {
public:
    ::BKHHFIJCHEP* m_GameInstance_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC71C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJKNCLIOGAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJKNCLIOGAG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameInstance = ::BKHHFIJCHEP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameInstance { static constexpr ::std::uintptr_t rva = 0xC71C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameInstance"; using Fn = Fn_get_GameInstance; };
    ::BKHHFIJCHEP* get_GameInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJKNCLIOGAG_GET_GAMEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BKHHFIJCHEP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJKNCLIOGAG_GET_GAMEINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJKNCLIOGAG) == 0x18, "LJKNCLIOGAG size mismatch");
static_assert(offsetof(LJKNCLIOGAG, m_GameInstance_k_u_BackingField) == 0x10, "LJKNCLIOGAG.m_GameInstance_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
