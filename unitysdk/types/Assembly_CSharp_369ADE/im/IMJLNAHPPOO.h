#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ev/EventType.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define IMJLNAHPPOO_CTOR_OFFSET UNITYSDK_OFFSET(0xBE913E0)
#define IMJLNAHPPOO_GET_TARGETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xBE913F0)

namespace offsets {
struct IMJLNAHPPOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58368u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetEventType_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE913E0u;
    static constexpr ::std::uintptr_t kRva_get_TargetEventType = 0xBE913F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMJLNAHPPOO_TypeDefinitionIndex = 58368u;
#pragma pack(push, 1)
class IMJLNAHPPOO : public ::System::Attribute {
public:
    ::RPG::GameCore::EventType m_TargetEventType_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::EventType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE913E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::EventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJLNAHPPOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJLNAHPPOO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetEventType { static constexpr ::std::uintptr_t rva = 0xBE913F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetEventType"; using Fn = Fn_get_TargetEventType; };
    ::RPG::GameCore::EventType get_TargetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMJLNAHPPOO_GET_TARGETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMJLNAHPPOO_GET_TARGETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMJLNAHPPOO) == 0x18, "IMJLNAHPPOO size mismatch");
static_assert(offsetof(IMJLNAHPPOO, m_TargetEventType_k_u_BackingField) == 0x10, "IMJLNAHPPOO.m_TargetEventType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
