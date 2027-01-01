#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/mo/MoveDirection.h"

#define MOIOIIICKOI_CTOR_OFFSET UNITYSDK_OFFSET(0xCA88670)
#define MOIOIIICKOI_GET_MOVEDIRECTION_OFFSET UNITYSDK_OFFSET(0xCA88650)
#define MOIOIIICKOI_SET_MOVEDIRECTION_OFFSET UNITYSDK_OFFSET(0xCA88660)

namespace offsets {
struct MOIOIIICKOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72113u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MoveDirection_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA88670u;
    static constexpr ::std::uintptr_t kRva_get_MoveDirection = 0xCA88650u;
    static constexpr ::std::uintptr_t kRva_set_MoveDirection = 0xCA88660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOIOIIICKOI_TypeDefinitionIndex = 72113u;
#pragma pack(push, 1)
class MOIOIIICKOI : public ::Il2CppObject {
public:
    ::UnityEngine::EventSystems::MoveDirection m_MoveDirection_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA88670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOIOIIICKOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOIOIIICKOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MoveDirection = ::UnityEngine::EventSystems::MoveDirection (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveDirection { static constexpr ::std::uintptr_t rva = 0xCA88650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveDirection"; using Fn = Fn_get_MoveDirection; };
    ::UnityEngine::EventSystems::MoveDirection get_MoveDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOIOIIICKOI_GET_MOVEDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::MoveDirection (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOIOIIICKOI_GET_MOVEDIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MoveDirection = ::System::Void (*)(void*, ::UnityEngine::EventSystems::MoveDirection, const ::MethodInfo*);
    struct Hook_set_MoveDirection { static constexpr ::std::uintptr_t rva = 0xCA88660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MoveDirection"; using Fn = Fn_set_MoveDirection; };
    ::System::Void set_MoveDirection(::UnityEngine::EventSystems::MoveDirection a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOIOIIICKOI_SET_MOVEDIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::MoveDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOIOIIICKOI_SET_MOVEDIRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOIOIIICKOI) == 0x18, "MOIOIIICKOI size mismatch");
static_assert(offsetof(MOIOIIICKOI, m_MoveDirection_k_u_BackingField) == 0x10, "MOIOIIICKOI.m_MoveDirection_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
