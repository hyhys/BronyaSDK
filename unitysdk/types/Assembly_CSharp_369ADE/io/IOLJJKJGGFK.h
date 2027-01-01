#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WorldShiftingReason.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IOLJJKJGGFK_CTOR_OFFSET UNITYSDK_OFFSET(0xBED6FF0)
#define IOLJJKJGGFK_FOEBLLFDCIH_OFFSET UNITYSDK_OFFSET(0xBEC5AA0)

namespace offsets {
struct IOLJJKJGGFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63488u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOMLIPOLBKM = 0x10u;
    static constexpr ::std::size_t kField_JMKBGFNBOAO = 0x18u;
    static constexpr ::std::size_t kField_DGHHMAPHHOK = 0x24u;
    static constexpr ::std::size_t kField_MCPHEDGBAOF = 0x30u;
    static constexpr ::std::size_t kField_KDHPKOFLNFM = 0x40u;
    static constexpr ::std::size_t kField_JDLKKPIFNDD = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBED6FF0u;
    static constexpr ::std::uintptr_t kRva_FOEBLLFDCIH = 0xBEC5AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOLJJKJGGFK_TypeDefinitionIndex = 63488u;
#pragma pack(push, 1)
class IOLJJKJGGFK : public ::Il2CppObject {
public:
    ::Il2CppObject* LOMLIPOLBKM; // 0x10
    ::UnityEngine::Vector3 JMKBGFNBOAO; // 0x18
    ::UnityEngine::Vector3 DGHHMAPHHOK; // 0x24
    ::UnityEngine::Quaternion MCPHEDGBAOF; // 0x30
    ::RPG::Client::WorldShiftingReason KDHPKOFLNFM; // 0x40
    ::UnityEngine::Quaternion JDLKKPIFNDD; // 0x44
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBED6FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOLJJKJGGFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOLJJKJGGFK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOEBLLFDCIH = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, ::UnityEngine::Quaternion*, ::RPG::Client::WorldShiftingReason*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_FOEBLLFDCIH { static constexpr ::std::uintptr_t rva = 0xBEC5AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOEBLLFDCIH"; using Fn = Fn_FOEBLLFDCIH; };
    ::System::Void FOEBLLFDCIH(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, ::UnityEngine::Quaternion* a4, ::RPG::Client::WorldShiftingReason* a5, ::Il2CppObject** a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOLJJKJGGFK_FOEBLLFDCIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, ::UnityEngine::Quaternion*, ::RPG::Client::WorldShiftingReason*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOLJJKJGGFK_FOEBLLFDCIH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOLJJKJGGFK) == 0x58, "IOLJJKJGGFK size mismatch");
static_assert(offsetof(IOLJJKJGGFK, LOMLIPOLBKM) == 0x10, "IOLJJKJGGFK.LOMLIPOLBKM offset mismatch");
static_assert(offsetof(IOLJJKJGGFK, JMKBGFNBOAO) == 0x18, "IOLJJKJGGFK.JMKBGFNBOAO offset mismatch");
static_assert(offsetof(IOLJJKJGGFK, DGHHMAPHHOK) == 0x24, "IOLJJKJGGFK.DGHHMAPHHOK offset mismatch");
static_assert(offsetof(IOLJJKJGGFK, MCPHEDGBAOF) == 0x30, "IOLJJKJGGFK.MCPHEDGBAOF offset mismatch");
static_assert(offsetof(IOLJJKJGGFK, KDHPKOFLNFM) == 0x40, "IOLJJKJGGFK.KDHPKOFLNFM offset mismatch");
static_assert(offsetof(IOLJJKJGGFK, JDLKKPIFNDD) == 0x44, "IOLJJKJGGFK.JDLKKPIFNDD offset mismatch");
UNITYSDK_DIAG_POP
