#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APDMIIEDMLI__OIKKMNDLMIL.h"

#define APDMIIEDMLI_IKKPJKPJEGK_CTOR_OFFSET UNITYSDK_OFFSET(0x1767DE90)
#define APDMIIEDMLI_IKKPJKPJEGK_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x1767DEB0)
#define APDMIIEDMLI_IKKPJKPJEGK_MGFCPBINGNJ_OFFSET UNITYSDK_OFFSET(0x1767DF70)

namespace offsets {
struct APDMIIEDMLI__IKKPJKPJEGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62364u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1767DE90u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x1767DEB0u;
    static constexpr int kSlot_KFGJEKJHIMB = 6;
    static constexpr ::std::uintptr_t kRva_MGFCPBINGNJ = 0x1767DF70u;
    static constexpr int kSlot_MGFCPBINGNJ = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APDMIIEDMLI__IKKPJKPJEGK_TypeDefinitionIndex = 62364u;
#pragma pack(push, 1)
class APDMIIEDMLI__IKKPJKPJEGK : public ::APDMIIEDMLI__OIKKMNDLMIL {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::APDMIIEDMLI__CBCAJHAHHNI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1767DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::APDMIIEDMLI__CBCAJHAHHNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDMIIEDMLI_IKKPJKPJEGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APDMIIEDMLI__CBCAJHAHHNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDMIIEDMLI_IKKPJKPJEGK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x1767DEB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Boolean KFGJEKJHIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDMIIEDMLI_IKKPJKPJEGK_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDMIIEDMLI_IKKPJKPJEGK_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MGFCPBINGNJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFCPBINGNJ { static constexpr ::std::uintptr_t rva = 0x1767DF70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MGFCPBINGNJ"; using Fn = Fn_MGFCPBINGNJ; };
    ::System::Void MGFCPBINGNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDMIIEDMLI_IKKPJKPJEGK_MGFCPBINGNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDMIIEDMLI_IKKPJKPJEGK_MGFCPBINGNJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFCPBINGNJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APDMIIEDMLI__IKKPJKPJEGK) == 0x18, "APDMIIEDMLI__IKKPJKPJEGK size mismatch");
UNITYSDK_DIAG_POP
