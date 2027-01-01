#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SOFA_BASESOFAWINDOW_M_WINDOWINTERACTIONGUARD_CTOR_OFFSET UNITYSDK_OFFSET(0xFE66AA0)
#define SOFA_BASESOFAWINDOW_M_WINDOWINTERACTIONGUARD_TRYPASS_OFFSET UNITYSDK_OFFSET(0xFE68A20)
#define SOFA_BASESOFAWINDOW_M_WINDOWINTERACTIONGUARD_BLOCK_OFFSET UNITYSDK_OFFSET(0xFE668B0)

namespace Sofa {
namespace offsets {
struct BaseSofaWindow__m_WindowInteractionGuard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51623u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Blocked = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE66AA0u;
    static constexpr ::std::uintptr_t kRva_TryPass = 0xFE68A20u;
    static constexpr int kSlot_TryPass = 4;
    static constexpr ::std::uintptr_t kRva_Block = 0xFE668B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseSofaWindow__m_WindowInteractionGuard_TypeDefinitionIndex = 51623u;
#pragma pack(push, 1)
class BaseSofaWindow__m_WindowInteractionGuard : public ::Il2CppObject {
public:
    ::System::Boolean m_Blocked; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE66AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_M_WINDOWINTERACTIONGUARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_M_WINDOWINTERACTIONGUARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryPass = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryPass { static constexpr ::std::uintptr_t rva = 0xFE68A20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TryPass"; using Fn = Fn_TryPass; };
    ::System::Boolean TryPass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_M_WINDOWINTERACTIONGUARD_TRYPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_M_WINDOWINTERACTIONGUARD_TRYPASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryPass() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Block = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Block { static constexpr ::std::uintptr_t rva = 0xFE668B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Block"; using Fn = Fn_Block; };
    ::System::Void Block(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAWINDOW_M_WINDOWINTERACTIONGUARD_BLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAWINDOW_M_WINDOWINTERACTIONGUARD_BLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseSofaWindow__m_WindowInteractionGuard) == 0x18, "BaseSofaWindow__m_WindowInteractionGuard size mismatch");
static_assert(offsetof(BaseSofaWindow__m_WindowInteractionGuard, m_Blocked) == 0x10, "BaseSofaWindow__m_WindowInteractionGuard.m_Blocked offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Sofa
