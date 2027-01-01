#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FMGLILNMKDP_ANIMATEDITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x172BC440)
#define FMGLILNMKDP_ANIMATEDITEM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x172BC4E0)
#define FMGLILNMKDP_ANIMATEDITEM_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x172BC600)
#define FMGLILNMKDP_ANIMATEDITEM_GET_RANDOMVALUE_OFFSET UNITYSDK_OFFSET(0x172BBE60)

namespace offsets {
struct FMGLILNMKDP__AnimatedItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73513u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Transform = 0x10u;
    static constexpr ::std::size_t kField_PercentageOfLine = 0x18u;
    static constexpr ::std::size_t kField_RelativeTranslation = 0x1Cu;
    static constexpr ::std::size_t kField_RelativeRotation = 0x28u;
    static constexpr ::std::size_t kField_RelativeScale = 0x34u;
    static constexpr ::std::size_t kField_RelativeSpeed = 0x40u;
    static constexpr ::std::size_t kField_OriginPosition = 0x44u;
    static constexpr ::std::size_t kField_OriginRotation = 0x50u;
    static constexpr ::std::size_t kField_OriginScale = 0x60u;
    static constexpr ::std::size_t kField_m_RandomValue = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172BC440u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x172BC4E0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x172BC600u;
    static constexpr ::std::uintptr_t kRva_get_RandomValue = 0x172BBE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMGLILNMKDP__AnimatedItem_TypeDefinitionIndex = 73513u;
#pragma pack(push, 1)
class FMGLILNMKDP__AnimatedItem : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* Transform; // 0x10
    ::System::Single PercentageOfLine; // 0x18
    ::UnityEngine::Vector3 RelativeTranslation; // 0x1C
    ::UnityEngine::Vector3 RelativeRotation; // 0x28
    ::UnityEngine::Vector3 RelativeScale; // 0x34
    ::System::Single RelativeSpeed; // 0x40
    ::UnityEngine::Vector3 OriginPosition; // 0x44
    ::UnityEngine::Quaternion OriginRotation; // 0x50
    ::UnityEngine::Vector3 OriginScale; // 0x60
    ::System::Single m_RandomValue; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172BC440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGLILNMKDP_ANIMATEDITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGLILNMKDP_ANIMATEDITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x172BC4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGLILNMKDP_ANIMATEDITEM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGLILNMKDP_ANIMATEDITEM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x172BC600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::UnityEngine::Transform* a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGLILNMKDP_ANIMATEDITEM_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGLILNMKDP_ANIMATEDITEM_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_RandomValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RandomValue { static constexpr ::std::uintptr_t rva = 0x172BBE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RandomValue"; using Fn = Fn_get_RandomValue; };
    ::System::Single get_RandomValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGLILNMKDP_ANIMATEDITEM_GET_RANDOMVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGLILNMKDP_ANIMATEDITEM_GET_RANDOMVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMGLILNMKDP__AnimatedItem) == 0x70, "FMGLILNMKDP__AnimatedItem size mismatch");
static_assert(offsetof(FMGLILNMKDP__AnimatedItem, Transform) == 0x10, "FMGLILNMKDP__AnimatedItem.Transform offset mismatch");
static_assert(offsetof(FMGLILNMKDP__AnimatedItem, PercentageOfLine) == 0x18, "FMGLILNMKDP__AnimatedItem.PercentageOfLine offset mismatch");
static_assert(offsetof(FMGLILNMKDP__AnimatedItem, RelativeTranslation) == 0x1C, "FMGLILNMKDP__AnimatedItem.RelativeTranslation offset mismatch");
static_assert(offsetof(FMGLILNMKDP__AnimatedItem, RelativeRotation) == 0x28, "FMGLILNMKDP__AnimatedItem.RelativeRotation offset mismatch");
static_assert(offsetof(FMGLILNMKDP__AnimatedItem, RelativeScale) == 0x34, "FMGLILNMKDP__AnimatedItem.RelativeScale offset mismatch");
static_assert(offsetof(FMGLILNMKDP__AnimatedItem, RelativeSpeed) == 0x40, "FMGLILNMKDP__AnimatedItem.RelativeSpeed offset mismatch");
static_assert(offsetof(FMGLILNMKDP__AnimatedItem, OriginPosition) == 0x44, "FMGLILNMKDP__AnimatedItem.OriginPosition offset mismatch");
static_assert(offsetof(FMGLILNMKDP__AnimatedItem, OriginRotation) == 0x50, "FMGLILNMKDP__AnimatedItem.OriginRotation offset mismatch");
static_assert(offsetof(FMGLILNMKDP__AnimatedItem, OriginScale) == 0x60, "FMGLILNMKDP__AnimatedItem.OriginScale offset mismatch");
static_assert(offsetof(FMGLILNMKDP__AnimatedItem, m_RandomValue) == 0x6C, "FMGLILNMKDP__AnimatedItem.m_RandomValue offset mismatch");
UNITYSDK_DIAG_POP
