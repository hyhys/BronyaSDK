#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ELECTRICCHAINV2_SHAPE_CTOR_OFFSET UNITYSDK_OFFSET(0xE0DA7D0)
#define RPG_CLIENT_ELECTRICCHAINV2_SHAPE_BMOMBCHEEEI_OFFSET UNITYSDK_OFFSET(0xE0E1A30)
#define RPG_CLIENT_ELECTRICCHAINV2_SHAPE_PJLHOKMKCCH_OFFSET UNITYSDK_OFFSET(0xE0E1B10)

namespace RPG::Client::ElectricChainV2 {
namespace offsets {
struct Shape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76948u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_transform = 0x10u;
    static constexpr ::std::size_t kField_m_CachedPoint = 0x18u;
    static constexpr ::std::size_t kField_m_Cached = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0DA7D0u;
    static constexpr ::std::uintptr_t kRva_BMOMBCHEEEI = 0xE0E1A30u;
    static constexpr int kSlot_BMOMBCHEEEI = 5;
    static constexpr ::std::uintptr_t kRva_PJLHOKMKCCH = 0xE0E1B10u;
    static constexpr int kSlot_PJLHOKMKCCH = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Shape_TypeDefinitionIndex = 76948u;
#pragma pack(push, 1)
class Shape : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* transform; // 0x10
    ::UnityEngine::Vector3 m_CachedPoint; // 0x18
    ::System::Boolean m_Cached; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0DA7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_SHAPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_SHAPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BMOMBCHEEEI = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_BMOMBCHEEEI { static constexpr ::std::uintptr_t rva = 0xE0E1A30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BMOMBCHEEEI"; using Fn = Fn_BMOMBCHEEEI; };
    ::UnityEngine::Vector3 BMOMBCHEEEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_SHAPE_BMOMBCHEEEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_SHAPE_BMOMBCHEEEI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_BMOMBCHEEEI() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PJLHOKMKCCH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJLHOKMKCCH { static constexpr ::std::uintptr_t rva = 0xE0E1B10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PJLHOKMKCCH"; using Fn = Fn_PJLHOKMKCCH; };
    ::System::Void PJLHOKMKCCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_SHAPE_PJLHOKMKCCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_SHAPE_PJLHOKMKCCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJLHOKMKCCH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Shape) == 0x28, "Shape size mismatch");
static_assert(offsetof(Shape, transform) == 0x10, "Shape.transform offset mismatch");
static_assert(offsetof(Shape, m_CachedPoint) == 0x18, "Shape.m_CachedPoint offset mismatch");
static_assert(offsetof(Shape, m_Cached) == 0x24, "Shape.m_Cached offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ElectricChainV2
