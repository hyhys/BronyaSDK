#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MNLHJMMEHEI_MCJCPEPBOCP_CTOR_OFFSET UNITYSDK_OFFSET(0xCA67B60)
#define MNLHJMMEHEI_MCJCPEPBOCP_BMCCIKMFBDC_OFFSET UNITYSDK_OFFSET(0xCA6B1F0)
#define MNLHJMMEHEI_MCJCPEPBOCP_COMPARE_OFFSET UNITYSDK_OFFSET(0xCA6B410)

namespace offsets {
struct MNLHJMMEHEI__MCJCPEPBOCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59360u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMCEJEMABHC = 0x10u;
    static constexpr ::std::size_t kField_KGLAHHOFKLC = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA67B60u;
    static constexpr ::std::uintptr_t kRva_BMCCIKMFBDC = 0xCA6B1F0u;
    static constexpr ::std::uintptr_t kRva_Compare = 0xCA6B410u;
    static constexpr int kSlot_Compare = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNLHJMMEHEI__MCJCPEPBOCP_TypeDefinitionIndex = 59360u;
#pragma pack(push, 1)
class MNLHJMMEHEI__MCJCPEPBOCP : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 NMCEJEMABHC; // 0x10
    ::UnityEngine::Vector3 KGLAHHOFKLC; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA67B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNLHJMMEHEI_MCJCPEPBOCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNLHJMMEHEI_MCJCPEPBOCP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BMCCIKMFBDC = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BMCCIKMFBDC { static constexpr ::std::uintptr_t rva = 0xCA6B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMCCIKMFBDC"; using Fn = Fn_BMCCIKMFBDC; };
    ::System::Void BMCCIKMFBDC(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNLHJMMEHEI_MCJCPEPBOCP_BMCCIKMFBDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNLHJMMEHEI_MCJCPEPBOCP_BMCCIKMFBDC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::MNLHJMMEHEI__LIMHJJIECHN*, ::MNLHJMMEHEI__LIMHJJIECHN*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0xCA6B410u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::MNLHJMMEHEI__LIMHJJIECHN* a1, ::MNLHJMMEHEI__LIMHJJIECHN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNLHJMMEHEI_MCJCPEPBOCP_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MNLHJMMEHEI__LIMHJJIECHN*, ::MNLHJMMEHEI__LIMHJJIECHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNLHJMMEHEI_MCJCPEPBOCP_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::MNLHJMMEHEI__LIMHJJIECHN* a1, ::MNLHJMMEHEI__LIMHJJIECHN* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNLHJMMEHEI__MCJCPEPBOCP) == 0x28, "MNLHJMMEHEI__MCJCPEPBOCP size mismatch");
static_assert(offsetof(MNLHJMMEHEI__MCJCPEPBOCP, NMCEJEMABHC) == 0x10, "MNLHJMMEHEI__MCJCPEPBOCP.NMCEJEMABHC offset mismatch");
static_assert(offsetof(MNLHJMMEHEI__MCJCPEPBOCP, KGLAHHOFKLC) == 0x1C, "MNLHJMMEHEI__MCJCPEPBOCP.KGLAHHOFKLC offset mismatch");
UNITYSDK_DIAG_POP
