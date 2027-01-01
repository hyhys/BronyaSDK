#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jh/JHEGOEGGGDK.h"

#define PKHADOPIKFG_CTOR_OFFSET UNITYSDK_OFFSET(0xD40B0E0)
#define PKHADOPIKFG_OOFKOICLFLE_OFFSET UNITYSDK_OFFSET(0xD40AE70)
#define PKHADOPIKFG_REBUILD_OFFSET UNITYSDK_OFFSET(0xD40AF90)

namespace offsets {
struct PKHADOPIKFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65447u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD40B0E0u;
    static constexpr ::std::uintptr_t kRva_OOFKOICLFLE = 0xD40AE70u;
    static constexpr ::std::uintptr_t kRva_m_Rebuild = 0xD40AF90u;
    static constexpr int kSlot_m_Rebuild = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKHADOPIKFG_TypeDefinitionIndex = 65447u;
#pragma pack(push, 1)
class PKHADOPIKFG : public ::JHEGOEGGGDK {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD40B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKHADOPIKFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKHADOPIKFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOFKOICLFLE = ::System::Void (*)(void*, ::Il2CppList<::NOCGHCNMOKB*>*, const ::MethodInfo*);
    struct Hook_OOFKOICLFLE { static constexpr ::std::uintptr_t rva = 0xD40AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOFKOICLFLE"; using Fn = Fn_OOFKOICLFLE; };
    ::System::Void OOFKOICLFLE(::Il2CppList<::NOCGHCNMOKB*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKHADOPIKFG_OOFKOICLFLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::NOCGHCNMOKB*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKHADOPIKFG_OOFKOICLFLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Rebuild = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Rebuild { static constexpr ::std::uintptr_t rva = 0xD40AF90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_Rebuild"; using Fn = Fn_m_Rebuild; };
    ::System::Void m_Rebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKHADOPIKFG_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKHADOPIKFG_REBUILD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Rebuild() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKHADOPIKFG) == 0x50, "PKHADOPIKFG size mismatch");
UNITYSDK_DIAG_POP
